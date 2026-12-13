// 功能：功能未能确认；可见对 QImage::QImage、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_00104af8
// address: 0x104af8
// body: available
// range: 0x104af8-0x104d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcc085b8fd096dbbcabd7f9b4e66b4e1837e29475d14e58283afa8798f30654f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104af8(long *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  QImage *pQVar4;
  QImage *pQVar5;
  undefined8 uVar6;
  QImage *pQVar7;
  uint *puVar8;
  long lVar9;
  QImage *pQVar10;
  QImage *this;
  
  puVar8 = (uint *)*param_1;
  uVar1 = *puVar8;
  if (param_3 == 0) {
    puVar8 = (uint *)&QArrayData::shared_null;
  }
  else if (((puVar8[2] & 0x7fffffff) == param_3) && (uVar1 < 2)) {
    pQVar5 = (QImage *)FUN_00103178(puVar8);
    pQVar4 = (QImage *)((long)puVar8 + *(long *)(puVar8 + 4) + (long)(int)param_2 * 0x20);
    if ((int)puVar8[1] < (int)param_2) {
      for (; pQVar5 != pQVar4; pQVar5 = pQVar5 + 0x20) {
        if (pQVar5 != (QImage *)0x0) {
          QImage::QImage(pQVar5);
        }
      }
    }
    else {
      FUN_0010313c(pQVar4);
    }
    puVar8[1] = param_2;
  }
  else {
    puVar8 = (uint *)QArrayData::allocate(0x20,8,(long)(int)param_3);
    lVar3 = *param_1;
    lVar9 = *(long *)(lVar3 + 0x10);
    puVar8[1] = param_2;
    pQVar5 = (QImage *)(lVar3 + lVar9);
    if (*(int *)(lVar3 + 4) < (int)param_2) {
      pQVar4 = (QImage *)FUN_00103178();
    }
    else {
      pQVar4 = (QImage *)(lVar3 + lVar9 + (long)(int)param_2 * 0x20);
    }
    pQVar10 = (QImage *)((long)puVar8 + *(long *)(puVar8 + 4));
    if (uVar1 < 2) {
      memcpy(pQVar10,pQVar5,(long)pQVar4 - (long)pQVar5);
      pQVar10 = pQVar10 + ((long)pQVar4 - (long)pQVar5);
      lVar3 = *param_1;
      if ((int)param_2 < *(int *)(lVar3 + 4)) {
        lVar3 = lVar3 + *(long *)(lVar3 + 0x10) + (long)(int)param_2 * 0x20;
        uVar6 = FUN_00103178();
        FUN_0010313c(lVar3,uVar6);
      }
    }
    else {
      this = pQVar10;
      for (pQVar7 = pQVar5; pQVar7 != pQVar4; pQVar7 = pQVar7 + 0x20) {
        if (this != (QImage *)0x0) {
          QImage::QImage(this,pQVar7);
        }
        this = this + 0x20;
      }
      pQVar10 = pQVar10 + ((long)pQVar7 - (long)pQVar5);
    }
    if (*(int *)(*param_1 + 4) < (int)param_2) {
      for (; pQVar5 = (QImage *)FUN_00103178(puVar8), pQVar10 != pQVar5; pQVar10 = pQVar10 + 0x20) {
        if (pQVar10 != (QImage *)0x0) {
          QImage::QImage(pQVar10);
        }
      }
    }
    *(byte *)((long)puVar8 + 0xb) =
         *(byte *)((long)puVar8 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar8 != (uint *)*param_1) {
    cVar2 = FUN_001049f0();
    if (cVar2 == '\0') {
      if (param_3 == 0 || 1 < uVar1) {
        FUN_0010318c();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x20,8);
      }
    }
    *param_1 = (long)puVar8;
  }
  return;
}

