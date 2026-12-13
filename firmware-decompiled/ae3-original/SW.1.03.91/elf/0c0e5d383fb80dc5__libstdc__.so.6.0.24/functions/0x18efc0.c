// 功能：功能未能确认；可见调用方 __gxx_personality_v0。
// rea decompile_all
// name: FUN_0018efc0
// address: 0x18efc0
// body: available
// range: 0x18efc0-0x18f053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0018efc0(long param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  byte bVar1;
  ulong uVar2;
  char cVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar8;
  byte *pbVar7;
  undefined8 local_8;
  
  pbVar7 = (byte *)(*(long *)(param_1 + 0x18) + ~param_4);
  local_8 = param_3;
  while( true ) {
    uVar5 = 0;
    uVar6 = 0;
    pbVar8 = pbVar7;
    do {
      pbVar7 = pbVar8 + 1;
      bVar1 = *pbVar8;
      uVar2 = uVar6 & 0x3f;
      uVar6 = (ulong)((int)uVar6 + 7);
      uVar5 = uVar5 | ((ulong)bVar1 & 0x7f) << uVar2;
      pbVar8 = pbVar7;
    } while ((char)bVar1 < '\0');
    if (uVar5 == 0) break;
    uVar4 = FUN_0018eef0(param_1);
    cVar3 = FUN_0018ed20(uVar4,param_2,&local_8);
    if (cVar3 != '\0') {
      return cVar3;
    }
  }
  return '\0';
}

