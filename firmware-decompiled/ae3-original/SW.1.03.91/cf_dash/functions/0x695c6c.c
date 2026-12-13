// 功能：功能未能确认；可见对 QString::compare_helper、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_00695c6c
// address: 0x695c6c
// body: available
// range: 0x695c6c-0x695f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00695c6c(long param_1,int param_2)

{
  int iVar1;
  long *plVar2;
  long local_10;
  undefined8 local_8;
  
  if (param_2 == 2) {
    FUN_00694fd8(&local_10,param_1,0x12);
                    /* try { // try from 00695e6c to 00695e83 has its CatchHandler @ 00695fd4 */
    iVar1 = QString::compare_helper
                      (local_10 + *(long *)(local_10 + 0x10),*(undefined4 *)(local_10 + 4),
                       &DAT_006e7230,0xffffffff,1);
    if (iVar1 == 0) {
      local_8 = QString::fromAscii_helper("car_side_close",0xe);
                    /* try { // try from 00695e94 to 00695e97 has its CatchHandler @ 00695fd0 */
      FUN_0068a1d8(param_1,&local_8);
    }
    else {
                    /* try { // try from 00695f54 to 00695f6f has its CatchHandler @ 00695fd4 */
      iVar1 = QString::compare_helper
                        (local_10 + *(long *)(local_10 + 0x10),*(undefined4 *)(local_10 + 4),
                         &LAB_006e7228,0xffffffff,1);
      if (iVar1 != 0) goto LAB_00695d4c;
      FUN_005e9eb8(&local_8,"car_side_open");
                    /* try { // try from 00695f78 to 00695f7b has its CatchHandler @ 00695fd8 */
      FUN_0068a1d8(param_1,&local_8);
    }
  }
  else if (param_2 < 3) {
    if (param_2 == 0) {
      local_8 = QString::fromAscii_helper("other",5);
                    /* try { // try from 00695dcc to 00695dcf has its CatchHandler @ 00695fb4 */
      FUN_0068a1d8(param_1,&local_8);
      goto LAB_00695cc4;
    }
    if (param_2 != 1) {
      return;
    }
    FUN_00694fd8(&local_10,param_1,0x11);
                    /* try { // try from 00695d18 to 00695d2f has its CatchHandler @ 00695fa0 */
    iVar1 = QString::compare_helper
                      (local_10 + *(long *)(local_10 + 0x10),*(undefined4 *)(local_10 + 4),
                       &DAT_006e7230,0xffffffff,1);
    if (iVar1 == 0) {
      local_8 = QString::fromAscii_helper("car_seat_close",0xe);
                    /* try { // try from 00695d40 to 00695d43 has its CatchHandler @ 00695f80 */
      FUN_0068a1d8(param_1,&local_8);
    }
    else {
                    /* try { // try from 00695ebc to 00695ed7 has its CatchHandler @ 00695fa0 */
      iVar1 = QString::compare_helper
                        (local_10 + *(long *)(local_10 + 0x10),*(undefined4 *)(local_10 + 4),
                         &LAB_006e7228,0xffffffff,1);
      if (iVar1 != 0) goto LAB_00695d4c;
      FUN_005e9eb8(&local_8,"car_seat_open");
                    /* try { // try from 00695ee0 to 00695ee3 has its CatchHandler @ 00695fa8 */
      FUN_0068a1d8(param_1,&local_8);
    }
  }
  else {
    if (param_2 == 4) {
      local_8 = CONCAT44(local_8._4_4_,0x14);
      if (*(int *)(*(long *)(param_1 + 0x58) + 0x14) == 0) {
        return;
      }
      plVar2 = (long *)FUN_0065d118(param_1 + 0x58,&local_8,0);
      if (*plVar2 == *(long *)(param_1 + 0x58)) {
        return;
      }
      if (*(int *)(*plVar2 + 0x10) < 0) {
        return;
      }
      FUN_006956b0(param_1);
      return;
    }
    if (3 < param_2) {
      if (param_2 != 5) {
        return;
      }
      local_8 = QString::fromAscii_helper("other",5);
                    /* try { // try from 00695cc0 to 00695cc3 has its CatchHandler @ 00695fcc */
      FUN_0068a1d8(param_1,&local_8);
LAB_00695cc4:
      QString::~QString((QString *)&local_8);
      return;
    }
    FUN_00694fd8(&local_10,param_1,0x13);
                    /* try { // try from 00695e08 to 00695e1f has its CatchHandler @ 00695fb0 */
    iVar1 = QString::compare_helper
                      (local_10 + *(long *)(local_10 + 0x10),*(undefined4 *)(local_10 + 4),
                       &DAT_006e7230,0xffffffff,1);
    if (iVar1 == 0) {
      local_8 = QString::fromAscii_helper("car_off_close",0xd);
                    /* try { // try from 00695e30 to 00695e33 has its CatchHandler @ 00695fac */
      FUN_0068a1d8(param_1,&local_8);
    }
    else {
                    /* try { // try from 00695f08 to 00695f23 has its CatchHandler @ 00695fb0 */
      iVar1 = QString::compare_helper
                        (local_10 + *(long *)(local_10 + 0x10),*(undefined4 *)(local_10 + 4),
                         &LAB_006e7228,0xffffffff,1);
      if (iVar1 != 0) goto LAB_00695d4c;
      FUN_005e9eb8(&local_8,"car_off_open");
                    /* try { // try from 00695f2c to 00695f2f has its CatchHandler @ 00695fdc */
      FUN_0068a1d8(param_1,&local_8);
    }
  }
  QString::~QString((QString *)&local_8);
LAB_00695d4c:
  QString::~QString((QString *)&local_10);
  return;
}

