// 功能：功能未能确认；可见对 QByteArray::fromRawData、QBuffer::QBuffer 的调用。
// rea decompile_all
// name: QImage::fromData
// address: 0x23de30
// body: available
// range: 0x23de30-0x23deeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::fromData(unsigned char const*, int, char const*) */

void __thiscall QImage::fromData(QImage *this,uchar *param_1,int param_2,char *param_3)

{
  undefined1 auStack_28 [8];
  QByteArray aQStack_20 [8];
  QImageReader aQStack_18 [8];
  QBuffer aQStack_10 [16];
  
  QByteArray::fromRawData((char *)this,(int)param_1);
  QBuffer::QBuffer(aQStack_10,(QObject *)0x0);
  QBuffer::setData((QByteArray *)aQStack_10);
  QBuffer::open(aQStack_10,1);
  QByteArray::QByteArray(aQStack_20,(char *)(ulong)(uint)param_2,-1);
  QImageReader::QImageReader(aQStack_18,(QIODevice *)aQStack_10,aQStack_20);
  QImageReader::read();
  QImageReader::~QImageReader(aQStack_18);
  FUN_002016dc(aQStack_20);
  QBuffer::~QBuffer(aQStack_10);
  FUN_002016dc(auStack_28);
  return;
}

