// 功能：功能未能确认；可见对 dbgprintf、__ctype_b_loc 的调用。
// rea decompile_all
// name: decodeSyslogName
// address: 0x421114
// body: available
// range: 0x421114-0x421233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x421194 to 0x40d760 <EXTERNAL>::atoi (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int decodeSyslogName(byte *param_1,undefined8 *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  ushort **ppuVar4;
  long lVar5;
  ushort *puVar6;
  byte local_50 [80];
  
  if (Debug != 0) {
    dbgprintf("symbolic name: %s",param_1);
  }
  ppuVar4 = __ctype_b_loc();
  iVar2 = Debug;
  puVar6 = *ppuVar4;
  if ((puVar6[*param_1] >> 0xb & 1) != 0) {
    if (Debug != 0) {
      dbgprintf("\n");
    }
    iVar2 = atoi((char *)param_1);
    return iVar2;
  }
  lVar5 = 0;
  strncpy((char *)local_50,(char *)param_1,0x4f);
  while( true ) {
    bVar1 = local_50[lVar5];
    if (bVar1 == 0) break;
    if ((puVar6[bVar1] >> 8 & 1) != 0) {
      iVar3 = tolower((uint)bVar1);
      local_50[lVar5] = (byte)iVar3;
    }
    lVar5 = lVar5 + 1;
  }
  while( true ) {
    if ((char *)*param_2 == (char *)0x0) {
      if (iVar2 != 0) {
        dbgprintf("\n");
      }
      return -1;
    }
    iVar3 = strcmp((char *)local_50,(char *)*param_2);
    if (iVar3 == 0) break;
    param_2 = param_2 + 2;
  }
  if (iVar2 != 0) {
    dbgprintf(" ==> %d\n",*(undefined4 *)(param_2 + 1));
  }
  return *(int *)(param_2 + 1);
}

