// 功能：Parser：解析 Pseudo。
// rea decompile_all
// name: QCss::Parser::parsePseudo
// address: 0x2d8a7c
// body: available
// range: 0x2d8a7c-0x2d8bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Parser::parsePseudo(QCss::Pseudo*) */

char __thiscall QCss::Parser::parsePseudo(Parser *this,Pseudo *param_1)

{
  Pseudo PVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 local_8;
  
  test(this,0x18);
  PVar1 = (Pseudo)test(this,0x13);
  param_1[0x18] = PVar1;
  cVar2 = test(this,0x10);
  if (cVar2 == '\0') {
    cVar3 = next(this,0x17);
    if (cVar3 != '\0') {
      FUN_002e083c(&local_8,this);
      uVar4 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x10) = local_8;
      local_8 = uVar4;
      FUN_001f37ac(&local_8);
      QString::chop((int)(param_1 + 0x10));
      FUN_002e08cc(this);
      cVar3 = test(this,0x10);
      if (cVar3 != '\0') {
        FUN_002e083c(&local_8,this);
        uVar4 = *(undefined8 *)(param_1 + 8);
        *(undefined8 *)(param_1 + 8) = local_8;
        local_8 = uVar4;
        FUN_001f37ac(&local_8);
        FUN_002e08cc(this);
        cVar2 = next(this,0x23);
      }
    }
  }
  else {
    FUN_002e083c(&local_8,this);
    uVar4 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = local_8;
    local_8 = uVar4;
    FUN_001f37ac(&local_8);
    uVar4 = FUN_002d5ba8(param_1 + 8,"active",0x2d);
    *(undefined8 *)param_1 = uVar4;
  }
  return cVar2;
}

