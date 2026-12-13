// 功能：功能未能确认；可见对 CsrMblkReadTail、CsrMblkGetLength 的调用。
// rea decompile_all
// name: CRC_FLOW_CheckFcs
// address: 0x4ebd50
// body: available
// range: 0x4ebd50-0x4ebe1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool CRC_FLOW_CheckFcs(undefined8 param_1,short *param_2,byte *param_3)

{
  undefined8 uVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar6;
  byte *pbVar5;
  undefined8 local_18 [2];
  short local_8 [3];
  short local_2;
  
  local_18[0] = param_1;
  sVar2 = CsrMblkReadTail(local_18,local_8,2);
  uVar1 = local_18[0];
  if (sVar2 != 2) {
    return false;
  }
  uVar4 = 0;
  *param_2 = *param_2 + -2;
  pbVar6 = param_3;
  do {
    pbVar5 = pbVar6 + 1;
    uVar4 = (uint)*(ushort *)(&DAT_005ef558 + (long)(int)((*pbVar6 ^ uVar4) & 0xff) * 2) ^
            uVar4 >> 8;
    pbVar6 = pbVar5;
  } while (param_3 + 4 != pbVar5);
  local_2 = (short)uVar4;
  uVar3 = CsrMblkGetLength(local_18[0]);
  CsrMblkIterateRegion(uVar1,0,uVar3,&LAB_004ebc70,&local_2);
  return local_2 == local_8[0];
}

