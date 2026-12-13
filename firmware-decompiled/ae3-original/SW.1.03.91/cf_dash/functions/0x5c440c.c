// 功能：功能未能确认；可见对 QMutex::lock、QTextStream::flush 的调用。
// rea decompile_all
// name: FUN_005c440c
// address: 0x5c440c
// body: available
// range: 0x5c440c-0x5c440f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005c440c(QString *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  QFile *this;
  QTextStream *this_00;
  QArrayData *pQStack_8;
  
  QMutex::lock();
  if (App::AppLoggerLite::s_log_stream != (QTextStream *)0x0) {
    QTextStream::flush();
    if (App::AppLoggerLite::s_log_stream != (QTextStream *)0x0) {
      (**(code **)(*(long *)App::AppLoggerLite::s_log_stream + 8))();
    }
    App::AppLoggerLite::s_log_stream = (QTextStream *)0x0;
  }
  if (App::AppLoggerLite::s_log_file != (QFile *)0x0) {
    QFileDevice::flush();
    (**(code **)(*(long *)App::AppLoggerLite::s_log_file + 0x70))(App::AppLoggerLite::s_log_file);
    if (App::AppLoggerLite::s_log_file != (QFile *)0x0) {
      (**(code **)(*(long *)App::AppLoggerLite::s_log_file + 0x20))();
    }
    App::AppLoggerLite::s_log_file = (QFile *)0x0;
  }
  QString::operator=((QString *)&App::AppLoggerLite::s_log_file_path,param_1);
  this = operator_new(0x10);
  QFile::QFile(this,param_1);
  App::AppLoggerLite::s_log_file = this;
  cVar3 = QFile::open(this,0x16);
  if (cVar3 == '\0') {
    if (App::AppLoggerLite::s_log_file != (QFile *)0x0) {
      (**(code **)(*(long *)App::AppLoggerLite::s_log_file + 0x20))();
    }
    App::AppLoggerLite::s_log_file = (QFile *)0x0;
    QMutex::unlock();
    return 0;
  }
  this_00 = operator_new(0x10);
  QTextStream::QTextStream(this_00,(QIODevice *)App::AppLoggerLite::s_log_file);
  App::AppLoggerLite::s_log_stream = this_00;
  QByteArray::QByteArray((QByteArray *)&pQStack_8,"UTF-8",-1);
  QTextCodec::codecForName((QByteArray *)&pQStack_8);
  if (*(int *)pQStack_8 != 0) {
    if (*(int *)pQStack_8 == -1) goto LAB_005c45a8;
    do {
      iVar1 = *(int *)pQStack_8;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
      if (bVar2) {
        *(int *)pQStack_8 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 != 0) goto LAB_005c45a8;
  }
  QArrayData::deallocate(pQStack_8,1,8);
LAB_005c45a8:
  QTextStream::setCodec((QTextCodec *)this_00);
  QMutex::unlock();
  return 1;
}

