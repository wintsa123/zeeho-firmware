// 功能：构造 QMovie 对象。
// rea decompile_all
// name: QMovie::QMovie
// address: 0x26138c
// body: available
// range: 0x26138c-0x2614a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMovie::QMovie(QString const&, QByteArray const&, QObject*) */

void __thiscall QMovie::QMovie(QMovie *this,QString *param_1,QByteArray *param_2,QObject *param_3)

{
  QObjectPrivate *pQVar1;
  undefined8 uVar2;
  QImageReader *this_00;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 local_10;
  QDir aQStack_8 [8];
  
  pQVar1 = operator_new(0x108);
  FUN_002610a8(pQVar1,this);
  QObject::QObject((QObject *)this,pQVar1,param_3);
  lVar5 = *(long *)(this + 8);
  *(undefined ***)this = &PTR_metaObject_004885c0;
  QDir::QDir(aQStack_8,param_1);
  QDir::absolutePath();
  uVar2 = *(undefined8 *)(lVar5 + 0xe0);
  *(undefined8 *)(lVar5 + 0xe0) = local_10;
  local_10 = uVar2;
  FUN_001f37ac(&local_10);
  QDir::~QDir(aQStack_8);
  this_00 = operator_new(8);
  QImageReader::QImageReader(this_00,param_1,param_2);
  *(QImageReader **)(lVar5 + 0x70) = this_00;
  lVar3 = QImageReader::device(this_00);
  if (lVar3 != 0) {
    plVar4 = (long *)QImageReader::device(*(QImageReader **)(lVar5 + 0x70));
    uVar2 = (**(code **)(*plVar4 + 0x78))();
    *(undefined8 *)(lVar5 + 200) = uVar2;
  }
  QObject::connect(aQStack_8,lVar5 + 0xe8,"2timeout()",this,"1_q_loadNextFrame()",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_8);
  return;
}

