// 功能：功能未能确认；可见对 glActiveTexture、glBindTexture 的调用。
// rea decompile_all
// name: FUN_004178d0
// address: 0x4178d0
// body: available
// range: 0x4178d0-0x417ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004178d0(long param_1,long param_2,undefined8 param_3)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  undefined4 uVar5;
  float fStack0000000000000004;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float local_20 [8];
  
  local_48 = *(float *)(param_1 + 8);
  local_44 = *(float *)(param_1 + 0xc);
  FUN_00417690(&local_40,param_1 + 8,&local_48);
  FUN_004176b0(local_20,param_1 + 8,param_1 + 0x10);
  FUN_00417690(&local_38,local_20,&local_48);
  uVar5 = *(undefined4 *)(param_1 + 0x28);
  local_20[0] = (float)FUN_0041682c(uVar5,local_40,uStack_3c);
  fVar4 = local_48;
  local_20[0] = local_20[0] + local_48;
  local_20[1] = (float)FUN_00416864(uVar5,local_40,uStack_3c);
  fVar1 = local_44;
  local_20[1] = local_20[1] + local_44;
  local_20[2] = (float)FUN_0041682c(uVar5,local_38,uStack_3c);
  local_20[2] = local_20[2] + fVar4;
  local_20[3] = (float)FUN_00416864(uVar5,local_38,uStack_3c);
  local_20[3] = local_20[3] + fVar1;
  local_20[4] = (float)FUN_0041682c(uVar5,local_40,local_34);
  local_20[4] = local_20[4] + fVar4;
  local_20[5] = (float)FUN_00416864(uVar5,local_40,local_34);
  local_20[5] = local_20[5] + fVar1;
  local_20[6] = (float)FUN_0041682c(uVar5,local_38,local_34);
  local_20[6] = local_20[6] + fVar4;
  fVar4 = (float)FUN_00416864(uVar5,local_38,local_34);
  local_20[7] = fVar4 + fVar1;
  pfVar2 = local_20 + 1;
  do {
    fStack_2c = *pfVar2 + *pfVar2;
    local_30 = pfVar2[-1] + pfVar2[-1];
    FUN_004178b0(&local_28,&local_30,param_2 + 0x10);
    pfVar2[-1] = local_28 - 1.0;
    pfVar3 = pfVar2 + 2;
    *pfVar2 = fStack_24 - 1.0;
    pfVar2 = pfVar3;
  } while (pfVar3 != &fStack0000000000000004);
  FUN_00416c54(param_2);
  glActiveTexture(0x84c0);
  glBindTexture(0xde1,*(undefined4 *)(param_1 + 0x20));
  FUN_00416ca8(param_1,local_20,&DAT_00447988,param_3);
  return;
}

