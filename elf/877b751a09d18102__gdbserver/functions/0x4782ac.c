// 功能：功能未能确认；可见对 fcntl、__errno_location 的调用。
// rea decompile_all
// name: FUN_004782ac
// address: 0x4782ac
// body: available
// range: 0x4782ac-0x47855b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00478340) */
/* WARNING: Removing unreachable block (ram,0x00478500) */
/* WARNING: Removing unreachable block (ram,0x0047836c) */
/* WARNING: Removing unreachable block (ram,0x004784d4) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x00478390 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_004782ac(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int local_b4;
  ulong local_30;
  
  if (param_2 == 0x406) {
    if (DAT_004d3488 < 0) {
      local_b4 = FUN_004782ac(param_1,0,(undefined4)local_30);
    }
    else {
      local_b4 = fcntl(param_1,0x406,local_30 & 0xffffffff);
      if ((local_b4 < 0) && (piVar3 = __errno_location(), *piVar3 == 0x16)) {
        local_b4 = FUN_004782ac(param_1,0,(undefined4)local_30);
        if (local_b4 < 0) {
          return local_b4;
        }
        DAT_004d3488 = -1;
      }
      else {
        DAT_004d3488 = 1;
      }
    }
    if (((-1 < local_b4) && (DAT_004d3488 == -1)) &&
       ((uVar1 = fcntl(local_b4,1), (int)uVar1 < 0 ||
        (iVar2 = fcntl(local_b4,2,(ulong)(uVar1 | 1)), iVar2 == -1)))) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      close(local_b4);
      piVar3 = __errno_location();
      *piVar3 = iVar2;
      local_b4 = -1;
    }
  }
  else {
    local_b4 = fcntl(param_1,param_2,local_30);
  }
  return local_b4;
}

