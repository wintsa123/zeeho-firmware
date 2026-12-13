// 功能：功能未能确认；可见对 PutBit 的调用。
// rea decompile_all
// name: AudioAACENCSortBookNumbers
// address: 0x10e270
// body: available
// range: 0x10e270-0x10e3b3 inclusive
// range: 0x10e3b8-0x10e3c3 inclusive
// range: 0x10e3c8-0x10e51b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AudioAACENCSortBookNumbers(long param_1,undefined8 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_c;
  int *local_8;
  
  iVar10 = *(int *)(param_1 + 0x214);
  bVar4 = *(int *)(param_1 + 8) == 2;
  iVar6 = 5;
  if (bVar4) {
    iVar6 = 3;
  }
  iVar8 = 0x1f;
  if (bVar4) {
    iVar8 = 7;
  }
  iVar3 = 0;
  if (iVar10 != 0) {
    iVar3 = *(int *)(param_1 + 0x23c) / iVar10;
  }
  if (iVar10 < 1) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x63c);
  iVar11 = 1;
  iVar13 = 0;
  local_c = 0;
  iVar12 = iVar3;
  local_8 = piVar1;
  do {
    iVar7 = *local_8;
    if (param_3 == 0) {
      iVar13 = iVar13 + 4;
      lVar5 = (long)iVar11;
      iVar9 = 1;
      if (iVar11 < iVar12) {
        do {
          while( true ) {
            iVar2 = piVar1[lVar5];
            if (iVar2 == iVar7) break;
            iVar7 = iVar6 + iVar13 + iVar6;
            if (iVar8 != iVar9) {
              iVar7 = iVar6 + iVar13;
            }
            iVar13 = iVar7 + 4;
LAB_0010e320:
            iVar9 = 1;
            lVar5 = lVar5 + 1;
            iVar7 = iVar2;
            if (iVar12 <= (int)lVar5) goto LAB_0010e360;
          }
          if (iVar8 == iVar9) {
            iVar13 = iVar13 + iVar6;
            goto LAB_0010e320;
          }
          lVar5 = lVar5 + 1;
          iVar9 = iVar9 + 1;
          iVar7 = iVar2;
        } while ((int)lVar5 < iVar12);
LAB_0010e360:
        iVar13 = iVar6 + iVar13;
        if (iVar8 != iVar9) goto LAB_0010e36c;
      }
LAB_0010e3e0:
      iVar13 = iVar13 + iVar6;
    }
    else {
      PutBit(param_2,(long)iVar7,4);
      iVar13 = iVar13 + 4;
      lVar5 = (long)iVar11;
      iVar10 = 1;
      if (iVar11 < iVar12) {
        do {
          while (piVar1[lVar5] != iVar7) {
            PutBit(param_2,(long)iVar10,iVar6);
            iVar13 = iVar6 + iVar13;
            if (iVar8 == iVar10) {
              iVar13 = iVar13 + iVar6;
              PutBit(param_2,0,iVar6);
            }
            iVar13 = iVar13 + 4;
            iVar10 = 1;
            PutBit(param_2,(long)piVar1[lVar5]);
            iVar7 = piVar1[lVar5];
LAB_0010e45c:
            lVar5 = lVar5 + 1;
            if (iVar12 <= (int)lVar5) goto LAB_0010e4b8;
          }
          bVar4 = iVar8 != iVar10;
          iVar10 = iVar10 + 1;
          if (bVar4) goto LAB_0010e45c;
          lVar5 = lVar5 + 1;
          iVar13 = iVar13 + iVar6;
          iVar10 = 1;
          PutBit(param_2,iVar8,iVar6);
        } while ((int)lVar5 < iVar12);
LAB_0010e4b8:
        PutBit(param_2,(long)iVar10,iVar6);
        iVar13 = iVar13 + iVar6;
        if (iVar10 == iVar8) {
          PutBit(param_2,0,iVar6);
          iVar10 = *(int *)(param_1 + 0x214);
          goto LAB_0010e3e0;
        }
      }
      else {
        iVar13 = iVar6 + iVar13;
        PutBit(param_2,1,iVar6);
      }
      iVar10 = *(int *)(param_1 + 0x214);
    }
LAB_0010e36c:
    iVar12 = iVar12 + iVar3;
    iVar11 = iVar11 + iVar3;
    local_c = local_c + 1;
    local_8 = local_8 + iVar3;
    if (iVar10 <= local_c) {
      return iVar13;
    }
  } while( true );
}

