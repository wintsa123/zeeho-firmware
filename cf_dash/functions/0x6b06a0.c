// 功能：功能未能确认；可见对 QTimer::QTimer、QObject::connectImpl 的调用。
// rea decompile_all
// name: FUN_006b06a0
// address: 0x6b06a0
// body: available
// range: 0x6b06a0-0x6b0883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b06a0(long param_1)

{
  undefined1 uVar1;
  QTimer *pQVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  Connection aCStack_28 [8];
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 uStack_8;
  
  _mmi_vlog(6,"PowerOffChargePage",0x4b,"onStart()");
  FUN_006222d8();
  uVar1 = FUN_00621b08();
  *(undefined1 *)(param_1 + 0x40) = uVar1;
  if (*(long *)(param_1 + 0x30) == 0) {
    pQVar2 = operator_new(0x20);
                    /* try { // try from 006b07f4 to 006b07f7 has its CatchHandler @ 006b08a0 */
    QTimer::QTimer(pQVar2,(QObject *)0x0);
    *(QTimer **)(param_1 + 0x30) = pQVar2;
    local_20 = QTimer::timeout;
    uStack_18 = 0;
    puVar3 = operator_new(0x18);
    *puVar3 = 1;
    *(undefined1 **)(puVar3 + 2) = &LAB_006aff98;
    *(long *)(puVar3 + 4) = param_1;
    QObject::connectImpl
              ((Connection *)&local_10,pQVar2,&local_20,pQVar2,0,puVar3,1,0,
               &QTimer::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_10);
  }
  if (*(long *)(param_1 + 0x28) == 0) {
    pQVar2 = operator_new(0x20);
                    /* try { // try from 006b0730 to 006b0733 has its CatchHandler @ 006b0884 */
    QTimer::QTimer(pQVar2,(QObject *)0x0);
    *(QTimer **)(param_1 + 0x28) = pQVar2;
    local_10 = QTimer::timeout;
    uStack_8 = 0;
    puVar3 = operator_new(0x18);
    *(code **)(puVar3 + 2) = FUN_006b0268;
    *(long *)(puVar3 + 4) = param_1;
    *puVar3 = 1;
    QObject::connectImpl(aCStack_28,pQVar2,&local_10,pQVar2,0,puVar3,1,0,&QTimer::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_28);
    QTimer::start((int)*(undefined8 *)(param_1 + 0x28));
    _mmi_vlog(6,"PowerOffChargePage",0x6a,"mDelayScreenTimer   %d",*(undefined1 *)(param_1 + 0x40));
    if (*(char *)(param_1 + 0x40) == '\0') {
      return;
    }
    uVar4 = FUN_006222d8();
    FUN_00621af0(uVar4,1);
  }
  else {
    if (9 < *(int *)(param_1 + 0x3c)) {
      FUN_005fae70();
      FUN_005f9890();
      return;
    }
    QTimer::start((int)*(long *)(param_1 + 0x28));
  }
  return;
}

