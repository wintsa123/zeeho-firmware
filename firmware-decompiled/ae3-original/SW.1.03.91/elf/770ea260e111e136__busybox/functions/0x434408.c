// 功能：功能未能确认；可见对 atoi 的调用。
// rea decompile_all
// name: FUN_00434408
// address: 0x434408
// body: available
// range: 0x434408-0x43457f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00434408(char *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  char *unaff_x25;
  
  lVar6 = DAT_004bde80;
  if (param_1 != (char *)0x0) {
    if (*param_1 != '%') goto LAB_004344f4;
    bVar1 = param_1[1];
    uVar5 = (uint)bVar1;
    unaff_x25 = param_1 + 1;
    if (bVar1 != 0) {
      if (param_1[2] == '\0') {
        if (bVar1 == 0x2b || bVar1 == 0x25) goto LAB_004344a0;
        if (bVar1 == 0x2d) {
          if (DAT_004bde80 == 0) {
            uVar5 = 0x4a32fb;
            goto LAB_004344fc;
          }
          uVar5 = 0x4a32fb;
          lVar6 = *(long *)(DAT_004bde80 + 0x28);
          goto LAB_00434474;
        }
      }
      iVar2 = FUN_004322ec(unaff_x25);
      if (iVar2 == 0) goto LAB_00434508;
      uVar3 = atoi(unaff_x25);
      if (uVar3 == 0) goto LAB_00434508;
      if (DAT_004bdfec < uVar3) goto LAB_00434508;
      lVar6 = DAT_004bdee0 + (ulong)uVar3 * 0x30 + -0x30;
      if ((*(byte *)(lVar6 + 0x21) >> 3 & 1) != 0) goto LAB_00434478;
LAB_004344f4:
      uVar5 = 0x4a3319;
      goto LAB_004344fc;
    }
  }
LAB_004344a0:
  uVar5 = 0x4a32ec;
LAB_00434474:
  if (lVar6 != 0) {
LAB_00434478:
    if ((param_2 == 0) || ((*(byte *)(lVar6 + 0x21) >> 1 & 1) != 0)) {
      return lVar6;
    }
    uVar5 = 0x4a3329;
  }
LAB_004344fc:
  FUN_00433874(uVar5,param_1);
LAB_00434508:
  if (uVar5 == 0x3f) {
    pcVar8 = strstr;
    unaff_x25 = param_1 + 2;
  }
  else {
    pcVar8 = FUN_004322b8;
  }
  uVar5 = 0x4a3319;
  lVar7 = 0;
  lVar9 = lVar6;
  do {
    lVar6 = lVar7;
    if (lVar9 == 0) goto LAB_00434474;
    lVar4 = (*pcVar8)(*(undefined8 *)(*(long *)(lVar9 + 0x10) + 8),unaff_x25);
    if (lVar4 != 0) {
      if (lVar7 != 0) goto LAB_004344fc;
      uVar5 = 0x4a330b;
      lVar7 = lVar9;
    }
    lVar9 = *(long *)(lVar9 + 0x28);
  } while( true );
}

