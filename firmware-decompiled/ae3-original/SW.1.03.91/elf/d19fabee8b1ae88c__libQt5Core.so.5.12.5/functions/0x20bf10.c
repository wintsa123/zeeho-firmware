// 功能：功能未能确认；可见对 QReadWriteLock::lockForWrite、qgetenv 的调用。
// rea decompile_all
// name: FUN_0020bf10
// address: 0x20bf10
// body: available
// range: 0x20bf10-0x20c26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020bf10(ulong param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long lStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_68 = param_1;
  if ((param_1 & 1) == 0) {
    QReadWriteLock::lockForWrite((QReadWriteLock *)(param_1 & 0xfffffffffffffffe));
    local_68 = local_68 | 1;
  }
                    /* try { // try from 0020bf60 to 0020bf63 has its CatchHandler @ 0020c2f0 */
  qgetenv("LC_ALL");
  if (*(int *)(local_60 + 4) == 0) {
                    /* try { // try from 0020bf80 to 0020bf83 has its CatchHandler @ 0020c2e8 */
    qgetenv("LC_NUMERIC");
  }
  else {
    local_58 = local_60;
    FUN_001945ac();
  }
  if (*(int *)(local_60 + 4) == 0) {
                    /* try { // try from 0020bfac to 0020bfaf has its CatchHandler @ 0020c2e0 */
    qgetenv("LC_TIME");
  }
  else {
    local_50 = local_60;
    FUN_001945ac();
  }
  if (*(int *)(local_60 + 4) == 0) {
                    /* try { // try from 0020bfd8 to 0020bfdb has its CatchHandler @ 0020c2d8 */
    qgetenv("LC_MONETARY");
  }
  else {
    local_48 = local_60;
    FUN_001945ac();
  }
  if (*(int *)(local_60 + 4) == 0) {
                    /* try { // try from 0020c008 to 0020c087 has its CatchHandler @ 0020c2d0 */
    qgetenv("LC_MESSAGES");
  }
  else {
    local_40 = local_60;
    FUN_001945ac();
  }
  lVar1 = *(long *)(param_1 + 0x28);
  *(long *)(param_1 + 0x28) = local_40;
  local_40 = lVar1;
  FUN_00198484(&local_40);
  if (*(int *)(local_60 + 4) == 0) {
    qgetenv("LC_MEASUREMENT");
  }
  else {
    local_38 = local_60;
    FUN_001945ac();
  }
  lVar1 = *(long *)(param_1 + 0x30);
  *(long *)(param_1 + 0x30) = local_38;
  local_38 = lVar1;
  FUN_00198484(&local_38);
  qgetenv("LANG");
  if (*(int *)(local_30 + 4) == 0) {
                    /* try { // try from 0020c0a8 to 0020c143 has its CatchHandler @ 0020c2c8 */
    QByteArray::QByteArray((QByteArray *)&lStack_28,"C",-1);
    lVar1 = local_30;
    local_30 = lStack_28;
    lStack_28 = lVar1;
    FUN_00198484((QByteArray *)&lStack_28);
  }
  if (*(int *)(local_58 + 4) == 0) {
    QByteArray::operator=((QByteArray *)&local_58,(QByteArray *)&local_30);
  }
  if (*(int *)(local_50 + 4) == 0) {
    QByteArray::operator=((QByteArray *)&local_50,(QByteArray *)&local_30);
  }
  if (*(int *)(local_48 + 4) == 0) {
    QByteArray::operator=((QByteArray *)&local_48,(QByteArray *)&local_30);
  }
  if (*(int *)(*(long *)(param_1 + 0x28) + 4) == 0) {
    QByteArray::operator=((QByteArray *)(param_1 + 0x28),(QByteArray *)&local_30);
  }
  if (*(int *)(*(long *)(param_1 + 0x30) + 4) == 0) {
    QByteArray::operator=((QByteArray *)(param_1 + 0x30),(QByteArray *)&local_30);
  }
  FUN_0019d3d8((QString *)&local_8,(QByteArray *)&local_58);
                    /* try { // try from 0020c150 to 0020c153 has its CatchHandler @ 0020c270 */
  QLocale::QLocale((QLocale *)&local_20,(QString *)&local_8);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = local_20;
  local_20 = uVar2;
  QLocale::~QLocale((QLocale *)&local_20);
  FUN_00198570((QString *)&local_8);
                    /* try { // try from 0020c17c to 0020c17f has its CatchHandler @ 0020c2c8 */
  FUN_0019d3d8((QString *)&local_8,(QByteArray *)&local_50);
                    /* try { // try from 0020c18c to 0020c18f has its CatchHandler @ 0020c2b4 */
  QLocale::QLocale((QLocale *)&local_18,(QString *)&local_8);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = local_18;
  local_18 = uVar2;
  QLocale::~QLocale((QLocale *)&local_18);
  FUN_00198570((QString *)&local_8);
                    /* try { // try from 0020c1b8 to 0020c1bb has its CatchHandler @ 0020c2c8 */
  FUN_0019d3d8((QString *)&local_8,(QByteArray *)&local_48);
                    /* try { // try from 0020c1c8 to 0020c1cb has its CatchHandler @ 0020c2b8 */
  QLocale::QLocale((QLocale *)&local_10,(QString *)&local_8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = local_10;
  local_10 = uVar2;
  QLocale::~QLocale((QLocale *)&local_10);
  FUN_00198570((QString *)&local_8);
                    /* try { // try from 0020c1f4 to 0020c1f7 has its CatchHandler @ 0020c2c8 */
  FUN_0019d3d8((QLocale *)&local_10,(QByteArray *)(param_1 + 0x28));
                    /* try { // try from 0020c200 to 0020c203 has its CatchHandler @ 0020c2bc */
  QLocale::QLocale((QLocale *)&local_8,(QString *)&local_10);
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = local_8;
  local_8 = uVar2;
  QLocale::~QLocale((QLocale *)&local_8);
  FUN_00198570((QLocale *)&local_10);
  FUN_00198484((QByteArray *)&local_30);
  FUN_00198484((QByteArray *)&local_48);
  FUN_00198484((QByteArray *)&local_50);
  FUN_00198484((QByteArray *)&local_58);
  FUN_00198484(&local_60);
  FUN_0020d144(&local_68);
  return;
}

