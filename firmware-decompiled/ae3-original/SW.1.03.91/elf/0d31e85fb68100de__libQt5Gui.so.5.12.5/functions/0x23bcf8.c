// 功能：功能未能确认；可见对 QImage、setColorCount 的调用。
// rea decompile_all
// name: QImage::alphaChannel
// address: 0x23bcf8
// body: available
// range: 0x23bcf8-0x23bf33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::alphaChannel() const */

void QImage::alphaChannel(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  QImage *in_x0;
  long lVar5;
  long lVar6;
  QImage *in_x8;
  uint uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  QImage aQStack_60 [24];
  long local_48;
  QImage aQStack_40 [24];
  long local_28;
  QImage aQStack_20 [24];
  long local_8;
  
  lVar5 = *(long *)(in_x0 + 0x18);
  if (lVar5 == 0) {
    QImage(in_x8);
  }
  else {
    iVar2 = *(int *)(lVar5 + 4);
    iVar3 = *(int *)(lVar5 + 8);
    QImage(aQStack_60,iVar2,iVar3,3);
    setColorCount(aQStack_60,0x100);
    uVar7 = 0;
    do {
      uVar1 = uVar7 + 1;
      setColor(aQStack_60,uVar7,uVar7 << 0x10 | uVar7 << 8 | uVar7 | 0xff000000);
      uVar7 = uVar1;
    } while (uVar1 != 0x100);
    cVar4 = hasAlphaChannel(in_x0);
    if (cVar4 == '\0') {
      fill(aQStack_60,0xff);
    }
    else {
      lVar5 = *(long *)(in_x0 + 0x18);
      if (*(int *)(lVar5 + 0x30) == 3) {
        lVar5 = *(long *)(lVar5 + 0x28);
        lVar10 = *(long *)(local_48 + 0x28);
        for (iVar9 = 0; iVar9 < iVar3; iVar9 = iVar9 + 1) {
          for (lVar8 = 0; (int)lVar8 < iVar2; lVar8 = lVar8 + 1) {
            lVar6 = FUN_0023e488(*(long *)(in_x0 + 0x18) + 0x20,*(undefined1 *)(lVar5 + lVar8));
            *(undefined1 *)(lVar10 + lVar8) = *(undefined1 *)(lVar6 + 3);
          }
          lVar5 = lVar5 + *(long *)(*(long *)(in_x0 + 0x18) + 0x38);
          lVar10 = lVar10 + *(long *)(local_48 + 0x38);
        }
      }
      else if (*(int *)(lVar5 + 0x30) == 0x17) {
        memcpy(*(void **)(local_48 + 0x28),*(void **)(lVar5 + 0x28),
               (long)iVar3 * *(long *)(lVar5 + 0x38));
      }
      else {
        QImage(aQStack_40,in_x0);
        if ((1 < *(int *)(*(long *)(in_x0 + 0x18) + 0x30) - 5U) &&
           (1 < *(int *)(*(long *)(in_x0 + 0x18) + 0x30) - 0x11U)) {
          convertToFormat_helper(aQStack_20);
          lVar5 = local_28;
          local_28 = local_8;
          local_8 = lVar5;
          ~QImage(aQStack_20);
        }
        lVar5 = *(long *)(local_28 + 0x28);
        lVar10 = *(long *)(local_48 + 0x28);
        for (iVar9 = 0; iVar9 < iVar3; iVar9 = iVar9 + 1) {
          for (lVar8 = 0; (int)lVar8 < iVar2; lVar8 = lVar8 + 1) {
            *(char *)(lVar10 + lVar8) = (char)((uint)*(undefined4 *)(lVar5 + lVar8 * 4) >> 0x18);
          }
          lVar5 = lVar5 + *(long *)(local_28 + 0x38);
          lVar10 = lVar10 + *(long *)(local_48 + 0x38);
        }
        ~QImage(aQStack_40);
      }
    }
    FUN_0023e1e8();
    ~QImage(aQStack_60);
  }
  return;
}

