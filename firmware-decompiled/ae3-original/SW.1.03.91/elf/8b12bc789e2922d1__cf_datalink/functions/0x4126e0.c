// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_004126e0
// address: 0x4126e0
// body: available
// range: 0x4126e0-0x412a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004126e0(long param_1,long param_2,long param_3,undefined8 param_4,long *param_5,long *param_6,
            long *param_7)

{
  ulong uVar1;
  long local_30;
  long local_28;
  undefined1 *local_20;
  long lStack_18;
  undefined1 auStack_10 [16];
  
  if (*(long *)(param_1 + 0x210) != *(long *)(param_1 + 0x218)) {
    uVar1 = 0;
    do {
      local_20 = auStack_10;
      FUN_0040bb60(&local_20,&DAT_0044af30,&DAT_0044af32);
      *param_6 = *param_6 + lStack_18;
      if (local_20 != auStack_10) {
        operator_delete(local_20);
      }
      *param_5 = *param_5 + *(long *)(param_2 + 8);
      local_20 = auStack_10;
      FUN_0040bb60(&local_20,&DAT_0044ade8,&DAT_0044adea);
      *param_6 = *param_6 + lStack_18;
      if (local_20 != auStack_10) {
        operator_delete(local_20);
      }
      if (*(long *)(param_3 + 8) != 0) {
        FUN_0040cdd8(&local_20,"Content-Type: ");
        *param_6 = *param_6 + lStack_18;
        if (local_20 != auStack_10) {
          operator_delete(local_20);
        }
        *param_5 = *param_5 + *(long *)(param_3 + 8);
        FUN_0040cdd8(&local_20,&DAT_0044ade8);
        *param_6 = *param_6 + lStack_18;
        if (local_20 != auStack_10) {
          operator_delete(local_20);
        }
      }
      local_30 = *(long *)(*(long *)(param_1 + 0x210) + uVar1 * 0x10);
      local_28 = (*(long *)(*(long *)(param_1 + 0x210) + uVar1 * 0x10 + 8) - local_30) + 1;
      local_20 = auStack_10;
      FUN_0040bb60(&local_20,"Content-Range: ","");
      *param_6 = *param_6 + lStack_18;
      if (local_20 != auStack_10) {
        operator_delete(local_20);
      }
      FUN_00412560(&local_20,&local_30,param_4);
      *param_5 = *param_5 + lStack_18;
      if (local_20 != auStack_10) {
        operator_delete(local_20);
      }
      local_20 = auStack_10;
      FUN_0040bb60(&local_20,&DAT_0044ade8,&DAT_0044adea);
      *param_6 = *param_6 + lStack_18;
      if (local_20 != auStack_10) {
        operator_delete(local_20);
      }
      local_20 = auStack_10;
      FUN_0040bb60(&local_20,&DAT_0044ade8,&DAT_0044adea);
      *param_6 = *param_6 + lStack_18;
      if (local_20 != auStack_10) {
        operator_delete(local_20);
      }
      *param_7 = *param_7 + local_28;
      local_20 = auStack_10;
      FUN_0040bb60(&local_20,&DAT_0044ade8,&DAT_0044adea);
      *param_6 = *param_6 + lStack_18;
      if (local_20 != auStack_10) {
        operator_delete(local_20);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < (ulong)(*(long *)(param_1 + 0x218) - *(long *)(param_1 + 0x210) >> 4));
  }
  FUN_0040cdd8(&local_20,&DAT_0044af30);
  *param_6 = *param_6 + lStack_18;
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  *param_5 = *param_5 + *(long *)(param_2 + 8);
  FUN_0040cdd8(&local_20,&DAT_0044af30);
  *param_6 = *param_6 + lStack_18;
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  return 1;
}

