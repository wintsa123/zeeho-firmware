// 功能：QImage：创建 MaskFromColor。
// rea decompile_all
// name: QImage::createMaskFromColor
// address: 0x23b2a4
// body: available
// range: 0x23b2a4-0x23b4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::createMaskFromColor(unsigned int, Qt::MaskMode) const */

QImage * QImage::createMaskFromColor(QImage *param_1,QImage *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  QImage aQStack_40 [24];
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(long *)(param_2 + 0x18) == 0) {
    QImage(param_1);
  }
  else {
    local_20 = size(param_2);
    QImage(aQStack_40,&local_20,2);
    cVar1 = isNull(aQStack_40);
    if (cVar1 == '\0') {
      fill(aQStack_40,0);
      lVar4 = bits(aQStack_40);
      iVar2 = depth(param_2);
      if (iVar2 == 0x20) {
        for (iVar2 = 0; iVar2 < *(int *)(*(long *)(param_2 + 0x18) + 8); iVar2 = iVar2 + 1) {
          lVar5 = scanLine(param_2,iVar2);
          for (lVar7 = 0; uVar6 = (uint)lVar7, (int)uVar6 < *(int *)(*(long *)(param_2 + 0x18) + 4);
              lVar7 = lVar7 + 1) {
            if (*(int *)(lVar5 + lVar7 * 4) == param_3) {
              *(byte *)(lVar4 + ((int)uVar6 >> 3)) =
                   (byte)(1 << (ulong)(uVar6 & 7)) | *(byte *)(lVar4 + ((int)uVar6 >> 3));
            }
          }
          iVar3 = bytesPerLine(aQStack_40);
          lVar4 = lVar4 + iVar3;
        }
      }
      else {
        for (iVar2 = 0; iVar2 < *(int *)(*(long *)(param_2 + 0x18) + 8); iVar2 = iVar2 + 1) {
          for (uVar6 = 0; (int)uVar6 < *(int *)(*(long *)(param_2 + 0x18) + 4); uVar6 = uVar6 + 1) {
            iVar3 = pixel(param_2,uVar6,iVar2);
            if (iVar3 == param_3) {
              *(byte *)(lVar4 + ((int)uVar6 >> 3)) =
                   (byte)(1 << (ulong)(uVar6 & 7)) | *(byte *)(lVar4 + ((int)uVar6 >> 3));
            }
          }
          iVar3 = bytesPerLine(aQStack_40);
          lVar4 = lVar4 + iVar3;
        }
      }
      if (param_4 == 1) {
        invertPixels(aQStack_40,0);
      }
      lVar4 = *(long *)(param_2 + 0x18);
      *(undefined8 *)(local_28 + 0x48) = *(undefined8 *)(lVar4 + 0x48);
      *(undefined8 *)(local_28 + 0x50) = *(undefined8 *)(lVar4 + 0x50);
      *(undefined8 *)(local_28 + 0x18) = *(undefined8 *)(lVar4 + 0x18);
      FUN_0023e1e8(param_1,aQStack_40);
    }
    else {
      local_20 = 2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning((char *)&local_20,"QImage: out of memory, returning null image");
      QImage(param_1);
    }
    ~QImage(aQStack_40);
  }
  return param_1;
}

