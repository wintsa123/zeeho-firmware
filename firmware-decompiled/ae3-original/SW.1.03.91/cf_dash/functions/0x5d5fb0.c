// 功能：功能未能确认；可见对 QThread::currentThread、QObject::thread 的调用。
// rea decompile_all
// name: FUN_005d5fb0
// address: 0x5d5fb0
// body: available
// range: 0x5d5fb0-0x5d6157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_005d5fb0(long param_1,long param_2,long param_3)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined1 uVar6;
  QMapNodeBase *pQVar7;
  undefined8 local_8;
  
  lVar2 = QThread::currentThread();
  lVar3 = QObject::thread();
  if (lVar2 != lVar3) {
    puVar4 = operator_new(0x28);
    *puVar4 = 1;
    *(undefined1 **)(puVar4 + 2) = &LAB_005d6170;
    *(long *)(puVar4 + 4) = param_1;
    *(long *)(puVar4 + 6) = param_2;
    *(long *)(puVar4 + 8) = param_3;
    QMetaObject::invokeMethodImpl(param_1,puVar4,2,0);
    return 1;
  }
  QMutex::lock();
  local_8 = 0;
                    /* try { // try from 005d6058 to 005d60af has its CatchHandler @ 005d6158 */
  cVar1 = FUN_005d5db0(param_1,param_2,&local_8,param_3);
  uVar6 = 0;
  if (cVar1 != '\0') {
    FUN_005d5b78(param_1,local_8);
    if (1 < **(uint **)(param_1 + 0x20)) {
      FUN_005db840((undefined8 *)(param_1 + 0x20));
    }
    while( true ) {
      pQVar7 = *(QMapNodeBase **)(param_1 + 0x20);
      lVar2 = *(long *)(pQVar7 + 0x10);
      if (lVar2 == 0) break;
      lVar3 = 0;
      do {
        if (*(long *)(lVar2 + 0x18) < param_2) {
          lVar5 = *(long *)(lVar2 + 0x10);
        }
        else {
          lVar5 = *(long *)(lVar2 + 8);
          lVar3 = lVar2;
        }
        lVar2 = lVar5;
      } while (lVar5 != 0);
      if ((lVar3 == 0) || (param_2 < *(long *)(lVar3 + 0x18))) break;
      if (*(code **)(lVar3 + 0x90) != (code *)0x0) {
        (**(code **)(lVar3 + 0x90))(lVar3 + 0x80,lVar3 + 0x80,3);
      }
      FUN_005d84b0(lVar3 + 0x78);
      QVariant::~QVariant((QVariant *)(lVar3 + 0x60));
      QVariant::~QVariant((QVariant *)(lVar3 + 0x50));
      QVariant::~QVariant((QVariant *)(lVar3 + 0x38));
      QVariant::~QVariant((QVariant *)(lVar3 + 0x28));
                    /* try { // try from 005d6134 to 005d614f has its CatchHandler @ 005d6158 */
      QMapDataBase::freeNodeAndRebalance(pQVar7);
    }
    if (param_3 != 0) {
      FUN_005c21b8(param_3);
    }
    uVar6 = 1;
  }
  QMutex::unlock();
  return uVar6;
}

