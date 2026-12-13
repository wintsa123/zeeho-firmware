// 功能：功能未能确认；函数体调用了 FUN_00301a40、FUN_0019d4a4。
// rea decompile_all
// name: QTextCodec::availableCodecs
// address: 0x3030c0
// body: available
// range: 0x3030c0-0x30319f inclusive
// range: 0x3031e4-0x303203 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCodec::availableCodecs() */

void __thiscall QTextCodec::availableCodecs(QTextCodec *this)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *in_x8;
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  uVar1 = FUN_00301a40();
  FUN_0019d4a4(auStack_10,uVar1);
                    /* try { // try from 003030ec to 003030ef has its CatchHandler @ 003031dc */
  lVar2 = FUN_002fba38();
  if (*(int *)(*(long *)(lVar2 + 0x10) + 0xc) == *(int *)(*(long *)(lVar2 + 0x10) + 8)) {
                    /* try { // try from 00303154 to 00303157 has its CatchHandler @ 003031dc */
    FUN_003023e0();
  }
  *in_x8 = &QListData::shared_null;
  puVar3 = (undefined8 *)FUN_00194410(lVar2 + 0x10);
  puVar4 = (undefined8 *)FUN_00194424(lVar2 + 0x10);
  for (; puVar3 != puVar4; puVar3 = puVar3 + 1) {
                    /* try { // try from 0030314c to 0030314f has its CatchHandler @ 003031d4 */
    (*(code *)**(undefined8 **)*puVar3)(auStack_8);
                    /* try { // try from 00303164 to 00303167 has its CatchHandler @ 003031a0 */
    FUN_001b3dfc();
    FUN_00198484(auStack_8);
                    /* try { // try from 00303180 to 00303183 has its CatchHandler @ 003031d4 */
    (**(code **)(*(long *)*puVar3 + 8))(auStack_8);
                    /* try { // try from 0030318c to 0030318f has its CatchHandler @ 003031c4 */
    FUN_0021cae4();
    FUN_00219bb8(auStack_8);
  }
  FUN_0019663c(auStack_10);
  return;
}

