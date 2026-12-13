// 功能：功能未能确认；可见对 gpgrt_lock_lock、gpgrt_lock_unlock 的调用。
// rea decompile_all
// name: FUN_00113ca8
// address: 0x113ca8
// body: available
// range: 0x113ca8-0x113daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x113d5c to 0x10bbd0 <EXTERNAL>::gpgrt_lock_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00113ca8(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  puVar3 = &DAT_001aa720;
  iVar5 = 0;
  gpgrt_lock_lock(&DAT_001a62c0);
  do {
    if (param_1 == 0) {
      if (*(int *)(puVar3 + 3) != 0) {
        pcVar1 = "secmem usage:";
        if (puVar3 != &DAT_001aa720) {
          pcVar1 = "";
        }
        FUN_0010dd60("%-13s %u/%lu bytes in %u blocks\n",pcVar1,*(undefined4 *)(puVar3 + 4),
                     puVar3[2],*(undefined4 *)((long)puVar3 + 0x24));
      }
    }
    else {
      puVar4 = (undefined4 *)puVar3[1];
      iVar6 = 0;
      while (iVar2 = FUN_00112f3c(puVar3,puVar4), iVar2 != 0) {
        pcVar1 = "used";
        if ((puVar4[1] & 1) == 0) {
          pcVar1 = "free";
        }
        FUN_0010dd60("SECMEM: pool %d %s block %i size %i\n",iVar5,pcVar1,iVar6,*puVar4);
        puVar4 = (undefined4 *)FUN_00112f64(puVar3,puVar4);
        iVar6 = iVar6 + 1;
      }
    }
    puVar3 = (undefined8 *)*puVar3;
    iVar5 = iVar5 + 1;
  } while (puVar3 != (undefined8 *)0x0);
  gpgrt_lock_unlock(&DAT_001a62c0);
  return;
}

