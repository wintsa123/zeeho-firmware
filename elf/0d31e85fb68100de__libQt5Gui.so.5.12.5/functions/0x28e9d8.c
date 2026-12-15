// 功能：功能未能确认；可见对 itemize、shape 的调用。
// rea decompile_all
// name: QTextEngine::boundingBox
// address: 0x28e9d8
// body: available
// range: 0x28e9d8-0x28ecab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::boundingBox(int, int) const */

void QTextEngine::boundingBox(int param_1,int param_2)

{
  QScriptItem *pQVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QTextEngine *this;
  long lVar8;
  long *plVar9;
  int in_w2;
  int *in_x8;
  long lVar10;
  code *pcVar11;
  ulong uVar12;
  long lVar13;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined1 auStack_60 [48];
  undefined1 auStack_30 [48];
  
  this = (QTextEngine *)(ulong)(uint)param_1;
  uVar12 = 0;
  itemize(this);
  *in_x8 = 6400000;
  in_x8[1] = 6400000;
  in_x8[2] = 0;
  in_x8[3] = 0;
  in_x8[4] = 0;
  in_x8[5] = 0;
  do {
    lVar13 = **(long **)(this + 0x98);
    if (*(int *)(lVar13 + 4) <= (int)uVar12) {
      return;
    }
    lVar8 = *(long *)(lVar13 + 0x10) + uVar12 * 0x20;
    pQVar1 = (QScriptItem *)(lVar13 + lVar8);
    iVar6 = *(int *)(lVar13 + lVar8);
    iVar5 = FUN_00289e28(this + 0x98,uVar12 & 0xffffffff);
    if (param_2 + in_w2 < iVar6) {
      return;
    }
    if (param_2 < iVar6 + iVar5) {
      if (*(short *)(pQVar1 + 8) == 0) {
        shape(this,(int)uVar12);
      }
      if (((byte)pQVar1[5] & 0xf) == 8) {
        iVar6 = in_x8[2];
        iVar5 = *(int *)(pQVar1 + 0x18);
      }
      else {
        if (((byte)pQVar1[5] & 0xf) != 7) {
          lVar13 = *(long *)(*(long *)(this + 0x98) + 0x18) + (long)*(int *)(lVar13 + lVar8) * 2;
          FUN_0027689c(auStack_60,*(long *)(this + 0x98) + 0x20,*(undefined4 *)(pQVar1 + 0x1c),
                       *(undefined2 *)(pQVar1 + 8));
          iVar7 = param_2 - iVar6;
          if (iVar7 < 1) {
            iVar7 = 0;
LAB_0028ebc4:
            if (iVar5 <= iVar7) goto LAB_0028eac4;
          }
          else {
            lVar8 = (long)iVar7;
            sVar2 = *(short *)(lVar13 + lVar8 * 2);
            if (*(short *)(lVar13 + lVar8 * 2 + -2) != sVar2) goto LAB_0028ebc4;
            do {
              iVar7 = (int)lVar8;
              if (iVar5 <= iVar7) goto LAB_0028eac4;
              lVar8 = lVar8 + 1;
            } while (*(short *)(lVar13 + lVar8 * 2 + -2) == sVar2);
          }
          plVar9 = (long *)fontEngine(this,pQVar1,(QFixed *)0x0,(QFixed *)0x0,(QFixed *)0x0);
          iVar6 = (param_2 + in_w2 + -1) - iVar6;
          uVar3 = *(ushort *)(lVar13 + (long)iVar7 * 2);
          if (iVar5 <= iVar6) {
            iVar6 = iVar5 + -1;
          }
          lVar10 = (long)iVar6;
          lVar8 = lVar10 * 2;
          do {
            iVar6 = (int)lVar10;
            if (iVar5 <= iVar6) {
              if (iVar6 == iVar5) {
                uVar4 = *(ushort *)(pQVar1 + 8);
                goto LAB_0028ebdc;
              }
              break;
            }
            lVar10 = lVar10 + 1;
          } while (*(short *)(lVar13 + lVar10 * 2 + -2) == *(short *)(lVar13 + lVar8));
          uVar4 = *(ushort *)(lVar13 + (long)iVar6 * 2);
LAB_0028ebdc:
          if ((uint)uVar3 <= (uint)uVar4) {
            pcVar11 = *(code **)(*plVar9 + 0xd0);
            FUN_0027689c(auStack_30,auStack_60,uVar3,(uint)uVar4 - (uint)uVar3);
            (*pcVar11)(&local_78,plVar9,auStack_30);
            iVar6 = in_x8[4];
            if (iVar6 + local_78 <= *in_x8) {
              *in_x8 = iVar6 + local_78;
            }
            iVar5 = in_x8[5];
            if (iVar5 + local_74 <= in_x8[1]) {
              in_x8[1] = iVar5 + local_74;
            }
            if (in_x8[2] < iVar6 + local_70) {
              in_x8[2] = iVar6 + local_70;
            }
            if (in_x8[3] < iVar5 + local_6c) {
              in_x8[3] = iVar5 + local_6c;
            }
            in_x8[4] = local_68 + iVar6;
            in_x8[5] = local_64 + iVar5;
          }
          goto LAB_0028eac4;
        }
        iVar6 = calculateTabWidth(this,uVar12 & 0xffffffff,in_x8[2]);
        iVar5 = in_x8[2];
      }
      in_x8[2] = iVar5 + iVar6;
    }
LAB_0028eac4:
    uVar12 = uVar12 + 1;
  } while( true );
}

