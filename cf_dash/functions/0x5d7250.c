// 功能：功能未能确认；可见对 QVariant::QVariant、QThread::currentThread 的调用。
// rea decompile_all
// name: FUN_005d7250
// address: 0x5d7250
// body: available
// range: 0x5d7250-0x5d7487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_005d7250(undefined8 param_1,undefined8 param_2,undefined1 param_3,QVariant *param_4,
            QVariant *param_5,undefined8 param_6,long param_7)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  QVariant aQStack_c0 [16];
  QVariant aQStack_b0 [16];
  undefined8 local_a0;
  long lStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  QVariant aQStack_78 [16];
  QVariant aQStack_68 [16];
  undefined8 local_58;
  long lStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38;
  QVariant aQStack_30 [16];
  QVariant aQStack_20 [16];
  undefined8 local_10;
  long lStack_8;
  
  QVariant::QVariant(aQStack_c0,param_4);
  QVariant::QVariant(aQStack_b0,param_5);
  local_a0 = param_6;
  lStack_98 = param_7;
                    /* try { // try from 005d72b0 to 005d72e7 has its CatchHandler @ 005d749c */
  lVar2 = QThread::currentThread();
  lVar3 = QObject::thread();
  if (lVar2 != lVar3) {
    local_90 = param_1;
    uStack_88 = param_2;
    local_80 = param_3;
    QVariant::QVariant(aQStack_78,aQStack_c0);
                    /* try { // try from 005d72f0 to 005d72f3 has its CatchHandler @ 005d7520 */
    QVariant::QVariant(aQStack_68,aQStack_b0);
    local_58 = local_a0;
    lStack_50 = lStack_98;
    local_48 = local_90;
    local_40 = uStack_88;
    local_38 = local_80;
                    /* try { // try from 005d7318 to 005d731b has its CatchHandler @ 005d7518 */
    QVariant::QVariant(aQStack_30,aQStack_78);
                    /* try { // try from 005d7324 to 005d7327 has its CatchHandler @ 005d7508 */
    QVariant::QVariant(aQStack_20,aQStack_68);
    local_10 = local_58;
    lStack_8 = lStack_50;
                    /* try { // try from 005d7334 to 005d7337 has its CatchHandler @ 005d7500 */
    puVar4 = operator_new(0x58);
    *puVar4 = 1;
    *(undefined1 **)(puVar4 + 2) = &LAB_005d7530;
    *(undefined8 *)(puVar4 + 4) = local_48;
    *(undefined8 *)(puVar4 + 6) = local_40;
    *(undefined1 *)(puVar4 + 8) = local_38;
                    /* try { // try from 005d7374 to 005d7377 has its CatchHandler @ 005d74f8 */
    QVariant::QVariant((QVariant *)(puVar4 + 10),aQStack_30);
                    /* try { // try from 005d7380 to 005d7383 has its CatchHandler @ 005d74b8 */
    QVariant::QVariant((QVariant *)(puVar4 + 0xe),aQStack_20);
    *(undefined8 *)(puVar4 + 0x12) = local_10;
    *(long *)(puVar4 + 0x14) = lStack_8;
                    /* try { // try from 005d739c to 005d739f has its CatchHandler @ 005d7500 */
    QMetaObject::invokeMethodImpl(param_1,puVar4,2,0);
    QVariant::~QVariant(aQStack_20);
    QVariant::~QVariant(aQStack_30);
    QVariant::~QVariant(aQStack_68);
    QVariant::~QVariant(aQStack_78);
    QVariant::~QVariant(aQStack_b0);
    QVariant::~QVariant(aQStack_c0);
    return 1;
  }
  QVariant::~QVariant(aQStack_b0);
  QVariant::~QVariant(aQStack_c0);
  QMutex::lock();
  local_48 = 0;
                    /* try { // try from 005d7424 to 005d747f has its CatchHandler @ 005d7488 */
  cVar1 = FUN_005d5db0(param_1,param_2,&local_48,param_7);
  uVar5 = 0;
  if (cVar1 != '\0') {
    FUN_005d7058(param_1,local_48,param_3,param_4,param_5,param_6);
    if (param_7 != 0) {
      FUN_005c21b8(param_7);
    }
    uVar5 = 1;
  }
  QMutex::unlock();
  return uVar5;
}

