// 功能：读取 QTextEngine 的宽度。
// rea decompile_all
// name: QTextEngine::width
// address: 0x28e74c
// body: available
// range: 0x28e74c-0x28e96b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::width(int, int) const */

int __thiscall QTextEngine::width(QTextEngine *this,int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  undefined1 auStack_30 [16];
  long local_20;
  long local_10;
  
  uVar11 = 0;
  itemize(this);
  iVar13 = 0;
  do {
    lVar12 = **(long **)(this + 0x98);
    if (*(int *)(lVar12 + 4) <= (int)uVar11) {
      return iVar13;
    }
    lVar8 = *(long *)(lVar12 + 0x10) + uVar11 * 0x20;
    lVar6 = lVar12 + lVar8;
    iVar5 = *(int *)(lVar12 + lVar8);
    iVar4 = FUN_00289e28(this + 0x98,uVar11 & 0xffffffff);
    if (param_1 + param_2 <= iVar5) {
      return iVar13;
    }
    if (param_1 < iVar5 + iVar4) {
      if (*(short *)(lVar6 + 8) == 0) {
        shape(this,(int)uVar11);
      }
      bVar1 = *(byte *)(lVar6 + 5) & 0xf;
      if (bVar1 == 8) {
        iVar5 = *(int *)(lVar6 + 0x18);
      }
      else {
        if (bVar1 != 7) {
          lVar10 = *(long *)(this + 0x98);
          uVar2 = *(ushort *)(lVar6 + 8);
          FUN_0027689c(auStack_30,lVar10 + 0x20,*(undefined4 *)(lVar6 + 0x1c),uVar2);
          lVar12 = *(long *)(lVar10 + 0x18) + (long)*(int *)(lVar12 + lVar8) * 2;
          iVar7 = param_1 - iVar5;
          if (iVar7 < 1) {
            iVar7 = 0;
LAB_0028e908:
            if (iVar4 <= iVar7) goto LAB_0028e820;
          }
          else {
            lVar8 = (long)iVar7;
            sVar3 = *(short *)(lVar12 + lVar8 * 2);
            if (*(short *)(lVar12 + lVar8 * 2 + -2) != sVar3) goto LAB_0028e908;
            do {
              iVar7 = (int)lVar8;
              if (iVar4 <= iVar7) goto LAB_0028e820;
              lVar8 = lVar8 + 1;
            } while (*(short *)(lVar12 + lVar8 * 2 + -2) == sVar3);
          }
          uVar9 = (ulong)*(ushort *)(lVar12 + (long)iVar7 * 2);
          iVar5 = (param_1 + param_2 + -1) - iVar5;
          if (iVar4 <= iVar5) {
            iVar5 = iVar4 + -1;
          }
          lVar6 = (long)iVar5;
          lVar8 = lVar6 * 2;
          do {
            iVar5 = (int)lVar6;
            if (iVar4 <= iVar5) {
              if (iVar5 == iVar4) goto LAB_0028e91c;
              break;
            }
            lVar6 = lVar6 + 1;
          } while (*(short *)(lVar12 + lVar6 * 2 + -2) == *(short *)(lVar12 + lVar8));
          uVar2 = *(ushort *)(lVar12 + (long)iVar5 * 2);
LAB_0028e91c:
          for (; (int)uVar9 < (int)(uint)uVar2; uVar9 = uVar9 + 1) {
            iVar13 = iVar13 + ((uint)(((ulong)*(byte *)(local_10 + uVar9) ^ 2) >> 1) & 1) *
                              *(int *)(local_20 + uVar9 * 4);
          }
          goto LAB_0028e820;
        }
        iVar5 = calculateTabWidth(this,uVar11 & 0xffffffff,iVar13);
      }
      iVar13 = iVar13 + iVar5;
    }
LAB_0028e820:
    uVar11 = uVar11 + 1;
  } while( true );
}

