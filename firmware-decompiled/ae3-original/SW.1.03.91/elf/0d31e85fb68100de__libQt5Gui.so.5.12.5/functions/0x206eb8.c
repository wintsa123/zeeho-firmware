// 功能：功能未能确认；可见对 QByteArray::mid、QByteArray::toInt 的调用。
// rea decompile_all
// name: FUN_00206eb8
// address: 0x206eb8
// body: available
// range: 0x206eb8-0x207043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00206eb8(int *param_1,long *param_2)

{
  byte *pbVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  byte bVar7;
  int iVar8;
  char local_9;
  bool abStack_8 [8];
  
  iVar8 = 4;
  iVar5 = 0;
  param_1[0] = 0;
  param_1[1] = -1;
  param_1[2] = -1;
  param_1[3] = -1;
  param_1[4] = -1;
  do {
    lVar4 = *param_2;
    if (*(int *)(lVar4 + 4) <= iVar5) {
      return;
    }
    lVar2 = lVar4 + *(long *)(lVar4 + 0x10);
    bVar7 = *(byte *)(lVar2 + iVar5);
    if (((bVar7 == 0x2b) || (bVar7 == 0x2d)) || (bVar7 == 0x78)) {
      iVar3 = iVar5 + 1;
    }
    else {
      if (9 < bVar7 - 0x30) {
        return;
      }
      bVar7 = 0x78;
      iVar3 = iVar5;
    }
    lVar6 = (long)iVar3;
    do {
      iVar5 = (int)lVar6;
      if (*(int *)(lVar4 + 4) <= iVar5) break;
      pbVar1 = (byte *)(lVar2 + lVar6);
      lVar6 = lVar6 + 1;
    } while (*pbVar1 - 0x30 < 10);
    QByteArray::mid((int)param_2,iVar3);
    iVar3 = QByteArray::toInt(abStack_8,(int)&local_9);
    FUN_002016dc(abStack_8);
    if (local_9 == '\0') {
      return;
    }
    if (iVar3 < 0) {
      return;
    }
    if (bVar7 == 0x2d) {
LAB_00206fb4:
      if (param_1[1] < 0) {
        param_1[1] = iVar3;
        if (bVar7 == 0x2d) {
          *param_1 = 1;
        }
      }
      else {
        param_1[2] = iVar3;
        if (bVar7 == 0x2d) {
          *param_1 = (*param_1 == 1) + 2;
        }
      }
    }
    else if (bVar7 == 0x78) {
      if (param_1[3] < 0) {
        param_1[3] = iVar3;
      }
      else {
        param_1[4] = iVar3;
      }
    }
    else if (bVar7 == 0x2b) goto LAB_00206fb4;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      return;
    }
  } while( true );
}

