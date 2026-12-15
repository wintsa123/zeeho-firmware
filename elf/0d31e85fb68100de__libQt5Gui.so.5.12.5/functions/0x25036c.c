// 功能：功能未能确认；可见对 format、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QPictureIO::write
// address: 0x25036c
// body: available
// range: 0x25036c-0x2504a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPictureIO::write() */

bool __thiscall QPictureIO::write(QPictureIO *this)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar5 = *(long *)(*(long *)this + 0x28);
  if (*(int *)(lVar5 + 4) == 0) {
    return false;
  }
  lVar5 = FUN_0024dc18(lVar5 + *(long *)(lVar5 + 0x10));
  if ((lVar5 == 0) || (*(long *)(lVar5 + 0x20) == 0)) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    uVar4 = format(this);
    QMessageLogger::warning
              ((char *)&local_20,"QPictureIO::write: No such picture format handler: %s",uVar4);
    return false;
  }
  QFile::QFile((QFile *)&local_20);
  if ((*(long *)(*(long *)this + 0x30) == 0) && (*(int *)(*(long *)(*(long *)this + 0x38) + 4) != 0)
     ) {
    QFile::setFileName((QString *)&local_20);
    uVar3 = 2;
    if (*(int *)(lVar5 + 0x10) == 2) {
      uVar3 = 0x12;
    }
    cVar2 = QFile::open((QFile *)&local_20,uVar3);
    bVar1 = false;
    if (cVar2 == '\0') goto LAB_0025048c;
    *(QFile **)(*(long *)this + 0x30) = (QFile *)&local_20;
  }
  *(undefined4 *)(*(long *)this + 0x20) = 1;
  (**(code **)(lVar5 + 0x20))(this);
  cVar2 = QIODevice::isOpen();
  if (cVar2 != '\0') {
    QFileDevice::close();
    *(undefined8 *)(*(long *)this + 0x30) = 0;
  }
  bVar1 = *(int *)(*(long *)this + 0x20) == 0;
LAB_0025048c:
  QFile::~QFile((QFile *)&local_20);
  return bVar1;
}

