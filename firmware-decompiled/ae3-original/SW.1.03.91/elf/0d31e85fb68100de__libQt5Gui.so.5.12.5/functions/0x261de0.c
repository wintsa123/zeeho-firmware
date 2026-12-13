// 功能：功能未能确认；可见对 QTime::start、QPixmap::isNull 的调用。
// rea decompile_all
// name: FUN_00261de0
// address: 0x261de0
// body: available
// range: 0x261de0-0x261fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00261de0(long param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 local_90;
  QImage aQStack_88 [32];
  QImage aQStack_68 [32];
  QPixmap aQStack_48 [24];
  undefined8 local_30;
  QPixmap aQStack_28 [32];
  int local_8;
  char local_4;
  
  QTime::start();
  FUN_002618a0(aQStack_28,param_1,*(undefined4 *)(param_1 + 0xb4));
  if (((local_4 != '\0') || (cVar1 = QPixmap::isNull(aQStack_28), cVar1 == '\0')) || (local_8 != -1)
     ) {
    if (local_4 == '\0') {
      *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb4);
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
      local_90 = QImageReader::scaledSize(*(QImageReader **)(param_1 + 0x70));
      if ((((int)local_90 < 0) || (local_90 < 0)) ||
         ((uVar5 = QPixmap::size(aQStack_28), (int)local_90 == (int)uVar5 &&
          (local_90._4_4_ == (int)((ulong)uVar5 >> 0x20))))) {
        QPixmap::operator=((QPixmap *)(param_1 + 0x90),aQStack_28);
      }
      else {
        QPixmap::toImage();
        QImage::scaled(aQStack_68,aQStack_88,&local_90,0,0);
        QPixmap::fromImageInPlace(aQStack_48,aQStack_68,0);
        uVar5 = *(undefined8 *)(param_1 + 0xa8);
        *(undefined8 *)(param_1 + 0xa8) = local_30;
        local_30 = uVar5;
        QPixmap::~QPixmap(aQStack_48);
        QImage::~QImage(aQStack_68);
        QImage::~QImage(aQStack_88);
      }
      iVar3 = *(int *)(param_1 + 0x78);
      if (iVar3 != 0) {
        uVar4 = 0;
        if ((long)iVar3 != 0) {
          uVar4 = (undefined4)(((long)local_8 * 100) / (long)iVar3);
        }
        *(undefined4 *)(param_1 + 0xbc) = uVar4;
        iVar3 = QTime::elapsed();
        if (*(int *)(param_1 + 0xbc) < iVar3) {
          *(undefined4 *)(param_1 + 0xbc) = 0;
        }
        else {
          *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) - iVar3;
        }
      }
      uVar2 = 1;
      goto LAB_00261f40;
    }
    if (*(char *)(param_1 + 0xd5) != '\0') {
      if (*(int *)(param_1 + 0xb4) == 0) goto LAB_00261f3c;
      uVar4 = QImageReader::loopCount(*(QImageReader **)(param_1 + 0x70));
      *(undefined4 *)(param_1 + 0xc0) = uVar4;
      *(undefined1 *)(param_1 + 0xd5) = 0;
    }
    iVar3 = *(int *)(param_1 + 0xc0);
    if (iVar3 != 0) {
      if (iVar3 != -1) {
        *(int *)(param_1 + 0xc0) = iVar3 + -1;
      }
      *(undefined4 *)(param_1 + 0xb4) = 0;
      uVar2 = FUN_00261de0(param_1);
      goto LAB_00261f40;
    }
  }
LAB_00261f3c:
  uVar2 = 0;
LAB_00261f40:
  QPixmap::~QPixmap(aQStack_28);
  return uVar2;
}

