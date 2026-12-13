// 功能：功能未能确认；函数体调用了 FUN_0043b060、FUN_0042f0e0。
// rea decompile_all
// name: FUN_004301f0
// address: 0x4301f0
// body: available
// range: 0x4301f0-0x430313 inclusive
// range: 0x430318-0x4303e3 inclusive
// range: 0x4303e8-0x4303f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004301f0(uint *param_1,char *param_2,char *param_3)

{
  char cVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  
  if (param_3 == (char *)0x0) {
    return 0;
  }
  pcVar8 = param_3;
  if ((*param_1 & 0xa00) == 0xa00) {
    uVar6 = *(ulong *)(param_1 + 10);
    pcVar7 = (char *)(*(long *)(param_1 + 0x10) - uVar6);
    if (pcVar7 < param_3) goto LAB_00430238;
    pcVar9 = param_2 + (long)param_3;
    if (pcVar9 <= param_2) goto LAB_0043023c;
    pcVar5 = pcVar9 + -1;
    cVar1 = pcVar9[-1];
    while (cVar1 != '\n') {
      if (param_2 == pcVar5) goto LAB_0043023c;
      pcVar5 = pcVar5 + -1;
      cVar1 = *pcVar5;
    }
    lVar10 = 1;
    pcVar7 = pcVar5 + (1 - (long)param_2);
    if (pcVar7 != (char *)0x0) goto LAB_00430240;
LAB_00430260:
    if (pcVar8 + lVar10 == (char *)0x0) goto LAB_00430268;
    iVar3 = (**(code **)(*(long *)(param_1 + 0x36) + 0x18))(param_1,0xffffffff);
    if (iVar3 == -1) {
      if (pcVar8 == (char *)0x0) {
        return -1;
      }
      goto LAB_00430268;
    }
    lVar10 = 0;
    uVar6 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe);
    if (0x7f < uVar6) goto LAB_004302b4;
LAB_004302bc:
    pcVar7 = pcVar8 + -lVar10;
    if (pcVar7 != (char *)0x0) goto LAB_00430364;
    pcVar9 = pcVar8;
    pcVar8 = (char *)0x0;
  }
  else {
    uVar6 = *(ulong *)(param_1 + 10);
    if (uVar6 < *(ulong *)(param_1 + 0xc)) {
      pcVar7 = (char *)(*(ulong *)(param_1 + 0xc) - uVar6);
LAB_00430238:
      if (pcVar7 != (char *)0x0) {
LAB_0043023c:
        lVar10 = 0;
LAB_00430240:
        if (pcVar7 < param_3) {
          pcVar8 = pcVar7;
        }
        uVar4 = FUN_0043b060(uVar6,param_2);
        *(undefined8 *)(param_1 + 10) = uVar4;
        param_2 = param_2 + (long)pcVar8;
        pcVar8 = param_3 + -(long)pcVar8;
        goto LAB_00430260;
      }
      iVar3 = (**(code **)(*(long *)(param_1 + 0x36) + 0x18))(param_1,0xffffffff);
      if (iVar3 == -1) {
        return 0;
      }
      uVar6 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe);
      if (uVar6 < 0x80) goto LAB_00430360;
LAB_004302b4:
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = (ulong)pcVar8 / uVar6;
      }
      lVar10 = (long)pcVar8 - uVar2 * uVar6;
      goto LAB_004302bc;
    }
    iVar3 = (**(code **)(*(long *)(param_1 + 0x36) + 0x18))(param_1,0xffffffff);
    if (iVar3 == -1) goto LAB_00430268;
    uVar6 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe);
    if (0x7f < uVar6) goto LAB_004302b4;
LAB_00430360:
    pcVar7 = param_3;
LAB_00430364:
    pcVar5 = (char *)FUN_0042f0e0(param_1,param_2,pcVar7);
    pcVar9 = pcVar8 + -(long)pcVar5;
    pcVar8 = pcVar9;
    if (pcVar5 < pcVar7) goto LAB_00430268;
  }
  if (pcVar9 != (char *)0x0) {
    lVar10 = FUN_00431b18(param_1,param_2 + (long)pcVar7,pcVar9);
    pcVar8 = pcVar9 + -lVar10;
  }
LAB_00430268:
  return (long)param_3 - (long)pcVar8;
}

