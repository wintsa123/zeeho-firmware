// 功能：QImage：比较两个值是否相等。
// rea decompile_all
// name: QImage::operator==
// address: 0x236f90
// body: available
// range: 0x236f90-0x2371db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::TEMPNAMEPLACEHOLDERVALUE(QImage const&) const */

bool __thiscall QImage::operator==(QImage *this,QImage *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  void *pvVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  size_t __n;
  int iVar15;
  
  lVar13 = *(long *)(this + 0x18);
  lVar14 = *(long *)(param_1 + 0x18);
  if (lVar14 == lVar13) {
    return true;
  }
  if (((lVar14 == 0) || (lVar13 == 0)) || (*(int *)(lVar14 + 8) != *(int *)(lVar13 + 8))) {
    return false;
  }
  if ((*(int *)(lVar14 + 4) == *(int *)(lVar13 + 4)) &&
     (iVar5 = *(int *)(lVar14 + 0x30), iVar5 == *(int *)(lVar13 + 0x30))) {
    if (iVar5 == 4) {
      for (iVar5 = 0; iVar5 < *(int *)(*(long *)(this + 0x18) + 8); iVar5 = iVar5 + 1) {
        uVar3 = *(uint *)(*(long *)(this + 0x18) + 4);
        lVar14 = scanLine(this,iVar5);
        lVar12 = scanLine(param_1,iVar5);
        lVar13 = 0;
        while ((ulong)uVar3 * 4 != lVar13) {
          puVar1 = (uint *)(lVar14 + lVar13);
          puVar2 = (uint *)(lVar12 + lVar13);
          lVar13 = lVar13 + 4;
          if (((*puVar1 ^ *puVar2) & 0xffffff) != 0) goto LAB_002371a4;
        }
      }
    }
    else if (iVar5 < 5) {
      iVar6 = width(this);
      iVar7 = height(this);
      lVar13 = *(long *)(this + 0x18);
      lVar14 = *(long *)(param_1 + 0x18);
      for (iVar5 = 0; iVar5 < iVar7; iVar5 = iVar5 + 1) {
        for (iVar15 = 0; iVar15 < iVar6; iVar15 = iVar15 + 1) {
          iVar8 = pixelIndex(this,iVar15,iVar5);
          iVar8 = *(int *)(*(long *)(lVar13 + 0x20) +
                          *(long *)(*(long *)(lVar13 + 0x20) + 0x10) + (long)iVar8 * 4);
          iVar9 = pixelIndex(param_1,iVar15,iVar5);
          if (iVar8 != *(int *)(*(long *)(lVar14 + 0x20) +
                               *(long *)(*(long *)(lVar14 + 0x20) + 0x10) + (long)iVar9 * 4))
          goto LAB_002371a4;
        }
      }
    }
    else {
      __n = (size_t)((*(int *)(lVar14 + 4) * *(int *)(lVar13 + 0xc)) / 8);
      if ((__n == *(size_t *)(lVar13 + 0x38)) && (__n == *(size_t *)(lVar14 + 0x38))) {
        pvVar10 = (void *)bits(this);
        pvVar11 = (void *)bits(param_1);
        iVar5 = memcmp(pvVar10,pvVar11,*(size_t *)(*(long *)(this + 0x18) + 0x10));
        return iVar5 == 0;
      }
      for (iVar5 = 0; iVar5 < *(int *)(*(long *)(this + 0x18) + 8); iVar5 = iVar5 + 1) {
        pvVar10 = (void *)scanLine(this,iVar5);
        pvVar11 = (void *)scanLine(param_1,iVar5);
        iVar6 = memcmp(pvVar10,pvVar11,__n);
        if (iVar6 != 0) goto LAB_002371a4;
      }
    }
    bVar4 = true;
  }
  else {
LAB_002371a4:
    bVar4 = false;
  }
  return bVar4;
}

