// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00412fe8
// address: 0x412fe8
// body: available
// range: 0x412fe8-0x41314b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x413138 to 0x405200 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00412fe8(long param_1,void *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int *__ptr;
  undefined8 *puVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 *__dest;
  
  puVar8 = *(undefined8 **)(param_1 + 0x220);
  if (puVar8 != (undefined8 *)0x0) {
    __dest = puVar8;
    uVar10 = 0;
    while (*(uint *)(param_1 + 0x228) != uVar10) {
      if ((void *)*__dest == param_2) {
        memmove(__dest,puVar8 + (uVar10 + 1),(ulong)((*(uint *)(param_1 + 0x228) - 1) - uVar10) << 3
               );
        *(int *)(param_1 + 0x228) = *(int *)(param_1 + 0x228) + -1;
        break;
      }
      __dest = __dest + 1;
      uVar10 = uVar10 + 1;
    }
  }
  FUN_00412dfc(param_1,param_2,0);
  FUN_00412de4(param_2);
  FUN_00412de4((long)param_2 + 0x10);
  uVar9 = *(undefined8 *)((long)param_2 + 0x60);
  uVar1 = *(undefined4 *)((long)param_2 + 0x20);
  *(long *)(param_1 + 0x210) = *(long *)(param_1 + 0x210) + -1;
  uVar2 = *(undefined1 *)((long)param_2 + 0x34);
  uVar3 = *(undefined1 *)((long)param_2 + 0x35);
  uVar4 = *(undefined1 *)((long)param_2 + 0x30);
  uVar5 = *(undefined1 *)((long)param_2 + 0x31);
  uVar6 = *(undefined1 *)((long)param_2 + 0x32);
  uVar7 = *(undefined1 *)((long)param_2 + 0x33);
  uVar9 = FUN_004151ec((long)param_2 + 0x3c,uVar9);
  FUN_0041654c(param_1,2,
               "BSS: Remove id %u BSSID %02x:%02x:%02x:%02x:%02x:%02x SSID \'%s\' due to %s",uVar1,
               uVar4,uVar5,uVar6,uVar7,uVar2,uVar3,uVar9,param_3);
  FUN_004129ec(param_1,(long)param_2 + 0x30,*(undefined4 *)((long)param_2 + 0x20));
  __ptr = *(int **)((long)param_2 + 0xa0);
  if (__ptr != (int *)0x0) {
    if (*__ptr + -1 == 0) {
      free(__ptr);
    }
    else {
      *__ptr = *__ptr + -1;
    }
  }
  free(param_2);
  return;
}

