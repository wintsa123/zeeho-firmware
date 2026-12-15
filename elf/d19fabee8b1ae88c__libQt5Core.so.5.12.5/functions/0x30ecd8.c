// 功能：功能未能确认；可见对 QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_0030ecd8
// address: 0x30ecd8
// body: available
// range: 0x30ecd8-0x30edb7 inclusive
// range: 0x30edcc-0x30ee27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0030ecd8(long param_1,ulong param_2,char *param_3,undefined1 *param_4)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  uint *puVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined8 local_18;
  uint *local_10;
  uint *local_8;
  
  uVar6 = *(uint *)(param_1 + 4) >> 1;
  iVar7 = 0;
  while (0 < (int)uVar6) {
    uVar1 = (int)uVar6 >> 1;
    puVar4 = (uint *)FUN_0030fb14(param_1,iVar7 + uVar1);
    if ((*puVar4 >> 4 & 1) == 0) {
      local_10 = puVar4 + 1;
      local_18 = QString::fromLatin1_helper(param_3,(int)param_2);
                    /* try { // try from 0030ed9c to 0030ed9f has its CatchHandler @ 0030edb8 */
      bVar2 = FUN_0030fa60(&local_10,&local_18);
      FUN_00198570(&local_18);
    }
    else {
      local_8 = puVar4 + 1;
      auVar8 = FUN_0030fab0(&local_8);
      bVar2 = FUN_0030e888(auVar8._0_8_,auVar8._8_8_,param_2 & 0xffffffff,param_3);
      bVar2 = bVar2 ^ 1;
    }
    if (bVar2 == 0) {
      iVar7 = iVar7 + uVar1 + 1;
      uVar1 = uVar6 - (uVar1 + 1);
    }
    uVar6 = uVar1;
  }
  if (iVar7 < (int)(*(uint *)(param_1 + 4) >> 1)) {
    uVar5 = FUN_0030fb14(param_1,iVar7);
    cVar3 = FUN_0030ec28(uVar5,param_2,param_3);
    if (cVar3 != '\0') {
      *param_4 = 1;
      return iVar7;
    }
  }
  *param_4 = 0;
  return iVar7;
}

