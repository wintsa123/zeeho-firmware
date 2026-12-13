// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00435838
// address: 0x435838
// body: available
// range: 0x435838-0x43596b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4358c4 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00435838(long *param_1,long *param_2,undefined1 param_3)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  undefined1 *puVar4;
  long *plVar5;
  
  FUN_004161dc(2,"P2P: SD Request for all UPnP services");
  plVar5 = *(long **)(*param_1 + 0x100);
  if (plVar5 == (long *)(*param_1 + 0x100)) {
    FUN_004161dc(2,"P2P: UPnP protocol not available");
    return;
  }
  while ((plVar5 != (long *)(*param_1 + 0x100) &&
         (sVar3 = strlen((char *)plVar5[3]), sVar3 + 6 <= (ulong)(*param_2 - param_2[1])))) {
    puVar4 = (undefined1 *)FUN_00417188(param_2,2);
    FUN_00435568(param_2,2);
    FUN_00435568(param_2,param_3);
    FUN_00435568(param_2,0);
    FUN_00435568(param_2,*(undefined1 *)(plVar5 + 2));
    FUN_004161dc(2,"P2P: Matching UPnP Service: %s",plVar5[3]);
    FUN_00435804(param_2,plVar5[3]);
    iVar2 = FUN_00417188(param_2,0);
    uVar1 = (iVar2 - (int)puVar4) - 2U & 0xffff;
    *puVar4 = (char)uVar1;
    puVar4[1] = (char)(uVar1 >> 8);
    plVar5 = (long *)*plVar5;
  }
  return;
}

