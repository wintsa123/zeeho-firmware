// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00410378
// address: 0x410378
// body: available
// range: 0x410378-0x41048f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x410388 to 0x4101c0 FUN_004101c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x410398 to 0x42cdc8 FUN_0042cdc8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00410378(long param_1,byte *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  char *pcVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  if (param_4 == 0) {
    return "<empty>";
  }
  if (param_3 == 0 && param_4 == 6) {
    pcVar4 = (char *)FUN_004101c0();
    return pcVar4;
  }
  if (param_3 == 1) {
    pcVar4 = (char *)FUN_0042cdc8(param_1,param_2,param_4);
    return pcVar4;
  }
  lVar5 = FUN_0040ffc8(param_1,param_2,param_4);
  pcVar4 = *(char **)(lVar5 + 8);
  if (pcVar4 == (char *)0x0) {
    puVar6 = malloc((ulong)(uint)(param_4 * 3));
    *(undefined1 **)(lVar5 + 8) = puVar6;
    if (puVar6 == (undefined1 *)0x0) {
      puVar6 = (undefined1 *)(**(code **)(param_1 + 0xa0))(param_1,"linkaddr_string: malloc");
    }
    uVar3 = (&DAT_0046dcd0)[(ulong)*param_2 & 0xf];
    *puVar6 = (&DAT_0046dcd0)[*param_2 >> 4];
    puVar6[1] = uVar3;
    pbVar1 = param_2 + (ulong)(param_4 - 1) + 1;
    puVar7 = puVar6 + 2;
    while (param_2 = param_2 + 1, param_2 != pbVar1) {
      bVar2 = *param_2;
      *puVar7 = 0x3a;
      puVar7[1] = (&DAT_0046dcd0)[bVar2 >> 4];
      puVar7[2] = (&DAT_0046dcd0)[(ulong)bVar2 & 0xf];
      puVar7 = puVar7 + 3;
    }
    (puVar6 + 2)[(ulong)(param_4 - 1) * 3] = 0;
    pcVar4 = *(char **)(lVar5 + 8);
  }
  return pcVar4;
}

