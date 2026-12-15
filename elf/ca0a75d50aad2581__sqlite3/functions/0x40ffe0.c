// 功能：功能未能确认；可见对 sqlite3_value_type、sqlite3_value_blob 的调用。
// rea decompile_all
// name: FUN_0040ffe0
// address: 0x40ffe0
// body: available
// range: 0x40ffe0-0x410167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x410088 to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x410148 to 0x40fdb4 FUN_0040fdb4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0040ffe0(long *param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 *param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  FILE *pFVar5;
  long lVar6;
  long lVar7;
  char *__filename;
  
  lVar7 = *param_1;
  FUN_0040ca88();
  __filename = *(char **)(lVar7 + 0x18);
  if (__filename == (char *)0x0) {
    if (param_2 == 0) {
      FUN_00408050(param_1,"zipfile() function requires an argument");
      return 1;
    }
    iVar2 = sqlite3_value_type(*param_5);
    if (iVar2 == 4) {
      uVar4 = sqlite3_value_blob();
      uVar3 = sqlite3_value_bytes(*param_5);
      if (*(long *)(lVar7 + 0x40) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("pTab->pFirstEntry==0","shell.c",0x149b,"zipfileFilter");
      }
      uVar4 = FUN_0040fe70(lVar7,uVar4,uVar3);
      param_1[8] = *(long *)(lVar7 + 0x40);
      *(undefined8 *)(lVar7 + 0x40) = 0;
      *(undefined8 *)(lVar7 + 0x48) = 0;
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      bVar1 = true;
      goto LAB_004100b0;
    }
    __filename = (char *)sqlite3_value_text(*param_5);
  }
  bVar1 = false;
LAB_004100b0:
  if ((*(long *)(lVar7 + 0x50) != 0) || (bVar1)) {
    *(undefined1 *)((long)param_1 + 0x11) = 1;
    lVar6 = param_1[8];
    if (lVar6 == 0) {
      lVar6 = *(long *)(lVar7 + 0x40);
    }
    param_1[9] = lVar6;
  }
  else {
    pFVar5 = fopen64(__filename,"rb");
    param_1[3] = (long)pFVar5;
    if (pFVar5 == (FILE *)0x0) {
      FUN_00408050(param_1,"cannot open file: %s",__filename);
      return 1;
    }
    uVar4 = FUN_0040cf28(lVar7,0,0,pFVar5,param_1 + 5);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if (*(short *)((long)param_1 + 0x2c) == 0) {
      *(undefined1 *)(param_1 + 2) = 1;
      return uVar4;
    }
    param_1[4] = param_1[7];
  }
  uVar4 = FUN_0040fdb4(param_1);
  return uVar4;
}

