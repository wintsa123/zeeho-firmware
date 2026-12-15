// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00318680
// address: 0x318680
// body: available
// range: 0x318680-0x31887f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00318680(undefined8 param_1,undefined4 *param_2,int *param_3,uint param_4,int param_5,
            int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  void *__src;
  void *__dest;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  
  if ((int)param_4 < 0x201) {
    if (param_4 == 0) {
      *(undefined8 *)(param_2 + 2) = 0;
      *param_2 = 1;
      return 1;
    }
    uVar4 = param_4;
    if ((int)param_4 < 1) {
      uVar4 = 1;
    }
    uVar11 = (ulong)uVar4;
  }
  else {
    uVar11 = 0x200;
  }
  if ((((int)param_4 < 1) || (param_3 == (int *)0x0)) ||
     (__src = (void *)FUN_003a45c0(param_1,-(uVar11 >> 0x1f) & 0xfffffff000000000 | uVar11 << 4),
     __src == (void *)0x0)) {
    return 0;
  }
  uVar9 = 0;
  iVar8 = 0;
  do {
    uVar7 = -(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4;
    iVar5 = *param_3;
    piVar3 = (int *)((long)__src + uVar7);
    *(int *)((long)__src + uVar7) = iVar5;
    iVar6 = param_3[1];
    piVar3[1] = iVar6;
    uVar4 = param_3[2];
    piVar3[2] = uVar4;
    uVar10 = param_3[3];
    piVar3[3] = uVar10;
    __dest = __src;
    if (((iVar5 < param_5 && -1 < (int)(uVar4 | uVar10)) && (iVar6 < param_6)) &&
       ((iVar1 = iVar5 + uVar4, 0 < iVar1 && (iVar2 = iVar6 + uVar10, 0 < iVar2)))) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      if (iVar6 < 0) {
        iVar6 = 0;
      }
      if (param_5 < iVar1) {
        iVar1 = param_5;
      }
      if (param_6 < iVar2) {
        iVar2 = param_6;
      }
      *piVar3 = iVar5;
      piVar3[1] = iVar6;
      piVar3[2] = iVar1 - iVar5;
      piVar3[3] = iVar2 - iVar6;
      if ((iVar1 - iVar5 != 0) && (iVar2 - iVar6 != 0)) {
        uVar4 = (int)uVar9 + 1;
        uVar9 = (ulong)uVar4;
        uVar10 = (uint)uVar11;
        if (((int)uVar10 <= (int)uVar4) && (iVar8 < (int)(param_4 - 1))) {
          uVar11 = (ulong)(uVar10 * 2);
          __dest = (void *)FUN_003a45c0(param_1,-(ulong)((uVar10 & 0x7fffffff) >> 0x1e) &
                                                0xfffffff000000000 | uVar11 << 4);
          if (__dest == (void *)0x0) goto LAB_003187dc;
          memcpy(__dest,__src,uVar7 + 0x10);
          FUN_003a4640(__src);
        }
      }
    }
    iVar8 = iVar8 + 1;
    param_3 = param_3 + 4;
    __src = __dest;
  } while (iVar8 < (int)param_4);
  if ((int)uVar9 == 0) {
    FUN_003a4640(__dest);
  }
  else {
LAB_003187dc:
    *(void **)(param_2 + 2) = __src;
  }
  *param_2 = (int)uVar9;
  return 1;
}

