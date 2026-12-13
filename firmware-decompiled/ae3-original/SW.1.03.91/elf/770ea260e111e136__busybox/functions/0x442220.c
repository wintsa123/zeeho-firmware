// 功能：功能未能确认；可见对 sync、sleep 的调用。
// rea decompile_all
// name: FUN_00442220
// address: 0x442220
// body: available
// range: 0x442220-0x442303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x442280 to 0x4060c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00442220(void)

{
  long lVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  lVar1 = DAT_004be038;
  if (*(int *)(DAT_004be038 + 0x30) == 0) {
    if (*(char *)(DAT_004be038 + 0xa18) != '\0') {
      *(undefined1 *)(DAT_004be038 + 0xa90) = 1;
    }
    if (*(char *)(lVar1 + 0xa40) != '\0') {
      *(undefined1 *)(lVar1 + 0xa90) = 1;
    }
    if (*(char *)(lVar1 + 0xa68) != '\0') {
      *(undefined1 *)(lVar1 + 0xa90) = 1;
    }
    puVar3 = (undefined4 *)(lVar1 + 0xa80);
    for (iVar2 = 3; iVar2 < *(int *)(lVar1 + 0x10); iVar2 = iVar2 + 1) {
      if (*(char *)(puVar3 + 4) != '\0') {
        *(undefined2 *)(*(long *)(puVar3 + 2) + 0x1fe) = 0xaa55;
        uVar4 = *(undefined8 *)(puVar3 + 2);
        FUN_00441e8c(*puVar3);
        FUN_00408dc0(3,uVar4,*(undefined4 *)(lVar1 + 0x18));
      }
      puVar3 = puVar3 + 10;
    }
  }
  puts("The partition table has been altered.");
  puts("Calling ioctl() to re-read partition table");
  sync();
  sleep(1);
  iVar2 = FUN_0040937c(3,0x125f,0,
                       "WARNING: rereading partition table failed, kernel still uses old table");
                    /* WARNING: Subroutine does not return */
  exit((uint)(iVar2 != 0));
}

