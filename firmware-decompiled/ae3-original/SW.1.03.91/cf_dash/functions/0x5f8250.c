// 功能：HeartService：启动 Heart。
// rea decompile_all
// name: HeartService::startHeart
// address: 0x5f8250
// body: available
// range: 0x5f8250-0x5f834f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* HeartService::startHeart() */

void __thiscall HeartService::startHeart(HeartService *this)

{
  QTimer *this_00;
  undefined4 *puVar1;
  QThread *this_01;
  Connection aCStack_28 [8];
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 uStack_8;
  
  this_00 = operator_new(0x20);
                    /* try { // try from 005f8270 to 005f8273 has its CatchHandler @ 005f8350 */
  QTimer::QTimer(this_00,(QObject *)this);
  *(QTimer **)(this + 0x10) = this_00;
  local_20 = QTimer::timeout;
  uStack_18 = 0;
  local_10 = heartTimerSlot;
  uStack_8 = 0;
  puVar1 = operator_new(0x20);
  *puVar1 = 1;
  *(code **)(puVar1 + 2) =
       QtPrivate::QSlotObject<void(HeartService::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar1 + 4) = local_10;
  *(undefined8 *)(puVar1 + 6) = uStack_8;
  QObject::connectImpl
            (aCStack_28,this_00,&local_20,this,&local_10,puVar1,0,0,&QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_28);
  QTimer::start((int)*(undefined8 *)(this + 0x10));
  this_01 = operator_new(0x18);
                    /* try { // try from 005f8310 to 005f8313 has its CatchHandler @ 005f838c */
  QThread::QThread(this_01,(QObject *)this);
  this_01[0x10] = (QThread)0x1;
  *(undefined ***)this_01 = &PTR_metaObject_01004430;
                    /* try { // try from 005f832c to 005f832f has its CatchHandler @ 005f836c */
  cd_notify_init();
  *(QThread **)(this + 0x18) = this_01;
  QThread::start(this_01,7);
  return;
}

