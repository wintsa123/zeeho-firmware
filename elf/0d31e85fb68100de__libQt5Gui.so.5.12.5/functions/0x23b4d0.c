// 功能：QImage：设置 AlphaChannel。
// rea decompile_all
// name: QImage::setAlphaChannel
// address: 0x23b4d0
// body: available
// range: 0x23b4d0-0x23b7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::setAlphaChannel(QImage const&) */

void __thiscall QImage::setAlphaChannel(QImage *this,QImage *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  char *pcVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar12 = *(long *)(this + 0x18);
  if (lVar12 == 0) {
    return;
  }
  iVar2 = *(int *)(*(long *)(param_1 + 0x18) + 4);
  if ((iVar2 == *(int *)(lVar12 + 4)) &&
     (iVar3 = *(int *)(*(long *)(param_1 + 0x18) + 8), iVar3 == *(int *)(lVar12 + 8))) {
    if ((*(long *)(lVar12 + 0x80) == 0) || ((*(byte *)(*(long *)(lVar12 + 0x80) + 0x14) & 1) == 0))
    {
      if (*(int *)(lVar12 + 0x30) == 6) {
        detach(this);
      }
      else {
        convertToFormat_helper((QImage *)&local_20,this,6,0);
        lVar12 = *(long *)(this + 0x18);
        *(char **)(this + 0x18) = local_8;
        local_8 = (char *)lVar12;
        ~QImage((QImage *)&local_20);
      }
      cVar9 = isNull(this);
      if (cVar9 != '\0') {
        return;
      }
      iVar10 = format(param_1);
      if ((iVar10 == 0x17) ||
         ((*(int *)(*(long *)(param_1 + 0x18) + 0xc) == 8 &&
          (cVar9 = isGrayscale(param_1), cVar9 != '\0')))) {
        lVar16 = *(long *)(this + 0x18);
        lVar15 = *(long *)(param_1 + 0x18);
        lVar14 = *(long *)(lVar16 + 0x28);
        lVar12 = *(long *)(lVar15 + 0x28);
        for (iVar10 = 0; iVar10 < iVar3; iVar10 = iVar10 + 1) {
          for (lVar13 = 0; (int)lVar13 < iVar2; lVar13 = lVar13 + 1) {
            uVar4 = *(uint *)(lVar14 + lVar13 * 4);
            bVar5 = *(byte *)(lVar12 + lVar13);
            uVar6 = (uVar4 >> 0x18) * (uint)bVar5;
            uVar7 = (uVar4 >> 0x10 & 0xff) * (uint)bVar5;
            uVar8 = (uVar4 & 0xff) * (uint)bVar5;
            uVar4 = (uVar4 >> 8 & 0xff) * (uint)bVar5;
            *(uint *)(lVar14 + lVar13 * 4) =
                 (int)(uVar8 + (uVar8 >> 8) + 0x80) >> 8 |
                 ((int)(uVar7 + (uVar7 >> 8) + 0x80) >> 8) << 0x10 |
                 uVar4 + (uVar4 >> 8) + 0x80 & 0xffffff00 |
                 ((int)(uVar6 + (uVar6 >> 8) + 0x80) >> 8) << 0x18;
          }
          lVar12 = lVar12 + *(long *)(lVar15 + 0x38);
          lVar14 = lVar14 + *(long *)(lVar16 + 0x38);
        }
        return;
      }
      convertToFormat_helper((QImage *)&local_20,param_1,4,0);
      cVar9 = isNull((QImage *)&local_20);
      if (cVar9 == '\0') {
        lVar15 = *(long *)(this + 0x18);
        lVar14 = *(long *)(lVar15 + 0x28);
        lVar12 = *(long *)((long)local_8 + 0x28);
        for (iVar10 = 0; iVar10 < iVar3; iVar10 = iVar10 + 1) {
          for (lVar16 = 0; (int)lVar16 < iVar2; lVar16 = lVar16 + 1) {
            uVar4 = *(uint *)(lVar12 + lVar16 * 4);
            iVar1 = (int)((uVar4 >> 8 & 0xff) * 0x10 + (uVar4 >> 0x10 & 0xff) * 0xb +
                         (uVar4 & 0xff) * 5) >> 5;
            uVar4 = *(uint *)(lVar14 + lVar16 * 4);
            uVar6 = (uVar4 >> 0x10 & 0xff) * iVar1;
            uVar7 = (uVar4 >> 0x18) * iVar1;
            uVar8 = (uVar4 >> 8 & 0xff) * iVar1;
            uVar4 = (uVar4 & 0xff) * iVar1;
            *(uint *)(lVar14 + lVar16 * 4) =
                 ((int)(uVar6 + (uVar6 >> 8) + 0x80) >> 8) << 0x10 |
                 ((int)(uVar7 + (uVar7 >> 8) + 0x80) >> 8) << 0x18 |
                 uVar8 + (uVar8 >> 8) + 0x80 & 0xffffff00 | uVar4 + (uVar4 >> 8) + 0x80 >> 8;
          }
          lVar12 = lVar12 + *(long *)((long)local_8 + 0x38);
          lVar14 = lVar14 + *(long *)(lVar15 + 0x38);
        }
      }
      ~QImage((QImage *)&local_20);
      return;
    }
    pcVar11 = "QImage::setAlphaChannel: Unable to set alpha channel while image is being painted on"
    ;
  }
  else {
    pcVar11 = "QImage::setAlphaChannel: Alpha channel must have same dimensions as the target image"
    ;
  }
  local_8 = "default";
  local_10 = 0;
  uStack_18 = 0;
  local_20 = 2;
  QMessageLogger::warning((char *)&local_20,pcVar11);
  return;
}

