// 功能：功能未能确认；函数体调用了 FUN_002e0824。
// rea decompile_all
// name: QCss::Parser::until
// address: 0x2d8d30
// body: available
// range: 0x2d8d30-0x2d8ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Parser::until(QCss::TokenType, QCss::TokenType) */

undefined1 __thiscall QCss::Parser::until(Parser *this,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (*(int *)(this + 8) == 0) {
    iVar7 = 0;
    iVar8 = 0;
    iVar6 = 0;
  }
  else {
    piVar4 = (int *)FUN_002e0824(this,*(int *)(this + 8) + -1);
    uVar3 = *piVar4 - 9;
    if (uVar3 < 0x1a) {
      iVar6 = (int)(char)(&DAT_00433368)[uVar3];
      iVar8 = (int)(char)(&DAT_00433382)[uVar3];
      iVar7 = (int)(char)(&DAT_0043339c)[uVar3];
    }
    else {
      iVar7 = 0;
      iVar8 = 0;
      iVar6 = 0;
    }
  }
  iVar1 = *(int *)(*(long *)this + 4);
  do {
    iVar2 = *(int *)(this + 8);
    if (iVar1 <= iVar2) {
      return 0;
    }
    *(int *)(this + 8) = iVar2 + 1;
    puVar5 = (uint *)FUN_002e0824(this,iVar2);
    uVar3 = *puVar5;
    if (uVar3 == 0x1f) {
      iVar8 = iVar8 + 1;
    }
    else if (uVar3 < 0x20) {
      if (uVar3 == 0x17) goto LAB_002d8e94;
      if (uVar3 == 0x1a) {
        iVar6 = iVar6 + -1;
      }
      else if (uVar3 == 9) {
        iVar6 = iVar6 + 1;
      }
    }
    else if (uVar3 == 0x22) {
LAB_002d8e94:
      iVar7 = iVar7 + 1;
    }
    else if (uVar3 == 0x23) {
      iVar7 = iVar7 + -1;
    }
    else {
      iVar8 = iVar8 - (uint)(uVar3 == 0x20);
    }
    if ((((uVar3 == param_2) || (param_3 != 0 && uVar3 == param_3)) && (iVar6 < 1 && iVar8 < 1)) &&
       (iVar7 < 1)) {
      return 1;
    }
    if (((iVar6 >= 0 && iVar8 < 0) != iVar6 < 0) || (iVar7 < 0)) {
      *(int *)(this + 8) = iVar2;
      return 0;
    }
  } while( true );
}

