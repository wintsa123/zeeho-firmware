// 功能：功能未能确认；可见对 putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_00442304
// address: 0x442304
// body: available
// range: 0x442304-0x4423eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4423bc to 0x408f04 <EXTERNAL>::putchar_unlocked (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00442304(void)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uchar param1;
  ulong uVar5;
  uint uVar6;
  uint local_10 [4];
  
  uVar5 = 0;
  while( true ) {
    local_10[2] = (uint)uVar5;
    if ((&PTR_DAT_00489100)[uVar5] == (undefined *)0x0) break;
    uVar5 = (ulong)(local_10[2] + 1);
  }
  uVar3 = (local_10[2] + 2) / 3;
  uVar6 = 0;
  iVar4 = 0;
  uVar5 = 0;
  local_10[1] = uVar3 + ((local_10[2] + 1) - uVar3 >> 1);
  param1 = '\n';
  local_10[0] = uVar3;
  do {
    printf("%c%2x %-22.22s",param1,(uint)(byte)*(&PTR_DAT_00489100)[uVar5],
           (&PTR_DAT_00489100)[uVar5] + 1);
    lVar1 = (long)iVar4;
    iVar4 = iVar4 + 1;
    uVar2 = uVar6 + local_10[lVar1];
    if ((iVar4 < 3) && (uVar2 < local_10[iVar4])) {
      if (uVar3 <= uVar6) {
LAB_004423a8:
        iVar4 = putchar_unlocked(10);
        return iVar4;
      }
      param1 = ' ';
    }
    else {
      uVar6 = uVar6 + 1;
      if (uVar3 <= uVar6) goto LAB_004423a8;
      iVar4 = 0;
      param1 = '\n';
      uVar2 = uVar6;
    }
    uVar5 = (ulong)uVar2;
  } while( true );
}

