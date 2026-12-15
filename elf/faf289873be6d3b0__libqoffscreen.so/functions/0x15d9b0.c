// 功能：功能未能确认；函数体调用了 FUN_0015d94c。
// rea decompile_all
// name: FUN_0015d9b0
// address: 0x15d9b0
// body: available
// range: 0x15d9b0-0x15dac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015d9b0(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined1 auStack_bb8 [80];
  long local_b68;
  undefined1 local_b34;
  undefined1 local_b32;
  undefined4 local_11c;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_20;
  undefined4 local_18;
  
  lVar3 = *(long *)(param_1 + 0x310);
  *param_2 = 0;
  iVar1 = (*(code *)**(undefined8 **)(lVar3 + 0x18))
                    (auStack_bb8,param_1,0,0,*(undefined8 *)(param_1 + 0x288),
                     *(undefined8 *)(param_1 + 0x350),0,0,FUN_0015d94c);
  if (iVar1 == 0) {
    local_b32 = 1;
    local_11c = *(undefined4 *)(param_1 + 0x260);
    local_118 = *(undefined8 *)(param_1 + 0x268);
    local_110 = *(undefined8 *)(param_1 + 0x270);
    local_108 = *(undefined8 *)(param_1 + 0x278);
    local_20 = *(undefined8 *)(param_1 + 0x368);
    local_18 = *(undefined4 *)(param_1 + 0x360);
    local_b34 = 0;
    *param_2 = 0;
    for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x280); iVar2 = iVar2 + 1) {
      FUN_0015d94c(auStack_bb8,iVar2);
      if ((iVar2 == 0) || (*param_2 < local_b68)) {
        *param_2 = local_b68;
      }
    }
    (**(code **)(*(long *)(lVar3 + 0x18) + 8))(auStack_bb8);
  }
  return iVar1;
}

