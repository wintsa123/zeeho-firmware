// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00679938
// address: 0x679938
// body: available
// range: 0x679938-0x679adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00679938(uint *param_1,uint param_2,uint param_3,long *param_4)

{
  int iVar1;
  ushort uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  ushort *puVar6;
  uint uVar7;
  code *pcVar8;
  
  lVar5 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  pcVar8 = *(code **)(**(long **)(*param_4 + 0x10) + 0x70);
  if (pcVar8 != (code *)&LAB_005bb30c) {
    lVar5 = (*pcVar8)(*(long **)(*param_4 + 0x10));
  }
  if ((int)param_2 < 1) {
    if (param_3 == 0) {
      uVar7 = *param_1;
      uVar4 = (*(uint *)(*(long *)(lVar5 + 0x108) +
                        (ulong)((uint)*(ushort *)
                                       (*(long *)(*(ulong *)(param_4[3] +
                                                            (ulong)(param_2 & 0x7fffffff) * 0x10) &
                                                 0xfffffffffffffff8) + 0x18) +
                               *(int *)(lVar5 + 0x110) *
                               (int)(*(long *)(lVar5 + 0xf8) - *(long *)(lVar5 + 0xf0) >> 3)) * 0x18
                        ) >> 5) - 1;
      param_1[1] = uVar4;
    }
    else {
      uVar4 = *(uint *)(*(long *)(lVar5 + 0xe8) + (ulong)param_3 * 4);
      if (uVar4 == 0) {
        uVar7 = 0x20;
        uVar4 = 0xffffffff;
      }
      else {
        uVar7 = (uVar4 & 0xaaaaaaaa) >> 1 | (uVar4 & 0x55555555) << 1;
        uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
        uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
        uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
        uVar7 = (uint)LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
        uVar4 = 0x1f - (int)LZCOUNT(uVar4);
      }
      *param_1 = uVar7;
      param_1[1] = uVar4;
    }
    iVar1 = *(int *)(lVar5 + 0x2c) + param_2 * 8;
    *param_1 = iVar1 + uVar7;
    param_1[1] = iVar1 + uVar4 + 1;
    return;
  }
  uVar7 = *(uint *)(*(long *)(lVar5 + 8) + (ulong)param_2 * 0x18 + 0x10);
  lVar3 = (ulong)(uVar7 >> 4) * 2;
  puVar6 = (ushort *)(*(long *)(lVar5 + 0x38) + lVar3 + 2);
  uVar7 = (uint)*(ushort *)(*(long *)(lVar5 + 0x38) + lVar3) + param_2 * (uVar7 & 0xf);
  *param_1 = uVar7 & 0xffff;
  if (puVar6 == (ushort *)0x0) {
    uVar4 = param_1[1];
  }
  else {
    do {
      uVar4 = uVar7 & 0xffff;
      param_1[1] = uVar4;
      uVar2 = *puVar6;
      puVar6 = puVar6 + 1;
      uVar7 = uVar2 + uVar4;
      if (uVar2 == 0) break;
    } while (puVar6 != (ushort *)0x0);
  }
  param_1[1] = uVar4 + 1;
  return;
}

