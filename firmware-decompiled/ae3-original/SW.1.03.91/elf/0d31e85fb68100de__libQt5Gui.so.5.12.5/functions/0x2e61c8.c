// 功能：功能未能确认；可见对 length 的调用。
// rea decompile_all
// name: QBezier::tAtLength
// address: 0x2e61c8
// body: available
// range: 0x2e61c8-0x2e62bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBezier::tAtLength(double) const */

undefined1  [16] __thiscall QBezier::tAtLength(QBezier *this,double param_1)

{
  char cVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  QBezier aQStack_40 [64];
  
  dVar2 = (double)length(this,0.01);
  if ((dVar2 < param_1) || (cVar1 = FUN_002e4ea4(param_1,dVar2), cVar1 != '\0')) {
    dVar2 = 1.0;
  }
  else {
    dVar6 = 1.0;
    dVar2 = 0.5;
    while( true ) {
      local_80 = *(undefined8 *)this;
      uStack_78 = *(undefined8 *)(this + 8);
      local_70 = *(undefined8 *)(this + 0x10);
      uStack_68 = *(undefined8 *)(this + 0x18);
      local_60 = *(undefined8 *)(this + 0x20);
      uStack_58 = *(undefined8 *)(this + 0x28);
      local_50 = *(undefined8 *)(this + 0x30);
      uStack_48 = *(undefined8 *)(this + 0x38);
      FUN_002e6780(dVar2,&local_80,aQStack_40);
      dVar3 = (double)length(aQStack_40,0.01);
      dVar5 = dVar3 - param_1;
      if (dVar5 < 0.0) {
        dVar5 = -dVar5;
      }
      if (dVar5 < 0.01) break;
      if (param_1 <= dVar3) {
        dVar3 = dVar2 - dVar2 * 0.5;
        dVar6 = dVar2;
      }
      else {
        dVar3 = dVar2 + (dVar6 - dVar2) * 0.5;
      }
      dVar2 = dVar3;
    }
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = dVar2;
  return auVar4;
}

