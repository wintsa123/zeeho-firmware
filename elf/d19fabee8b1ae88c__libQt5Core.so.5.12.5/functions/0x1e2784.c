// 功能：QLocalePrivate：更新 SystemPrivate。
// rea decompile_all
// name: QLocalePrivate::updateSystemPrivate
// address: 0x1e2784
// body: available
// range: 0x1e2784-0x1e2bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLocalePrivate::updateSystemPrivate() */

void QLocalePrivate::updateSystemPrivate(void)

{
  char cVar1;
  long *plVar2;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  QVariant aQStack_80 [16];
  Private aPStack_70 [16];
  Private aPStack_60 [16];
  Private aPStack_50 [16];
  Private aPStack_40 [16];
  Private aPStack_30 [16];
  undefined8 local_20;
  undefined4 local_18;
  undefined8 *local_10;
  undefined4 local_8;
  
  plVar2 = (long *)FUN_001e26b8();
  local_20 = 0;
  local_18 = 0x80000000;
                    /* try { // try from 001e27c8 to 001e27cb has its CatchHandler @ 001e2bfc */
  (**(code **)(*plVar2 + 0x10))((QVariant *)&local_10,plVar2,0x23,(QVariant *)&local_20);
  ::QVariant::~QVariant((QVariant *)&local_10);
  ::QVariant::~QVariant((QVariant *)&local_20);
  (**(code **)(*plVar2 + 0x18))((QVariant *)&local_10,plVar2);
                    /* try { // try from 001e27f4 to 001e27f7 has its CatchHandler @ 001e2c10 */
  FUN_001e8d38((QVariant *)&local_10);
  memcpy(&DAT_00503fc0,(void *)*local_10,0x9c);
  QLocale::~QLocale((QLocale *)&local_10);
  local_10 = (undefined8 *)0x0;
  local_8 = 0x80000000;
                    /* try { // try from 001e2844 to 001e2847 has its CatchHandler @ 001e2c24 */
  (**(code **)(*plVar2 + 0x10))(aQStack_80,plVar2,0,(QVariant *)&local_10);
  ::QVariant::~QVariant((QVariant *)&local_10);
                    /* try { // try from 001e2854 to 001e286b has its CatchHandler @ 001e2c70 */
  cVar1 = ::QVariant::isNull();
  if (cVar1 == '\0') {
    DAT_00503fc0 = ::QVariant::toInt(aQStack_80,(bool *)0x0);
    DAT_00503fc2 = 0;
  }
  local_10 = (undefined8 *)0x0;
  local_8 = 0x80000000;
                    /* try { // try from 001e28a0 to 001e28a3 has its CatchHandler @ 001e2c34 */
  (**(code **)(*plVar2 + 0x10))(aPStack_70,plVar2,1,(QVariant *)&local_10);
  std::swap<QVariant::Private>((Private *)aQStack_80,aPStack_70);
  ::QVariant::~QVariant((QVariant *)aPStack_70);
  ::QVariant::~QVariant((QVariant *)&local_10);
                    /* try { // try from 001e28c4 to 001e28db has its CatchHandler @ 001e2c70 */
  cVar1 = ::QVariant::isNull();
  if (cVar1 == '\0') {
    DAT_00503fc4 = ::QVariant::toInt(aQStack_80,(bool *)0x0);
    DAT_00503fc2 = 0;
  }
  local_10 = (undefined8 *)0x0;
  local_8 = 0x80000000;
                    /* try { // try from 001e2910 to 001e2913 has its CatchHandler @ 001e2c50 */
  (**(code **)(*plVar2 + 0x10))(aPStack_60,plVar2,0x21,(QVariant *)&local_10);
  std::swap<QVariant::Private>((Private *)aQStack_80,aPStack_60);
  ::QVariant::~QVariant((QVariant *)aPStack_60);
  ::QVariant::~QVariant((QVariant *)&local_10);
                    /* try { // try from 001e2934 to 001e294b has its CatchHandler @ 001e2c70 */
  cVar1 = ::QVariant::isNull();
  if (cVar1 == '\0') {
    DAT_00503fc2 = ::QVariant::toInt(aQStack_80,(bool *)0x0);
  }
  local_10 = (undefined8 *)0x0;
  local_8 = 0x80000000;
                    /* try { // try from 001e297c to 001e297f has its CatchHandler @ 001e2c54 */
  (**(code **)(*plVar2 + 0x10))(aPStack_50,plVar2,2,(QVariant *)&local_10);
  std::swap<QVariant::Private>((Private *)aQStack_80,aPStack_50);
  ::QVariant::~QVariant((QVariant *)aPStack_50);
  ::QVariant::~QVariant((QVariant *)&local_10);
                    /* try { // try from 001e29a0 to 001e29bb has its CatchHandler @ 001e2c70 */
  cVar1 = ::QVariant::isNull();
  if (cVar1 == '\0') {
    ::QVariant::toString();
    DAT_00503fc6 = FUN_001d9994(auStack_a8,0);
    FUN_00198570(auStack_a8);
  }
  local_10 = (undefined8 *)0x0;
  local_8 = 0x80000000;
                    /* try { // try from 001e2a00 to 001e2a03 has its CatchHandler @ 001e2c58 */
  (**(code **)(*plVar2 + 0x10))(aPStack_40,plVar2,3,(QVariant *)&local_10);
  std::swap<QVariant::Private>((Private *)aQStack_80,aPStack_40);
  ::QVariant::~QVariant((QVariant *)aPStack_40);
  ::QVariant::~QVariant((QVariant *)&local_10);
                    /* try { // try from 001e2a24 to 001e2a3f has its CatchHandler @ 001e2c70 */
  cVar1 = ::QVariant::isNull();
  if (cVar1 == '\0') {
    ::QVariant::toString();
    DAT_00503fc8 = FUN_001d9994(auStack_a0,0);
    FUN_00198570(auStack_a0);
  }
  local_10 = (undefined8 *)0x0;
  local_8 = 0x80000000;
                    /* try { // try from 001e2a84 to 001e2a87 has its CatchHandler @ 001e2c5c */
  (**(code **)(*plVar2 + 0x10))(aPStack_30,plVar2,4,(QVariant *)&local_10);
  std::swap<QVariant::Private>((Private *)aQStack_80,aPStack_30);
  ::QVariant::~QVariant((QVariant *)aPStack_30);
  ::QVariant::~QVariant((QVariant *)&local_10);
                    /* try { // try from 001e2aa8 to 001e2ac3 has its CatchHandler @ 001e2c70 */
  cVar1 = ::QVariant::isNull();
  if (cVar1 == '\0') {
    ::QVariant::toString();
    DAT_00503fce = FUN_001d9994(auStack_98,0);
    FUN_00198570(auStack_98);
  }
  local_10 = (undefined8 *)0x0;
  local_8 = 0x80000000;
                    /* try { // try from 001e2b04 to 001e2b07 has its CatchHandler @ 001e2c60 */
  (**(code **)(*plVar2 + 0x10))((QVariant *)&local_20,plVar2,5,(QVariant *)&local_10);
  std::swap<QVariant::Private>((Private *)aQStack_80,(Private *)&local_20);
  ::QVariant::~QVariant((QVariant *)&local_20);
  ::QVariant::~QVariant((QVariant *)&local_10);
                    /* try { // try from 001e2b28 to 001e2b43 has its CatchHandler @ 001e2c70 */
  cVar1 = ::QVariant::isNull();
  if (cVar1 == '\0') {
    ::QVariant::toString();
    DAT_00503fd0 = FUN_001d9994(auStack_90,0);
    FUN_00198570(auStack_90);
  }
  local_20 = 0;
  local_18 = 0x80000000;
                    /* try { // try from 001e2b84 to 001e2b87 has its CatchHandler @ 001e2c64 */
  (**(code **)(*plVar2 + 0x10))((QVariant *)&local_10,plVar2,0x17,(QVariant *)&local_20);
  std::swap<QVariant::Private>((Private *)aQStack_80,(Private *)&local_10);
  ::QVariant::~QVariant((QVariant *)&local_10);
  ::QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 001e2ba8 to 001e2bc3 has its CatchHandler @ 001e2c70 */
  cVar1 = ::QVariant::isNull();
  if (cVar1 == '\0') {
    ::QVariant::toString();
    DAT_00503fd2 = FUN_001d9994(auStack_88,0);
    FUN_00198570(auStack_88);
  }
  ::QVariant::~QVariant(aQStack_80);
  return;
}

