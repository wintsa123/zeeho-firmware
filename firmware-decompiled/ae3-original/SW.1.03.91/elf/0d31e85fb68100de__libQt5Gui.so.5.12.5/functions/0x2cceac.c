// 功能：QGlyphRun：比较两个值是否相等。
// rea decompile_all
// name: QGlyphRun::operator==
// address: 0x2cceac
// body: available
// range: 0x2cceac-0x2cd033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2cd01c to 0x1e0f30 QRawFont::operator== (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGlyphRun::TEMPNAMEPLACEHOLDERVALUE(QGlyphRun const&) const */

ulong __thiscall QGlyphRun::operator==(QGlyphRun *this,QGlyphRun *param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined *puVar10;
  undefined *extraout_x8;
  undefined *extraout_x8_00;
  double dVar11;
  undefined1 auVar12 [16];
  
  lVar4 = *(long *)this;
  lVar3 = *(long *)param_1;
  if (lVar3 == lVar4) {
    return 1;
  }
  if (*(int *)(lVar4 + 0x50) == *(int *)(lVar3 + 0x50)) {
    uVar2 = (ulong)*(uint *)(lVar3 + 0x60);
    uVar1 = *(uint *)(lVar4 + 0x60);
    uVar9 = (ulong)uVar1;
    if (uVar1 != *(uint *)(lVar3 + 0x60)) {
      return 0;
    }
    if (*(long *)(lVar4 + 0x48) != *(long *)(lVar3 + 0x48)) {
      uVar2 = 0;
      while ((int)uVar2 < *(int *)(lVar4 + 0x50)) {
        lVar7 = uVar2 * 4;
        uVar2 = uVar2 + 1;
        if (*(int *)(*(long *)(lVar4 + 0x48) + lVar7) !=
            *(int *)(*(long *)(lVar3 + 0x48) + uVar2 * 4 + -4)) {
          return 0;
        }
      }
    }
    lVar8 = *(long *)(lVar3 + 0x58);
    lVar7 = *(long *)(lVar4 + 0x58);
    if (lVar7 != lVar8) {
      iVar6 = 0;
      lVar5 = 0;
      puVar10 = &DAT_0041d000;
      if (0 < (int)uVar1) {
        do {
          if ((*(double *)(lVar7 + lVar5) == 0.0) || (*(double *)(lVar8 + lVar5) == 0.0)) {
            dVar11 = *(double *)(lVar7 + lVar5) - *(double *)(lVar8 + lVar5);
            if (dVar11 < 0.0) {
              dVar11 = -dVar11;
            }
            if (*(double *)(puVar10 + 0xcd8) < dVar11) {
              return 0;
            }
          }
          else {
            auVar12 = FUN_002cce64(uVar2);
            lVar3 = auVar12._8_8_;
            puVar10 = extraout_x8;
            if ((auVar12._0_8_ & 0xff) == 0) {
              return (ulong)(auVar12._0_4_ & 0xff);
            }
          }
          dVar11 = *(double *)(lVar7 + lVar5 + 8);
          uVar2 = lVar8 + lVar5;
          if ((dVar11 == 0.0) || (*(double *)(uVar2 + 8) == 0.0)) {
            dVar11 = dVar11 - *(double *)(uVar2 + 8);
            if (dVar11 < 0.0) {
              dVar11 = -dVar11;
            }
            if (*(double *)(puVar10 + 0xcd8) < dVar11) {
              return 0;
            }
          }
          else {
            auVar12 = FUN_002cce64();
            lVar3 = auVar12._8_8_;
            uVar2 = (ulong)(auVar12._0_4_ & 0xff);
            puVar10 = extraout_x8_00;
            if ((auVar12._0_8_ & 0xff) == 0) {
              return uVar2;
            }
          }
          iVar6 = iVar6 + 1;
          lVar5 = lVar5 + 0x10;
        } while (iVar6 < (int)uVar9);
        if (*(int *)(lVar4 + 0x40) != *(int *)(lVar3 + 0x40)) {
          return 0;
        }
        goto LAB_002cd01c;
      }
    }
    if (*(int *)(lVar4 + 0x40) == *(int *)(lVar3 + 0x40)) {
LAB_002cd01c:
      uVar2 = QRawFont::operator==((QRawFont *)(lVar4 + 0x18),(QRawFont *)(lVar3 + 0x18));
      return uVar2;
    }
  }
  return 0;
}

