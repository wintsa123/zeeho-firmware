// 功能：功能未能确认；可见对 itemize、shape 的调用。
// rea decompile_all
// name: QTextEngine::tightBoundingBox
// address: 0x28ecac
// body: available
// range: 0x28ecac-0x28ef4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::tightBoundingBox(int, int) const */

void QTextEngine::tightBoundingBox(int param_1,int param_2)

{
  QScriptItem *pQVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  QTextEngine *this;
  QGlyphLayout *pQVar6;
  int iVar7;
  long lVar8;
  int in_w2;
  int *in_x8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined1 auStack_60 [48];
  undefined1 auStack_30 [48];
  
  this = (QTextEngine *)(ulong)(uint)param_1;
  uVar11 = 0;
  itemize(this);
  *in_x8 = 6400000;
  in_x8[1] = 6400000;
  in_x8[2] = 0;
  in_x8[3] = 0;
  in_x8[4] = 0;
  in_x8[5] = 0;
  do {
    lVar12 = **(long **)(this + 0x98);
    if (*(int *)(lVar12 + 4) <= (int)uVar11) {
      return;
    }
    lVar8 = *(long *)(lVar12 + 0x10) + uVar11 * 0x20;
    pQVar1 = (QScriptItem *)(lVar12 + lVar8);
    iVar9 = *(int *)(lVar12 + lVar8);
    iVar5 = FUN_00289e28(this + 0x98,uVar11 & 0xffffffff);
    if (param_2 + in_w2 < iVar9) {
      return;
    }
    if (param_2 < iVar9 + in_w2) {
      if (*(short *)(pQVar1 + 8) == 0) {
        shape(this,(int)uVar11);
      }
      uVar2 = *(ushort *)(pQVar1 + 8);
      lVar12 = *(long *)(*(long *)(this + 0x98) + 0x18) + (long)*(int *)(lVar12 + lVar8) * 2;
      FUN_0027689c(auStack_60,*(long *)(this + 0x98) + 0x20,*(undefined4 *)(pQVar1 + 0x1c),uVar2);
      iVar7 = param_2 - iVar9;
      if (iVar7 < 1) {
        iVar7 = 0;
LAB_0028ee48:
        if (iVar5 <= iVar7) goto LAB_0028ee50;
      }
      else {
        lVar8 = (long)iVar7;
        sVar3 = *(short *)(lVar12 + lVar8 * 2);
        if (*(short *)(lVar12 + lVar8 * 2 + -2) != sVar3) goto LAB_0028ee48;
        do {
          iVar7 = (int)lVar8;
          if (iVar5 <= iVar7) goto LAB_0028ee50;
          lVar8 = lVar8 + 1;
        } while (*(short *)(lVar12 + lVar8 * 2 + -2) == sVar3);
      }
      uVar4 = *(ushort *)(lVar12 + (long)iVar7 * 2);
      iVar9 = (param_2 + in_w2 + -1) - iVar9;
      if (iVar5 <= iVar9) {
        iVar9 = iVar5 + -1;
      }
      lVar10 = (long)iVar9;
      lVar8 = lVar10 * 2;
      do {
        iVar9 = (int)lVar10;
        if (iVar5 <= iVar9) {
          if (iVar9 == iVar5) goto LAB_0028ee60;
          break;
        }
        lVar10 = lVar10 + 1;
      } while (*(short *)(lVar12 + lVar10 * 2 + -2) == *(short *)(lVar12 + lVar8));
      uVar2 = *(ushort *)(lVar12 + (long)iVar9 * 2);
LAB_0028ee60:
      if ((uint)uVar4 <= (uint)uVar2) {
        pQVar6 = (QGlyphLayout *)fontEngine(this,pQVar1,(QFixed *)0x0,(QFixed *)0x0,(QFixed *)0x0);
        FUN_0027689c(auStack_30,auStack_60,(uint)uVar4,(uint)uVar2 - (uint)uVar4);
        QFontEngine::tightBoundingBox(pQVar6);
        iVar9 = in_x8[4];
        if (iVar9 + local_78 <= *in_x8) {
          *in_x8 = iVar9 + local_78;
        }
        iVar5 = in_x8[5];
        if (iVar5 + local_74 <= in_x8[1]) {
          in_x8[1] = iVar5 + local_74;
        }
        if (in_x8[2] < iVar9 + local_70) {
          in_x8[2] = iVar9 + local_70;
        }
        if (in_x8[3] < iVar5 + local_6c) {
          in_x8[3] = iVar5 + local_6c;
        }
        in_x8[4] = local_68 + iVar9;
        in_x8[5] = local_64 + iVar5;
      }
    }
LAB_0028ee50:
    uVar11 = uVar11 + 1;
  } while( true );
}

