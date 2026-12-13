// 功能：功能未能确认；可见对 glBufferData 的调用。
// rea decompile_all
// name: FUN_0042a544
// address: 0x42a544
// body: available
// range: 0x42a544-0x42a803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042a544(long param_1)

{
  short sVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  float local_3c;
  float local_38;
  float local_34;
  void *local_30;
  long lStack_28;
  undefined8 local_20;
  void *local_18;
  long local_10;
  undefined8 uStack_8;
  
  sVar1 = 3;
  fVar3 = *(float *)(param_1 + 0x34);
  fVar4 = *(float *)(param_1 + 0x30);
  local_30 = (void *)0x0;
  lStack_28 = 0;
  local_20 = 0;
  local_18 = (void *)0x0;
  local_10 = 0;
  uStack_8 = 0;
  for (uVar2 = 0; uVar2 < *(ulong *)(param_1 + 0x18); uVar2 = uVar2 + 1) {
    FUN_0042a488(&local_38,param_1,*(undefined1 *)(*(long *)(param_1 + 0x10) + uVar2));
    local_3c = fVar4;
                    /* try { // try from 0042a5ac to 0042a7cf has its CatchHandler @ 0042a804 */
    FUN_0042ab58(&local_30,&local_3c);
    local_3c = fVar3;
    FUN_0042ab58(&local_30,&local_3c);
    local_3c = local_38;
    FUN_0042ab58(&local_30,&local_3c);
    local_3c = local_34;
    FUN_0042ab58(&local_30,&local_3c);
    local_38 = local_38 + DAT_0046dc70;
    fVar4 = fVar4 + *(float *)(param_1 + 0x38);
    local_3c = fVar4;
    FUN_0042ab58(&local_30,&local_3c);
    local_3c = fVar3;
    FUN_0042ab58(&local_30,&local_3c);
    local_3c = local_38;
    FUN_0042ab58(&local_30,&local_3c);
    local_3c = local_34;
    FUN_0042ab58(&local_30,&local_3c);
    fVar4 = fVar4 - *(float *)(param_1 + 0x38);
    fVar3 = fVar3 + *(float *)(param_1 + 0x3c);
    local_38 = local_38 - DAT_0046dc70;
    local_34 = local_34 + DAT_0046dc74;
    local_3c = fVar4;
    FUN_0042ab58(&local_30,&local_3c);
    local_3c = fVar3;
    FUN_0042ab58(&local_30,&local_3c);
    local_3c = local_38;
    FUN_0042ab58(&local_30,&local_3c);
    local_3c = local_34;
    FUN_0042ab58(&local_30,&local_3c);
    local_38 = local_38 + DAT_0046dc70;
    fVar4 = fVar4 + *(float *)(param_1 + 0x38);
    local_3c = fVar4;
    FUN_0042ab58(&local_30,&local_3c);
    local_3c = fVar3;
    FUN_0042ab58(&local_30,&local_3c);
    local_3c = local_38;
    FUN_0042ab58(&local_30,&local_3c);
    local_3c = local_34;
    FUN_0042ab58(&local_30,&local_3c);
    fVar3 = fVar3 - *(float *)(param_1 + 0x3c);
    local_3c._0_2_ = (short)(((uint)uVar2 & 0x3fff) << 2);
    FUN_0042ac78(&local_18,&local_3c);
    local_3c._0_2_ = sVar1 + -2;
    FUN_0042ac78(&local_18,&local_3c);
    local_3c._0_2_ = sVar1 + -1;
    FUN_0042ac78(&local_18,&local_3c);
    local_3c._0_2_ = sVar1 + -1;
    FUN_0042ac78(&local_18,&local_3c);
    local_3c._0_2_ = sVar1 + -2;
    FUN_0042ac78(&local_18,&local_3c);
    local_3c = (float)CONCAT22(local_3c._2_2_,sVar1);
    FUN_0042ac78(&local_18,&local_3c);
    sVar1 = sVar1 + 4;
  }
  glBufferData(0x8892,lStack_28 - (long)local_30,local_30,0x88e8);
  glBufferData(0x8893,local_10 - (long)local_18,local_18,0x88e8);
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  if (local_30 != (void *)0x0) {
    operator_delete(local_30);
  }
  return;
}

