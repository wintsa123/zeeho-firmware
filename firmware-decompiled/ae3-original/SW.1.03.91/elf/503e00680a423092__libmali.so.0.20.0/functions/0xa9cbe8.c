// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00a9cbe8
// address: 0xa9cbe8
// body: available
// range: 0xa9cbe8-0xa9cd4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00a9cbe8(long *param_1,long *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *local_8;
  
  uVar1 = *(uint *)(param_2 + 2);
  lVar4 = *param_2;
  if (uVar1 == 0) {
LAB_00a9ccd0:
    uVar1 = uVar1 * 2;
  }
  else {
    iVar3 = *param_3;
    uVar2 = uVar1 - 1 & iVar3 * 0x25;
    piVar5 = (int *)(lVar4 + (ulong)uVar2 * 4);
    iVar6 = *(int *)(lVar4 + (ulong)uVar2 * 4);
    if (iVar3 == iVar6) {
LAB_00a9cc28:
      *param_1 = (long)piVar5;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1[1] = lVar4 + (ulong)uVar1 * 4;
      return param_1;
    }
    if (iVar6 != -1) {
      iVar7 = 1;
      piVar8 = (int *)0x0;
      do {
        uVar2 = uVar2 + iVar7 & uVar1 - 1;
        if ((piVar8 == (int *)0x0) && (iVar6 == -2)) {
          piVar8 = piVar5;
        }
        iVar6 = *(int *)(lVar4 + (ulong)uVar2 * 4);
        iVar7 = iVar7 + 1;
        piVar5 = (int *)(lVar4 + (ulong)uVar2 * 4);
        if (iVar3 == iVar6) goto LAB_00a9cc28;
      } while (iVar6 != -1);
      if (piVar8 != (int *)0x0) {
        piVar5 = piVar8;
      }
    }
    iVar3 = (int)param_2[1] + 1;
    if (uVar1 * 3 <= (uint)(iVar3 * 4)) goto LAB_00a9ccd0;
    if (uVar1 >> 3 < (uVar1 - *(int *)((long)param_2 + 0xc)) - iVar3) goto LAB_00a9cc80;
  }
  FUN_008c2624(param_2,uVar1);
  FUN_008c11a4(param_2,param_3,&local_8);
  iVar3 = (int)param_2[1] + 1;
  piVar5 = local_8;
LAB_00a9cc80:
  *(int *)(param_2 + 1) = iVar3;
  if (*piVar5 != -1) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  *piVar5 = *param_3;
  *(undefined1 *)(param_1 + 2) = 1;
  uVar1 = *(uint *)(param_2 + 2);
  lVar4 = *param_2;
  *param_1 = (long)piVar5;
  param_1[1] = lVar4 + (ulong)uVar1 * 4;
  return param_1;
}

