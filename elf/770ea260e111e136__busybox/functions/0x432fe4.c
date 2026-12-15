// 功能：功能未能确认；函数体调用了 FUN_00432f44、FUN_004322b8。
// rea decompile_all
// name: FUN_00432fe4
// address: 0x432fe4
// body: available
// range: 0x432fe4-0x4330d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00432fe4(char *param_1)

{
  char cVar1;
  char cVar2;
  long lVar3;
  char *pcVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ulong extraout_x8;
  char *pcVar9;
  char *extraout_x9;
  
  pcVar9 = "builtin";
  iVar7 = -1;
  uVar8 = 0;
  uVar6 = 9999;
  pcVar4 = (char *)(*(long *)(DAT_004be050 + 400) + 5);
  do {
    cVar1 = *pcVar4;
    cVar2 = *param_1;
    uVar5 = (uint)uVar8;
    if (cVar1 == cVar2) {
LAB_0043304c:
      if (cVar2 == '\0') {
        if ((DAT_004bdd4c < 0) && (iVar7 != -1)) {
          DAT_004bdd4c = iVar7;
        }
        if (-1 < DAT_004bdd4c) {
          uVar5 = (uint)uVar6;
          if (iVar7 == -1) {
            uVar5 = 0;
          }
          uVar6 = (ulong)uVar5;
        }
        FUN_00432f44(uVar6 & 0xffffffff);
        DAT_004bdd4c = iVar7;
        return;
      }
    }
    else {
      pcVar4 = param_1;
      if (cVar1 == '\0') {
        if (cVar2 != ':') goto LAB_00433030;
LAB_00433044:
        uVar6 = (ulong)(uVar5 + 1);
        goto LAB_0043304c;
      }
      if (cVar1 != ':') {
LAB_00433030:
        uVar6 = uVar8 & 0xffffffff;
        goto LAB_0043304c;
      }
      if (cVar2 == '\0') goto LAB_00433044;
      uVar6 = uVar8 & 0xffffffff;
    }
    param_1 = param_1 + 1;
    if (cVar2 == '%') {
      if (iVar7 == -1) {
        lVar3 = FUN_004322b8(param_1,pcVar9);
        if (lVar3 != 0) {
          iVar7 = (int)extraout_x8;
        }
        uVar8 = extraout_x8;
        pcVar9 = extraout_x9;
      }
    }
    else {
      if (cVar2 == ':') {
        uVar5 = uVar5 + 1;
      }
      uVar8 = (ulong)uVar5;
    }
    pcVar4 = pcVar4 + 1;
  } while( true );
}

