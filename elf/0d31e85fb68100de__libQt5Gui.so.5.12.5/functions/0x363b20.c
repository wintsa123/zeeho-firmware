// 功能：功能未能确认；可见对 detach、QRegion 的调用。
// rea decompile_all
// name: QRegion::operator+=
// address: 0x363b20
// body: available
// range: 0x363b20-0x363c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegion::TEMPNAMEPLACEHOLDERVALUE(QRect const&) */

QRegion * __thiscall QRegion::operator+=(QRegion *this,QRect *param_1)

{
  char cVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined1 auVar4 [16];
  undefined8 local_30;
  undefined1 auStack_28 [40];
  
  piVar3 = *(int **)(*(long *)this + 8);
  auVar4 = FUN_0035f404(piVar3);
  if ((auVar4._0_8_ & 0xff) == 0) {
    cVar1 = FUN_003642ac(auVar4._8_8_);
    if (cVar1 != '\0') {
      return this;
    }
    cVar1 = FUN_00364398(piVar3,param_1);
    if (cVar1 != '\0') {
      return this;
    }
    cVar1 = FUN_003643e4(piVar3,param_1);
    if (cVar1 == '\0') {
      cVar1 = FUN_003645c8(piVar3,param_1);
      if (cVar1 != '\0') {
        detach(this);
        FUN_00364ba4(*(undefined8 *)(*(long *)this + 8),param_1);
        return this;
      }
      cVar1 = FUN_00364670(piVar3,param_1);
      if (cVar1 != '\0') {
        detach(this);
        FUN_00361d50(*(undefined8 *)(*(long *)this + 8),param_1);
        return this;
      }
      if ((*piVar3 == 1) && (cVar1 = FUN_001ffa4c(piVar3 + 4,param_1), cVar1 != '\0')) {
        return this;
      }
      detach(this);
      FUN_00364350(&local_30,param_1);
      FUN_00360dd0(*(undefined8 *)(*(long *)this + 8),&local_30);
      FUN_00364718(auStack_28);
      return this;
    }
  }
  QRegion((QRegion *)&local_30,param_1,0);
  uVar2 = *(undefined8 *)this;
  *(undefined8 *)this = local_30;
  local_30 = uVar2;
  ~QRegion((QRegion *)&local_30);
  return this;
}

