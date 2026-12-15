// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x500 处的操作。
// rea decompile_all
// name: FUN_00436164
// address: 0x436164
// body: available
// range: 0x436164-0x436443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00436164(long param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  void *pvVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  float local_10 [4];
  
  FUN_0043cc28();
                    /* try { // try from 0043619c to 0043619f has its CatchHandler @ 00436568 */
  FUN_0043b7c4();
                    /* try { // try from 004361a8 to 004361ab has its CatchHandler @ 00436560 */
  FUN_0043c218();
                    /* try { // try from 004361b4 to 004361b7 has its CatchHandler @ 00436558 */
  FUN_0043a858();
                    /* try { // try from 004361c0 to 004361c3 has its CatchHandler @ 00436550 */
  FUN_0043f914();
                    /* try { // try from 004361cc to 004361cf has its CatchHandler @ 00436548 */
  FUN_0043e46c();
                    /* try { // try from 004361d8 to 004361db has its CatchHandler @ 00436540 */
  FUN_0043d3ec();
                    /* try { // try from 004361e4 to 004361e7 has its CatchHandler @ 00436538 */
  FUN_0043ef04();
                    /* try { // try from 004361f0 to 004361f3 has its CatchHandler @ 00436530 */
  FUN_00440248(param_1 + 0x2c0);
                    /* try { // try from 004361fc to 004361ff has its CatchHandler @ 00436528 */
  FUN_00441cdc(param_1 + 0x318);
                    /* try { // try from 00436208 to 0043620b has its CatchHandler @ 00436520 */
  FUN_00441cdc(param_1 + 0x390);
                    /* try { // try from 00436214 to 00436217 has its CatchHandler @ 00436518 */
  FUN_00441cdc(param_1 + 0x408);
                    /* try { // try from 00436220 to 00436223 has its CatchHandler @ 00436510 */
  FUN_00441cdc(param_1 + 0x480);
  *(long *)(param_1 + 0x4f8) = param_1 + 0x508;
  *(long *)(param_1 + 0x518) = param_1 + 0x528;
  *(long *)(param_1 + 0x538) = param_1 + 0x548;
  *(long *)(param_1 + 0x558) = param_1 + 0x568;
  *(long *)(param_1 + 0x578) = param_1 + 0x588;
  *(long *)(param_1 + 0x598) = param_1 + 0x5a8;
  *(undefined8 *)(param_1 + 0x500) = 0;
  *(undefined1 *)(param_1 + 0x508) = 0;
  *(undefined8 *)(param_1 + 0x520) = 0;
  *(undefined1 *)(param_1 + 0x528) = 0;
  *(undefined8 *)(param_1 + 0x540) = 0;
  *(undefined1 *)(param_1 + 0x548) = 0;
  *(undefined8 *)(param_1 + 0x560) = 0;
  *(undefined1 *)(param_1 + 0x568) = 0;
  *(undefined8 *)(param_1 + 0x580) = 0;
  *(undefined1 *)(param_1 + 0x588) = 0;
  *(undefined8 *)(param_1 + 0x5a0) = 0;
  *(undefined1 *)(param_1 + 0x5a8) = 0;
  *(long *)(param_1 + 0x5b8) = param_1 + 0x5c8;
  *(undefined8 *)(param_1 + 0x5c0) = 0;
  *(undefined1 *)(param_1 + 0x5c8) = 0;
  *(long *)(param_1 + 0x5d8) = param_1 + 0x5e8;
  *(undefined8 *)(param_1 + 0x5e0) = 0;
  *(undefined1 *)(param_1 + 0x5e8) = 0;
  *(undefined8 *)(param_1 + 0x5f8) = 0;
  *(undefined8 *)(param_1 + 0x600) = 0;
  *(undefined8 *)(param_1 + 0x608) = 0;
  *(undefined8 *)(param_1 + 0x630) = 0;
  *(undefined8 *)(param_1 + 0x638) = 0;
  *(undefined8 *)(param_1 + 0x640) = 0;
  *(undefined8 *)(param_1 + 0x648) = 0;
  *(undefined8 *)(param_1 + 0x650) = 0;
  *(undefined1 *)(param_1 + 0x658) = 0;
                    /* try { // try from 004362d0 to 004363f7 has its CatchHandler @ 00436444 */
  pvVar4 = operator_new(0x7ec);
  FUN_00436dd8(0,0,pvVar4);
  if (*(void **)(param_1 + 0x5f8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x5f8));
  }
  *(void **)(param_1 + 0x5f8) = pvVar4;
  *(void **)(param_1 + 0x600) = pvVar4;
  *(long *)(param_1 + 0x608) = (long)pvVar4 + 0x7ec;
  iVar3 = 0;
  do {
    iVar7 = 0;
    fVar2 = ((float)iVar3 - 6.0) * 0.5;
    do {
      local_10[1] = 0.0;
      pfVar1 = *(float **)(param_1 + 0x600);
      local_10[2] = ((float)iVar7 - 6.0) * 0.5;
      local_10[0] = fVar2;
      if (pfVar1 == *(float **)(param_1 + 0x608)) {
        FUN_00420f58(param_1 + 0x5f8,pfVar1,local_10);
      }
      else {
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = fVar2;
          pfVar1[1] = 0.0;
          pfVar1[2] = local_10[2];
        }
        *(float **)(param_1 + 0x600) = pfVar1 + 3;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0xd);
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xd);
  sVar6 = 0;
  iVar3 = (int)*(undefined8 *)(param_1 + 0x600) - (int)*(undefined8 *)(param_1 + 0x5f8);
  *(undefined4 *)(param_1 + 0x610) = 0;
  *(int *)(param_1 + 0x614) = iVar3;
  *(int *)(param_1 + 0x618) = iVar3;
  *(undefined4 *)(param_1 + 0x61c) = 0x30;
  *(int *)(param_1 + 0x620) = iVar3 + 0x30;
  sVar5 = 0xd;
  do {
    iVar3 = 0;
    do {
      local_10[0]._0_2_ = sVar6 + (short)iVar3;
      FUN_0042ac78(param_1 + 0x630,local_10);
      local_10[0] = (float)CONCAT22(local_10[0]._2_2_,sVar5 + (short)iVar3);
      FUN_0042ac78(param_1 + 0x630,local_10);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0xd);
    sVar5 = sVar5 + 0xd;
    sVar6 = sVar6 + 0xd;
  } while (sVar5 != 0xa9);
  return;
}

