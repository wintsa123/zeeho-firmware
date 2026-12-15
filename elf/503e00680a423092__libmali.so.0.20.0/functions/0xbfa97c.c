// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00bfa97c
// address: 0xbfa97c
// body: available
// range: 0xbfa97c-0xbfab03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bfa97c(byte *param_1,uint param_2)

{
  byte *pbVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long *plVar10;
  long local_140 [40];
  
  if (param_2 < 8) {
    if ((*param_1 & 1) == 0) {
      pvVar5 = *(void **)(param_1 + 8);
      uVar9 = *(uint *)(param_1 + 0x10);
      *param_1 = *param_1 | 1;
      goto LAB_00bfaa9c;
    }
  }
  else {
    uVar9 = param_2 - 1 | param_2 - 1 >> 1;
    uVar9 = uVar9 | uVar9 >> 2;
    uVar9 = uVar9 | uVar9 >> 4;
    uVar9 = uVar9 | uVar9 >> 8;
    uVar3 = (uVar9 | uVar9 >> 0x10) + 1;
    if (uVar3 < 0x40) {
      uVar3 = 0x40;
    }
    if ((*param_1 & 1) == 0) {
      pvVar5 = *(void **)(param_1 + 8);
      uVar9 = *(uint *)(param_1 + 0x10);
      pvVar6 = operator_new((ulong)uVar3 * 0x28);
      *(uint *)(param_1 + 0x10) = uVar3;
      *(void **)(param_1 + 8) = pvVar6;
LAB_00bfaa9c:
      FUN_00bfa7ac(param_1,pvVar5,(void *)((long)pvVar5 + (ulong)uVar9 * 0x28));
      operator_delete(pvVar5);
      return;
    }
    plVar2 = local_140;
    for (pbVar1 = param_1 + 8; param_1 + 0x148 != pbVar1; pbVar1 = pbVar1 + 0x28) {
      lVar4 = *(long *)pbVar1;
      plVar10 = plVar2;
      if ((lVar4 != -8) && (lVar4 != -0x10)) {
        if (plVar2 != (long *)0x0) {
          *plVar2 = lVar4;
        }
        if (plVar2 == (long *)&DAT_fffffffffffffff8) {
          plVar10 = (long *)&DAT_00000020;
          if (*(void **)(pbVar1 + 0x10) != (void *)0x0) {
            operator_delete(*(void **)(pbVar1 + 0x10));
          }
        }
        else {
          lVar8 = *(long *)(pbVar1 + 0x10);
          plVar10 = plVar2 + 5;
          lVar7 = *(long *)(pbVar1 + 0x18);
          lVar4 = *(long *)(pbVar1 + 0x20);
          plVar2[1] = *(long *)(pbVar1 + 8);
          plVar2[2] = lVar8;
          plVar2[3] = lVar7;
          plVar2[4] = lVar4;
          pbVar1[0x10] = 0;
          pbVar1[0x11] = 0;
          pbVar1[0x12] = 0;
          pbVar1[0x13] = 0;
          pbVar1[0x14] = 0;
          pbVar1[0x15] = 0;
          pbVar1[0x16] = 0;
          pbVar1[0x17] = 0;
          pbVar1[0x18] = 0;
          pbVar1[0x19] = 0;
          pbVar1[0x1a] = 0;
          pbVar1[0x1b] = 0;
          pbVar1[0x1c] = 0;
          pbVar1[0x1d] = 0;
          pbVar1[0x1e] = 0;
          pbVar1[0x1f] = 0;
          pbVar1[0x20] = 0;
          pbVar1[0x21] = 0;
          pbVar1[0x22] = 0;
          pbVar1[0x23] = 0;
          pbVar1[0x24] = 0;
          pbVar1[0x25] = 0;
          pbVar1[0x26] = 0;
          pbVar1[0x27] = 0;
        }
      }
      plVar2 = plVar10;
    }
    *param_1 = *param_1 & 0xfe;
    pvVar5 = operator_new((ulong)uVar3 * 0x28);
    *(uint *)(param_1 + 0x10) = uVar3;
    *(void **)(param_1 + 8) = pvVar5;
    FUN_00bfa7ac(param_1,local_140,plVar2);
  }
  return;
}

