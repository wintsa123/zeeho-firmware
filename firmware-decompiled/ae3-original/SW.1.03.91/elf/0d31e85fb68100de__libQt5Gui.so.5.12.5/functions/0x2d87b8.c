// 功能：Parser：解析 Attrib。
// rea decompile_all
// name: QCss::Parser::parseAttrib
// address: 0x2d87b8
// body: available
// range: 0x2d87b8-0x2d8947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Parser::parseAttrib(QCss::AttributeSelector*) */

undefined1 __thiscall QCss::Parser::parseAttrib(Parser *this,AttributeSelector *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 local_8;
  
  FUN_002e08cc();
  cVar1 = next(this,0x10);
  if (cVar1 == '\0') {
LAB_002d87e8:
    uVar2 = 0;
  }
  else {
    FUN_002e083c(&local_8,this);
    uVar4 = *(undefined8 *)param_1;
    *(undefined8 *)param_1 = local_8;
    local_8 = uVar4;
    FUN_001f37ac(&local_8);
    FUN_002e08cc(this);
    cVar1 = test(this,0x21);
    if (cVar1 == '\0') {
      cVar1 = test(this,4);
      if (cVar1 != '\0') {
        uVar3 = 2;
        goto LAB_002d8844;
      }
      cVar1 = test(this,5);
      if (cVar1 != '\0') {
        uVar3 = 3;
        goto LAB_002d8844;
      }
      cVar1 = test(this,6);
      if (cVar1 != '\0') {
        uVar3 = 4;
        goto LAB_002d8844;
      }
      cVar1 = test(this,7);
      if (cVar1 != '\0') {
        uVar3 = 5;
        goto LAB_002d8844;
      }
      cVar1 = test(this,8);
      if (cVar1 != '\0') {
        uVar3 = 6;
        goto LAB_002d8844;
      }
    }
    else {
      uVar3 = 1;
LAB_002d8844:
      *(undefined4 *)(param_1 + 0x10) = uVar3;
      FUN_002e08cc(this);
      cVar1 = test(this,0x10);
      if ((cVar1 == '\0') && (cVar1 = test(this,0xe), cVar1 == '\0')) goto LAB_002d87e8;
      unquotedLexem();
      uVar4 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(param_1 + 8) = local_8;
      local_8 = uVar4;
      FUN_001f37ac(&local_8);
      FUN_002e08cc(this);
    }
    uVar2 = next(this,0x20);
  }
  return uVar2;
}

