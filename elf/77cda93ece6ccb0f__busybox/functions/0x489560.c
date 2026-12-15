// 功能：功能未能确认；可见将 2 写入 DAT_00528ebc 的操作。
// rea decompile_all
// name: FUN_00489560
// address: 0x489560
// body: available
// range: 0x489560-0x4895eb inclusive
// range: 0x4895f0-0x489683 inclusive
// range: 0x489688-0x489693 inclusive
// range: 0x489698-0x4896d3 inclusive
// range: 0x4896d8-0x489733 inclusive
// range: 0x489738-0x489753 inclusive
// range: 0x489758-0x489763 inclusive
// range: 0x489768-0x48977b inclusive
// range: 0x489780-0x48978b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004896c0) */
/* WARNING: Removing unreachable block (ram,0x00489580) */
/* WARNING: Removing unreachable block (ram,0x004896ac) */
/* WARNING: Removing unreachable block (ram,0x0048959c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00489560(void)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  long local_8;
  
  lVar2 = DAT_00528eb0;
  pcVar1 = _DAT_00528ea8;
  local_8 = 0;
  if (DAT_00528ebc == 0) {
    DAT_00528e90 = &DAT_00528e98;
    DAT_00528ebc = 2;
  }
  if (DAT_00528e9c == 0) {
    if (DAT_00528eb0 != 0) {
      local_8 = DAT_00528eb0;
      if (_DAT_00528e98 == 0) {
        if (*_DAT_00528ea8 == '\0') {
          pcVar6 = "";
        }
        else {
          pcVar6 = ": ";
        }
        uVar4 = FUN_00415540(&DAT_005047d0,DAT_00528eb0,5);
        iVar3 = FUN_00429770(&local_8,"%s%s%s",pcVar1,pcVar6,uVar4);
      }
      else {
        if (*_DAT_00528ea8 == '\0') {
          pcVar6 = "";
        }
        else {
          pcVar6 = ": ";
        }
        uVar4 = FUN_00415540(&DAT_005047d0,DAT_00528eb0,5);
        uVar5 = FUN_00439f10(_DAT_00528e98);
        iVar3 = FUN_00429770(&local_8,"%s%s%s: %s",pcVar1,pcVar6,uVar4,uVar5);
      }
      lVar2 = DAT_00528eb0;
      if (iVar3 != -1) {
        iVar3 = FUN_00400fc0(DAT_00528eb0,"out of memory");
        if (iVar3 != 0) {
          FUN_00437fd0(lVar2);
        }
        DAT_00528eb0 = local_8;
      }
      DAT_00528e9c = 1;
      return local_8;
    }
  }
  else if (DAT_00528eb0 != 0) {
    iVar3 = FUN_00400fc0(DAT_00528eb0,"out of memory");
    if (iVar3 == 0) {
      DAT_00528eb0 = 0;
    }
    else {
      FUN_00437fd0(lVar2);
      DAT_00528eb0 = 0;
    }
  }
  return local_8;
}

