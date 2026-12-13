// 功能：功能未能确认；可见对 sscanf 的调用。
// rea decompile_all
// name: FUN_0018e630
// address: 0x18e630
// body: available
// range: 0x18e630-0x18e7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0018e630(long *param_1,int param_2)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  byte *param0;
  long lVar4;
  ushort local_a;
  ushort local_8;
  ushort local_6;
  int local_4;
  
  param0 = (byte *)*param_1;
  uVar3 = (uint)*param0;
  if (param_2 == 0) {
    if (uVar3 == 0) {
      return 0;
    }
    if ((uVar3 - 0x2b & 0xfd) == 0) goto LAB_0018e6f0;
    lVar4 = -1;
    if (9 < uVar3 - 0x30) {
      return 0;
    }
  }
  else {
    if ((uVar3 - 0x2b & 0xfd) != 0) {
      local_8 = 0;
      local_6 = 0;
      local_4 = 0;
      lVar4 = -1;
      iVar1 = sscanf((char *)param0,"%hu%n:%hu%n:%hu%n",&local_a,&local_4,&local_8,&local_4,&local_6
                     ,&local_4);
      if (0 < iVar1) goto LAB_0018e740;
      goto LAB_0018e6a4;
    }
LAB_0018e6f0:
    param0 = param0 + 1;
    lVar4 = -1;
    if (uVar3 == 0x2d) {
      lVar4 = 1;
    }
  }
  *param_1 = (long)param0;
  local_8 = 0;
  local_6 = 0;
  local_4 = 0;
  iVar1 = sscanf((char *)param0,"%hu%n:%hu%n:%hu%n",&local_a,&local_4,&local_8,&local_4,&local_6,
                 &local_4);
  if (0 < iVar1) {
LAB_0018e740:
    uVar2 = FUN_0018dfe8(local_6,local_8,local_a);
    (&DAT_002497a8)[(long)param_2 * 6] = (uVar2 & 0xffffffff) * lVar4;
    *param_1 = (long)(param0 + local_4);
    return 1;
  }
  if (param_2 == 0) {
    DAT_002497a8 = 0;
    return 0;
  }
LAB_0018e6a4:
  DAT_002497d8 = DAT_002497a8 + 0xe10;
  *param_1 = (long)(param0 + local_4);
  return 1;
}

