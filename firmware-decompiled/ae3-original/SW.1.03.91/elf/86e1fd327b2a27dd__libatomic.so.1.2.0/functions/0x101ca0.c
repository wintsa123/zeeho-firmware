// 功能：功能未能确认；可见对 __atomic_load_16、memcpy 的调用。
// rea decompile_all
// name: __atomic_load
// address: 0x101ca0
// body: available
// range: 0x101ca0-0x101e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6dcbe19b240d60ce25c32ab0655a13ae94b9b5cc4ecc8e37b791c0938c1803c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101d54 to 0x1027e8 FUN_001027e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __atomic_load(ulong param_1,undefined8 *param_2,undefined1 (*param_3) [16],undefined4 param_4)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_1 < 8) {
    if (param_1 < 5) {
      if (param_1 == 2) {
        if (((ulong)param_2 & 1) == 0) {
          *(undefined2 *)*param_3 = *(undefined2 *)param_2;
          return;
        }
      }
      else {
        if (param_1 < 3) {
          if (param_1 == 0) {
            return;
          }
          if (param_1 == 1) {
            (*param_3)[0] = *(undefined1 *)param_2;
            return;
          }
          goto LAB_00101d24;
        }
        if (param_1 != 3) {
          if (param_1 != 4) goto LAB_00101d24;
          if (((ulong)param_2 & 3) == 0) {
            *(undefined4 *)*param_3 = *(undefined4 *)param_2;
            return;
          }
          goto LAB_00101d70;
        }
      }
      uVar1 = (ulong)param_2 & 3;
      if (param_1 + uVar1 < 5) {
        local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)((ulong)param_2 & 0xfffffffffffffffc));
        goto LAB_00101db0;
      }
    }
LAB_00101d70:
    uVar1 = (ulong)param_2 & 7;
    if (param_1 + uVar1 < 9) {
      local_10 = *(undefined8 *)((ulong)param_2 & 0xfffffffffffffff8);
      goto LAB_00101db0;
    }
  }
  else {
    if (0xf < param_1) {
      if ((param_1 == 0x10) && (((ulong)param_2 & 0xf) == 0)) {
        auVar2 = __atomic_load_16(param_2,param_4);
        *param_3 = auVar2;
        return;
      }
      goto LAB_00101d24;
    }
    if ((param_1 < 9) && (((ulong)param_2 & 7) == 0)) {
      *(undefined8 *)*param_3 = *param_2;
      return;
    }
  }
  uVar1 = (ulong)param_2 & 0xf;
  if (0x10 < param_1 + uVar1) {
LAB_00101d24:
    FUN_00102788(param_2,param_1);
    memcpy(param_3,param_2,param_1);
    FUN_001027e8(param_2,param_1);
    return;
  }
  auVar2 = __atomic_load_16((ulong)param_2 & 0xfffffffffffffff0,param_4);
  uStack_8 = auVar2._8_8_;
  local_10 = auVar2._0_8_;
LAB_00101db0:
  memcpy(param_3,(void *)((long)&local_10 + uVar1),param_1);
  return;
}

