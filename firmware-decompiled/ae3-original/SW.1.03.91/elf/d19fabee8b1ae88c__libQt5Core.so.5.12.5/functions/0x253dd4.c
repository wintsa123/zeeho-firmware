// 功能：功能未能确认；可见对 isRelativePath 的调用。
// rea decompile_all
// name: QDir::makeAbsolute
// address: 0x253dd4
// body: available
// range: 0x253dd4-0x253e13 inclusive
// range: 0x253e2c-0x253e67 inclusive
// range: 0x253e7c-0x253e97 inclusive
// range: 0x253e9c-0x253ebf inclusive
// range: 0x253ec4-0x253edf inclusive
// range: 0x253ee4-0x253f1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDir::makeAbsolute() */

undefined8 __thiscall QDir::makeAbsolute(QDir *this)

{
  char cVar1;
  long *plVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  QString aQStack_8 [8];
  
  lVar5 = *(long *)this;
  plVar2 = *(long **)(lVar5 + 0x28);
  if (plVar2 == (long *)0x0) {
                    /* try { // try from 00253eb8 to 00253ebb has its CatchHandler @ 00253ec0 */
    FUN_00254b1c(lVar5);
    uVar4 = *(undefined8 *)this;
                    /* try { // try from 00253ecc to 00253ecf has its CatchHandler @ 00253ee0 */
    pvVar3 = operator_new(0x98);
                    /* try { // try from 00253ed8 to 00253edb has its CatchHandler @ 00253f38 */
    FUN_00252e30(pvVar3,uVar4);
    FUN_002553fc(0);
                    /* try { // try from 00253ef4 to 00253ef7 has its CatchHandler @ 00253f4c */
    FUN_00278024(aQStack_8,lVar5 + 0x48);
                    /* try { // try from 00253f00 to 00253f03 has its CatchHandler @ 00253f48 */
    FUN_00254e18(pvVar3,aQStack_8);
  }
  else {
                    /* try { // try from 00253e0c to 00253e0f has its CatchHandler @ 00253e14 */
    (**(code **)(*plVar2 + 0xc0))(aQStack_8,plVar2,3);
                    /* try { // try from 00253e30 to 00253e33 has its CatchHandler @ 00253e68 */
    cVar1 = isRelativePath(aQStack_8);
    if (cVar1 != '\0') {
      uVar4 = 0;
      FUN_00198570(aQStack_8);
      goto LAB_00253e48;
    }
    uVar4 = *(undefined8 *)this;
                    /* try { // try from 00253e84 to 00253e87 has its CatchHandler @ 00253e98 */
    pvVar3 = operator_new(0x98);
                    /* try { // try from 00253e90 to 00253e93 has its CatchHandler @ 00253f20 */
    FUN_00252e30(pvVar3,uVar4);
    FUN_002553fc(0);
                    /* try { // try from 00253eac to 00253eaf has its CatchHandler @ 00253f30 */
    FUN_00254e18(pvVar3,aQStack_8);
  }
  FUN_00198570(aQStack_8);
  uVar4 = 1;
  FUN_00254f98(this,pvVar3);
LAB_00253e48:
  FUN_002553fc(0);
  return uVar4;
}

