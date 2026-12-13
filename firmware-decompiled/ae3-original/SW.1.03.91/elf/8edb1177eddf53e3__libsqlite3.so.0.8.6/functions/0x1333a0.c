// 功能：功能未能确认；可见对 sqlite3_realloc 的调用。
// rea decompile_all
// name: FUN_001333a0
// address: 0x1333a0
// body: available
// range: 0x1333a0-0x133503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001333a0(long *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int local_10;
  undefined1 auStack_c [4];
  long local_8;
  
  iVar6 = *(int *)(param_2 + 0x20);
  iVar2 = *(int *)(*param_1 + 0x5c);
  iVar3 = *(int *)((long)*(long **)(param_2 + 0x10) + 0xc);
  lVar7 = 0;
  lVar8 = **(long **)(param_2 + 0x10);
  iVar1 = *(int *)(param_2 + 0x3c);
  if (iVar3 < *(int *)(param_2 + 0x3c)) {
    iVar1 = iVar3;
  }
  do {
    local_8 = 0;
    if (iVar2 == 1) {
      if (iVar1 <= iVar6) goto LAB_00133440;
      iVar3 = iVar6;
      if (*(char *)(lVar8 + iVar6) == '\0') {
        iVar3 = iVar6 + 1;
        if (iVar1 <= iVar3) goto LAB_00133440;
        if (*(char *)(lVar8 + iVar3) == '\0') {
          iVar3 = iVar6 + 2;
          goto LAB_00133438;
        }
      }
    }
    else {
      iVar3 = FUN_001210ac(lVar8 + iVar6,&local_10,auStack_c);
      iVar3 = iVar6 + iVar3 + local_10;
LAB_00133438:
      if (iVar1 <= iVar3) goto LAB_00133440;
    }
    uVar4 = FUN_00113324(lVar8 + iVar3,&local_8);
    iVar6 = iVar3 + (uVar4 & 0xff);
    *(long *)(param_2 + 0x68) = *(long *)(param_2 + 0x68) + local_8;
    if (*(int *)(param_2 + 0x44) <= (int)lVar7) {
      iVar3 = *(int *)(param_2 + 0x44) + 8;
      lVar5 = sqlite3_realloc(*(undefined8 *)(param_2 + 0x48),iVar3 * 4);
      if (lVar5 == 0) {
        *(undefined4 *)((long)param_1 + 0x34) = 7;
LAB_00133440:
        *(int *)(param_2 + 0x40) = (int)lVar7;
        FUN_0012153c(param_1,param_2);
        return;
      }
      *(int *)(param_2 + 0x44) = iVar3;
      *(long *)(param_2 + 0x48) = lVar5;
    }
    *(undefined4 *)(*(long *)(param_2 + 0x48) + lVar7 * 4) = *(undefined4 *)(param_2 + 0x20);
    lVar7 = lVar7 + 1;
    *(int *)(param_2 + 0x20) = iVar6;
  } while( true );
}

