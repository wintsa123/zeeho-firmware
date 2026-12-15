// 功能：功能未能确认；可见对 wmove、wclrtoeol 的调用。
// rea decompile_all
// name: FUN_001065f8
// address: 0x1065f8
// body: available
// range: 0x1065f8-0x1067bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001065f8(long param_1,int param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  ushort *puVar8;
  
  puVar8 = *(ushort **)(param_1 + 0x48);
  iVar1 = *(int *)(puVar8 + 8);
  lVar6 = *(long *)(puVar8 + 0x34) + (long)(iVar1 * param_2);
  iVar4 = param_4;
  iVar3 = FUN_00105170(lVar6,iVar1);
  iVar1 = iVar1 - (iVar3 - (int)lVar6);
  iVar4 = iVar4 + 1;
  if (iVar1 < iVar4) {
    if ((*(int *)(puVar8 + 6) + -1 == param_2) && ((*puVar8 >> 3 & 1) != 0)) {
      cVar2 = FUN_00106250(puVar8,1);
      if (cVar2 == '\0') {
        return -1;
      }
      lVar6 = *(long *)(puVar8 + 0x34) + (long)(param_2 * *(int *)(puVar8 + 8));
    }
    if (param_2 < *(int *)(puVar8 + 6) + -1) {
      iVar3 = *(int *)(puVar8 + 8);
      iVar4 = FUN_00105140(lVar6 + ((long)iVar3 - (long)iVar4),iVar4);
      uVar5 = FUN_00105198(lVar6,iVar4 - (int)lVar6);
      iVar7 = (int)uVar5 - (int)lVar6;
      iVar4 = FUN_001065f8(param_1,param_2 + 1,uVar5,iVar3 - (iVar1 + iVar7));
      if (iVar4 == 0) {
        wmove(*(undefined8 *)(param_1 + 0x38),param_2,iVar7);
        wclrtoeol(*(undefined8 *)(param_1 + 0x38));
        wmove(*(undefined8 *)(param_1 + 0x38),param_2,0);
        winsnstr(*(undefined8 *)(param_1 + 0x38),param_3,param_4);
        wmove(*(undefined8 *)(param_1 + 0x38),param_2,param_4);
        winsnstr(*(undefined8 *)(param_1 + 0x38),&DAT_0011b328,1);
      }
    }
    else {
      iVar4 = -0xc;
    }
  }
  else {
    iVar4 = 0;
    wmove(*(undefined8 *)(param_1 + 0x38),param_2,0);
    winsnstr(*(undefined8 *)(param_1 + 0x38),param_3,param_4);
    wmove(*(undefined8 *)(param_1 + 0x38),param_2,param_4);
    winsnstr(*(undefined8 *)(param_1 + 0x38),&DAT_0011b328,1);
  }
  return iVar4;
}

