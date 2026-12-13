// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00a9e24c
// address: 0xa9e24c
// body: available
// range: 0xa9e24c-0xa9e3cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00a9e24c(long *param_1,long *param_2,int *param_3,undefined8 *param_4)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  int *piVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *local_8;
  
  uVar1 = *(uint *)(param_2 + 2);
  uVar3 = (ulong)uVar1;
  lVar6 = *param_2;
  if (uVar1 == 0) {
LAB_00a9e348:
    uVar3 = (ulong)(uVar1 * 2);
  }
  else {
    iVar5 = *param_3;
    uVar2 = (ulong)(uVar1 - 1 & iVar5 * 0x25);
    piVar4 = (int *)(lVar6 + uVar2 * 0x10);
    iVar7 = *(int *)(lVar6 + uVar2 * 0x10);
    if (iVar5 == iVar7) {
LAB_00a9e294:
      *param_1 = (long)piVar4;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1[1] = lVar6 + uVar3 * 0x10;
      return param_1;
    }
    if (iVar7 != -1) {
      iVar8 = 1;
      piVar9 = (int *)0x0;
      do {
        uVar2 = (ulong)((int)uVar2 + iVar8 & uVar1 - 1);
        if ((piVar9 == (int *)0x0) && (iVar7 == -2)) {
          piVar9 = piVar4;
        }
        iVar8 = iVar8 + 1;
        piVar4 = (int *)(lVar6 + uVar2 * 0x10);
        iVar7 = *(int *)(lVar6 + uVar2 * 0x10);
        if (iVar5 == iVar7) goto LAB_00a9e294;
      } while (iVar7 != -1);
      if (piVar9 != (int *)0x0) {
        piVar4 = piVar9;
      }
    }
    iVar5 = (int)param_2[1] + 1;
    if (uVar1 * 3 <= (uint)(iVar5 * 4)) goto LAB_00a9e348;
    if (uVar1 >> 3 < (uVar1 - *(int *)((long)param_2 + 0xc)) - iVar5) goto LAB_00a9e2f0;
  }
  FUN_00a9e0b4(param_2,uVar3);
  FUN_00a9b804(param_2,param_3,&local_8);
  iVar5 = (int)param_2[1] + 1;
  piVar4 = local_8;
LAB_00a9e2f0:
  *(int *)(param_2 + 1) = iVar5;
  if (*piVar4 != -1) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  *piVar4 = *param_3;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined8 *)(piVar4 + 2) = *param_4;
  *param_1 = (long)piVar4;
  param_1[1] = *param_2 + (ulong)*(uint *)(param_2 + 2) * 0x10;
  return param_1;
}

