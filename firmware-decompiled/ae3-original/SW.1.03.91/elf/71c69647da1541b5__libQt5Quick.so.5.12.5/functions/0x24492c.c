// 功能：功能未能确认；函数体调用了 FUN_00244618、FUN_002448c4。
// rea decompile_all
// name: FUN_0024492c
// address: 0x24492c
// body: available
// range: 0x24492c-0x244a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0024492c(undefined8 *param_1,undefined8 param_2,long *param_3,undefined8 param_4)

{
  short sVar1;
  short *psVar2;
  long extraout_x9;
  int iVar3;
  undefined4 extraout_w10;
  long extraout_x11;
  long extraout_x12;
  undefined8 local_10;
  undefined4 local_8;
  int local_4;
  
  FUN_00244618(param_3);
  iVar3 = 0;
  while( true ) {
    psVar2 = (short *)*param_3;
    sVar1 = *psVar2;
    if ((sVar1 == 0) || (sVar1 == 0x3e)) goto LAB_00244a2c;
    if (sVar1 == 0x3d) break;
    iVar3 = iVar3 + 1;
    *param_3 = (long)(psVar2 + 1);
  }
  sVar1 = psVar2[1];
  *param_3 = (long)(psVar2 + 1);
  if ((sVar1 == 0x27) || (sVar1 == 0x22)) {
    *param_3 = (long)(psVar2 + 2);
    if ((iVar3 != 0) && (FUN_002448c4(&local_10,param_2,param_3,param_4), local_4 != 0)) {
      param_1[2] = local_10;
      *param_1 = param_4;
      *(int *)(param_1 + 1) = (int)(extraout_x9 - (extraout_x11 + extraout_x12) >> 1);
      *(undefined4 *)((long)param_1 + 0xc) = extraout_w10;
      *(undefined4 *)(param_1 + 3) = local_8;
      *(int *)((long)param_1 + 0x1c) = local_4;
      return param_1;
    }
  }
  else {
    while( true ) {
      sVar1 = *(short *)*param_3;
      if ((sVar1 == 0x3e) || (sVar1 == 0)) break;
      *param_3 = (long)((short *)*param_3 + 1);
    }
  }
LAB_00244a2c:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return param_1;
}

