// 功能：功能未能确认；可见对 QVariant::QVariant、QThread::currentThread 的调用。
// rea decompile_all
// name: FUN_005d8078
// address: 0x5d8078
// body: available
// range: 0x5d8078-0x5d83bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_005d8078(AppFlasher *param_1,longlong param_2,QVariant *param_3,long param_4)

{
  int iVar1;
  AppFlasher *pAVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined1 uVar8;
  ulong uVar9;
  QVariant *this;
  QVariant aQStack_68 [16];
  long local_58;
  AppFlasher *local_50;
  longlong local_48;
  QVariant aQStack_40 [16];
  long local_30;
  AppFlasher *local_28;
  longlong local_20;
  QVariant aQStack_18 [16];
  long local_8;
  
  QVariant::QVariant(aQStack_68,param_3);
  local_58 = param_4;
                    /* try { // try from 005d80bc to 005d80eb has its CatchHandler @ 005d8418 */
  lVar4 = QThread::currentThread();
  lVar5 = QObject::thread();
  if (lVar4 != lVar5) {
    local_50 = param_1;
    local_48 = param_2;
    QVariant::QVariant(aQStack_40,aQStack_68);
    local_30 = local_58;
    local_28 = local_50;
    local_20 = local_48;
                    /* try { // try from 005d8108 to 005d810b has its CatchHandler @ 005d83fc */
    QVariant::QVariant(aQStack_18,aQStack_40);
    local_8 = local_30;
                    /* try { // try from 005d8118 to 005d811b has its CatchHandler @ 005d83f4 */
    puVar6 = operator_new(0x38);
    *puVar6 = 1;
    *(undefined1 **)(puVar6 + 2) = &LAB_005d8420;
    *(AppFlasher **)(puVar6 + 4) = local_28;
    *(longlong *)(puVar6 + 6) = local_20;
                    /* try { // try from 005d814c to 005d814f has its CatchHandler @ 005d83c0 */
    QVariant::QVariant((QVariant *)(puVar6 + 8),aQStack_18);
    *(long *)(puVar6 + 0xc) = local_8;
                    /* try { // try from 005d8168 to 005d816b has its CatchHandler @ 005d83f4 */
    QMetaObject::invokeMethodImpl(param_1,puVar6,2,0);
    QVariant::~QVariant(aQStack_18);
    QVariant::~QVariant(aQStack_40);
    QVariant::~QVariant(aQStack_68);
    return 1;
  }
  QVariant::~QVariant(aQStack_68);
  QMutex::lock();
  local_28 = (AppFlasher *)0x0;
                    /* try { // try from 005d81d4 to 005d83a7 has its CatchHandler @ 005d8404 */
  cVar3 = FUN_005d5db0(param_1,param_2,&local_28,param_4);
  uVar8 = 0;
  if (cVar3 == '\0') goto LAB_005d8314;
  puVar7 = *(uint **)(local_28 + 0x58);
  if (puVar7[3] != puVar7[2]) {
    uVar9 = 0;
    do {
      pAVar2 = local_28;
      iVar1 = (int)uVar9;
      if (1 < *puVar7) {
        FUN_005db8e8(local_28 + 0x58,*(undefined4 *)(*(long *)(local_28 + 0x58) + 4));
      }
      cVar3 = QVariant::cmp(*(QVariant **)
                             (*(long *)(pAVar2 + 0x58) +
                              ((long)*(int *)(*(long *)(pAVar2 + 0x58) + 8) + (long)iVar1) * 8 +
                             0x10));
      pAVar2 = local_28;
      if (cVar3 != '\0') {
        if (-1 < iVar1) {
          if (1 < **(uint **)(local_28 + 0x58)) {
            FUN_005db8e8(local_28 + 0x58,(*(uint **)(local_28 + 0x58))[1]);
          }
          this = (QVariant *)(local_28 + 0x30);
          lVar4 = *(long *)(*(long *)(pAVar2 + 0x58) +
                            ((long)*(int *)(*(long *)(pAVar2 + 0x58) + 8) + (long)iVar1) * 8 + 0x10)
          ;
          if (local_28[0x28] != (AppFlasher)0x0) {
            cVar3 = QVariant::cmp(this);
            if (cVar3 != '\0') goto LAB_005d8304;
            this = (QVariant *)(local_28 + 0x30);
          }
          pAVar2 = local_28;
          *(undefined2 *)(local_28 + 0x28) = 0x101;
          QVariant::operator=(this,(QVariant *)(lVar4 + 0x10));
          QVariant::operator=((QVariant *)(pAVar2 + 0x40),(QVariant *)(lVar4 + 0x20));
          *(undefined8 *)(this + 0x20) = *(undefined8 *)(lVar4 + 0x30);
          FUN_005d5aa8(param_1,local_28);
          App::AppFlasher::task_state_changed(param_1,param_2,'\x01');
          goto LAB_005d82f4;
        }
        break;
      }
      puVar7 = *(uint **)(local_28 + 0x58);
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulong)(long)(int)(puVar7[3] - puVar7[2]));
  }
  if (local_28[0x28] == (AppFlasher)0x0) {
    cVar3 = QVariant::cmp((QVariant *)(local_28 + 0x18));
    if (cVar3 == '\0') {
      if (local_28[0x28] != (AppFlasher)0x0) goto LAB_005d8348;
      goto LAB_005d836c;
    }
  }
  else {
LAB_005d8348:
    *(undefined2 *)(local_28 + 0x28) = 0;
    FUN_005d5b78(param_1,local_28);
    App::AppFlasher::task_state_changed(param_1,param_2,'\0');
LAB_005d836c:
    QVariant::operator=((QVariant *)(local_28 + 0x18),param_3);
LAB_005d82f4:
    FUN_005d57c8(param_1,local_28,param_3);
  }
LAB_005d8304:
  if (param_4 != 0) {
    FUN_005c21b8(param_4);
  }
  uVar8 = 1;
LAB_005d8314:
  QMutex::unlock();
  return uVar8;
}

