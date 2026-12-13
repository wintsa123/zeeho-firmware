// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x108 处的操作。
// rea decompile_all
// name: FUN_003230b8
// address: 0x3230b8
// body: available
// range: 0x3230b8-0x323357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003230b8(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined1 local_28 [16];
  undefined1 auStack_18 [24];
  
  lVar1 = param_1 + 0x80;
  FUN_00320bc8();
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0xffffffff;
  *(undefined1 **)(param_1 + 0x80) = QHashData::shared_null;
  *(undefined1 **)(param_1 + 0x88) = QHashData::shared_null;
  *(undefined8 *)(param_1 + 0x38) = param_2;
  *(undefined4 **)(param_1 + 0x40) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x48) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x60) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0xd0) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0xd8) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0xf8) = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0xffffffff;
  *(undefined4 **)(param_1 + 0x140) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x148) = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0xffffffff;
  *(undefined4 **)(param_1 + 0x160) = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  *(undefined8 *)(param_1 + 0x200) = 0;
  *(undefined8 *)(param_1 + 0x208) = 0;
  *(undefined8 *)(param_1 + 0x210) = 0;
  *(undefined8 *)(param_1 + 0x218) = 0;
  *(undefined8 *)(param_1 + 0x220) = 0;
  *(undefined8 *)(param_1 + 0x238) = 0;
  *(undefined8 *)(param_1 + 0x240) = 0;
  *(undefined4 **)(param_1 + 0x248) = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0xffffffff;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0x234) = 0x40;
  *(undefined8 *)(param_1 + 600) = 0xffffffff;
                    /* try { // try from 00323184 to 003231cf has its CatchHandler @ 0032342c */
  FUN_00327a98(param_1);
  *(undefined8 *)(param_1 + 0x270) = 0;
  FUN_00322e94(param_1);
  FUN_0019e71c(&local_38,"lt");
  FUN_0019e71c(local_28,&DAT_003f0cbb);
  FUN_003277e0(auStack_18,local_38,uStack_30,local_28._0_8_,local_28._8_8_);
  local_28 = FUN_001d9b14(auStack_18);
                    /* try { // try from 003231e8 to 003231eb has its CatchHandler @ 00323358 */
  FUN_00328a50(lVar1,local_28,auStack_18);
  FUN_003277b0(auStack_18);
  FUN_0019e71c(&local_38,&DAT_00441050);
  FUN_0019e71c(local_28,&DAT_00441000);
                    /* try { // try from 00323220 to 00323223 has its CatchHandler @ 0032342c */
  FUN_003277e0(auStack_18,local_38,uStack_30,local_28._0_8_,local_28._8_8_);
  auVar2 = FUN_001d9b14(auStack_18);
  local_28 = auVar2;
                    /* try { // try from 0032323c to 0032323f has its CatchHandler @ 0032341c */
  FUN_00328a50(lVar1,local_28,auStack_18);
  FUN_003277b0(auStack_18);
  FUN_0019e71c(&local_38,&DAT_00441053);
  FUN_0019e71c(local_28,&DAT_00441002);
                    /* try { // try from 00323274 to 00323277 has its CatchHandler @ 0032342c */
  FUN_003277e0(auStack_18,local_38,uStack_30,local_28._0_8_,local_28._8_8_);
  auVar2 = FUN_001d9b14(auStack_18);
  local_28 = auVar2;
                    /* try { // try from 00323290 to 00323293 has its CatchHandler @ 00323420 */
  FUN_00328a50(lVar1,local_28,auStack_18);
  FUN_003277b0(auStack_18);
  FUN_0019e71c(&local_38,&DAT_00441057);
  FUN_0019e71c(local_28,"\'");
                    /* try { // try from 003232c8 to 003232cb has its CatchHandler @ 0032342c */
  FUN_003277e0(auStack_18,local_38,uStack_30,local_28._0_8_,local_28._8_8_);
  auVar2 = FUN_001d9b14(auStack_18);
  local_28 = auVar2;
                    /* try { // try from 003232e4 to 003232e7 has its CatchHandler @ 00323424 */
  FUN_00328a50(lVar1,local_28,auStack_18);
  FUN_003277b0(auStack_18);
  FUN_0019e71c(&local_38,&DAT_0044105c);
  FUN_0019e71c(local_28,&DAT_00419068);
                    /* try { // try from 0032331c to 0032331f has its CatchHandler @ 0032342c */
  FUN_003277e0(auStack_18,local_38,uStack_30,local_28._0_8_,local_28._8_8_);
  auVar2 = FUN_001d9b14(auStack_18);
  local_28 = auVar2;
                    /* try { // try from 00323338 to 0032333b has its CatchHandler @ 00323428 */
  FUN_00328a50(lVar1,local_28,auStack_18);
  FUN_003277b0(auStack_18);
  return;
}

