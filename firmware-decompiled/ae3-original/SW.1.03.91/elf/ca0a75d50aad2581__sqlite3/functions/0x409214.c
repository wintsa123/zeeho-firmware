// 功能：功能未能确认；可见将 0xffffffffffffffe7 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00409214
// address: 0x409214
// body: available
// range: 0x409214-0x4092df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00409214(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = (int)param_3 + param_4;
  if (lVar2 < 0x3b9b0000) {
    lVar1 = param_1 + 0x18;
    uVar3 = (**(code **)(*(long *)(param_1 + 0x18) + 0x18))
                      (lVar1,param_2,param_3,param_4 + *(long *)(param_1 + 8));
    if (((int)uVar3 == 0) && (*(long *)(param_1 + 0x10) < lVar2 + *(long *)(param_1 + 8))) {
      uVar3 = (**(code **)(*(long *)(param_1 + 0x18) + 0x30))(lVar1);
      if ((int)uVar3 == 0) {
        *(undefined8 *)(param_1 + 0x10) = 0xffffffffffffffe7;
        if (-0x19 < lVar2 + *(long *)(param_1 + 8)) {
          *(long *)(param_1 + 0x10) = *(long *)(param_1 + 8) + param_4 + (long)(int)param_3;
          uVar3 = FUN_0040913c(param_1,lVar1);
        }
      }
    }
  }
  else {
    uVar3 = 0xd;
  }
  return uVar3;
}

