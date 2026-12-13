// 功能：功能未能确认；可见对 QVariant::QVariant、QThread::currentThread 的调用。
// rea decompile_all
// name: FUN_005d75a0
// address: 0x5d75a0
// body: available
// range: 0x5d75a0-0x5d779b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_005d75a0(long param_1,undefined8 param_2,undefined1 param_3,QVariant *param_4,undefined8 param_5
            ,long param_6)

{
  QVariant *pQVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  QVariant aQStack_90 [16];
  undefined8 local_80;
  long lStack_78;
  long local_70;
  undefined8 uStack_68;
  undefined1 local_60;
  QVariant aQStack_58 [16];
  undefined8 local_48;
  long lStack_40;
  long local_38;
  undefined8 local_30;
  undefined1 local_28;
  QVariant aQStack_20 [16];
  undefined8 local_10;
  long lStack_8;
  
  QVariant::QVariant(aQStack_90,param_4);
  local_80 = param_5;
  lStack_78 = param_6;
                    /* try { // try from 005d75ec to 005d7623 has its CatchHandler @ 005d77e8 */
  lVar3 = QThread::currentThread();
  lVar4 = QObject::thread();
  if (lVar3 != lVar4) {
    local_70 = param_1;
    uStack_68 = param_2;
    local_60 = param_3;
    QVariant::QVariant(aQStack_58,aQStack_90);
    local_48 = local_80;
    lStack_40 = lStack_78;
    local_38 = local_70;
    local_30 = uStack_68;
    local_28 = local_60;
                    /* try { // try from 005d7648 to 005d764b has its CatchHandler @ 005d7800 */
    QVariant::QVariant(aQStack_20,aQStack_58);
    local_10 = local_48;
    lStack_8 = lStack_40;
                    /* try { // try from 005d7658 to 005d765b has its CatchHandler @ 005d77e0 */
    puVar5 = operator_new(0x48);
    *puVar5 = 1;
    *(undefined1 **)(puVar5 + 2) = &LAB_005d7808;
    *(long *)(puVar5 + 4) = local_38;
    *(undefined8 *)(puVar5 + 6) = local_30;
    *(undefined1 *)(puVar5 + 8) = local_28;
                    /* try { // try from 005d7694 to 005d7697 has its CatchHandler @ 005d77b0 */
    QVariant::QVariant((QVariant *)(puVar5 + 10),aQStack_20);
    *(undefined8 *)(puVar5 + 0xe) = local_10;
    *(long *)(puVar5 + 0x10) = lStack_8;
                    /* try { // try from 005d76b0 to 005d76b3 has its CatchHandler @ 005d77e0 */
    QMetaObject::invokeMethodImpl(param_1,puVar5,2,0);
    QVariant::~QVariant(aQStack_20);
    QVariant::~QVariant(aQStack_58);
    QVariant::~QVariant(aQStack_90);
    return 1;
  }
  QVariant::~QVariant(aQStack_90);
  QMutex::lock();
  local_70 = 0;
                    /* try { // try from 005d7714 to 005d7743 has its CatchHandler @ 005d779c */
  cVar2 = FUN_005d5db0(param_1,param_2,&local_70,param_6);
  uVar6 = 0;
  if (cVar2 != '\0') {
    pQVar1 = (QVariant *)(local_70 + 0x18);
    if ((*(uint *)(local_70 + 0x10) & 0x3fffffff) != 0) {
      pQVar1 = (QVariant *)(local_70 + 8);
    }
    QVariant::QVariant((QVariant *)&local_38,pQVar1);
                    /* try { // try from 005d775c to 005d776b has its CatchHandler @ 005d77f0 */
    FUN_005d7058(param_1,local_70,param_3,(QVariant *)&local_38,param_4,param_5);
    if (param_6 != 0) {
      FUN_005c21b8(param_6);
    }
    uVar6 = 1;
    QVariant::~QVariant((QVariant *)&local_38);
  }
  QMutex::unlock();
  return uVar6;
}

