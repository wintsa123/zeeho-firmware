// 功能：功能未能确认；可见对 QMessageLogger::warning、length 的调用。
// rea decompile_all
// name: QPainterPath::pointAtPercent
// address: 0x344188
// body: available
// range: 0x344188-0x34428b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPath::pointAtPercent(double) const */

undefined1  [16] __thiscall QPainterPath::pointAtPercent(QPainterPath *this,double param_1)

{
  long lVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double local_50;
  double local_48;
  char local_40 [24];
  char *local_28;
  
  if ((param_1 < 0.0) || (1.0 < param_1)) {
    local_40[0] = '\x02';
    local_40[1] = '\0';
    local_40[2] = '\0';
    local_40[3] = '\0';
    local_40[4] = '\0';
    local_40[5] = '\0';
    local_40[6] = '\0';
    local_40[7] = '\0';
    local_40[8] = '\0';
    local_40[9] = '\0';
    local_40[10] = '\0';
    local_40[0xb] = '\0';
    local_40[0xc] = '\0';
    local_40[0xd] = '\0';
    local_40[0xe] = '\0';
    local_40[0xf] = '\0';
    local_40[0x10] = '\0';
    local_40[0x11] = '\0';
    local_40[0x12] = '\0';
    local_40[0x13] = '\0';
    local_40[0x14] = '\0';
    local_40[0x15] = '\0';
    local_40[0x16] = '\0';
    local_40[0x17] = '\0';
    local_28 = "default";
    QMessageLogger::warning
              (local_40,"QPainterPath::pointAtPercent accepts only values between 0 and 1");
  }
  else if (*(long *)this != 0) {
    lVar1 = *(long *)(*(long *)this + 8);
    if (*(int *)(lVar1 + 4) != 0) {
      if (*(int *)(lVar1 + 4) == 1) {
        auVar3._8_8_ = 0;
        auVar3._0_8_ = *(ulong *)(lVar1 + *(long *)(lVar1 + 0x10));
        return auVar3;
      }
      dVar2 = (double)length(this);
      local_50 = 0.0;
      local_48 = 0.0;
      FUN_00343cfc(local_40,param_1,this,&local_50);
      dVar2 = (param_1 * dVar2 - local_50) / local_48;
      if (1.0 < dVar2) {
        dVar2 = 1.0;
      }
      else if (dVar2 <= 0.0) {
        dVar2 = 0.0;
      }
      auVar3 = FUN_002e6630(dVar2,local_40);
      return auVar3;
    }
  }
  return ZEXT816(0);
}

