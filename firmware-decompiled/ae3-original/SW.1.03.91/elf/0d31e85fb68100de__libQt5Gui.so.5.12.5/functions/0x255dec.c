// 功能：功能未能确认；可见对 QByteArray::fromRawData、QBuffer::QBuffer 的调用。
// rea decompile_all
// name: QPlatformPixmap::fromData
// address: 0x255dec
// body: available
// range: 0x255dec-0x255f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformPixmap::fromData(unsigned char const*, unsigned int, char const*,
   QFlags<Qt::ImageConversionFlag>) */

byte __thiscall
QPlatformPixmap::fromData
          (QPlatformPixmap *this,char *param_1,int param_2,char *param_3,undefined4 param_5)

{
  char cVar1;
  byte bVar2;
  code *pcVar3;
  QByteArray aQStack_60 [8];
  QByteArray aQStack_58 [8];
  QBuffer aQStack_50 [16];
  QImage aQStack_40 [32];
  QImageReader aQStack_20 [32];
  
  QByteArray::fromRawData(param_1,param_2);
  QBuffer::QBuffer(aQStack_50,aQStack_60,(QObject *)0x0);
  QBuffer::open(aQStack_50,1);
  QByteArray::QByteArray(aQStack_58,param_3,-1);
  QImageReader::QImageReader(aQStack_20,(QIODevice *)aQStack_50,aQStack_58);
  QImageReader::read();
  QImageReader::~QImageReader(aQStack_20);
  FUN_002016dc(aQStack_58);
  cVar1 = QImage::isNull(aQStack_40);
  if (cVar1 == '\0') {
    pcVar3 = *(code **)(*(long *)this + 0x20);
    FUN_00255824(aQStack_20,this,aQStack_40,param_5);
    (*pcVar3)(this,aQStack_20,param_5);
    QImage::~QImage((QImage *)aQStack_20);
    bVar2 = (byte)this[0x14] ^ 1;
  }
  else {
    bVar2 = 0;
  }
  QImage::~QImage(aQStack_40);
  QBuffer::~QBuffer(aQStack_50);
  FUN_002016dc(aQStack_60);
  return bVar2;
}

