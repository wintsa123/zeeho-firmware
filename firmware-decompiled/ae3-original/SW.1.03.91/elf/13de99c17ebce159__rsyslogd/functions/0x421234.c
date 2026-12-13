// 功能：读取 SubString。
// rea decompile_all
// name: getSubString
// address: 0x421234
// body: available
// range: 0x421234-0x42132b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 getSubString(undefined8 *param_1,byte *param_2,long param_3,byte param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  ushort **ppuVar4;
  undefined8 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  pbVar7 = (byte *)*param_1;
  pbVar6 = param_2;
  while( true ) {
    bVar2 = *pbVar7;
    if (param_4 == 0x20) {
      ppuVar4 = __ctype_b_loc();
      if (((*ppuVar4)[bVar2] >> 0xd & 1) != 0) goto LAB_0042127c;
    }
    else if (bVar2 == param_4) goto LAB_00421318;
    if (((bVar2 == 10) || (bVar2 == 0)) || (param_2 + (param_3 - (long)pbVar6) < (byte *)0x2))
    break;
    pbVar7 = pbVar7 + 1;
    *pbVar6 = bVar2;
    pbVar6 = pbVar6 + 1;
  }
  if (param_4 == 0x20) {
LAB_0042127c:
    ppuVar4 = __ctype_b_loc();
    uVar3 = ((*ppuVar4)[bVar2] ^ 0x2000) >> 0xd & 1;
  }
  else {
LAB_00421318:
    uVar3 = (uint)(param_4 != bVar2);
  }
  if (((uVar3 == 0) || (bVar2 == 10)) || (bVar2 == 0)) {
    uVar5 = 0;
  }
  else {
    dbgprintf("in getSubString, error Src buffer > Dst buffer\n");
    uVar5 = 1;
  }
  pbVar1 = pbVar7 + 1;
  if (*pbVar7 == 0 || *pbVar7 == 10) {
    pbVar1 = pbVar7;
  }
  *param_1 = pbVar1;
  *pbVar6 = 0;
  return uVar5;
}

