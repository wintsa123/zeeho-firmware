// 功能：功能未能确认；可见对 mnt_context_append_options、mnt_context_enable_fake 的调用。
// rea decompile_all
// name: FUN_001239a4
// address: 0x1239a4
// body: available
// range: 0x1239a4-0x123acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1239d0 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x123a7c to 0x10c0b0 mnt_context_enable_fake (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x123a84 to 0x10c480 mnt_context_disable_mtab (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x123a94 to 0x10c1c0 mnt_context_append_options (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x123a9c to 0x10c670 mnt_context_enable_verbose (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x123aa4 to 0x10c500 mnt_context_enable_sloppy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x123ab4 to 0x10c0a0 mnt_context_set_fstype (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x123ac4 to 0x10bd40 mnt_context_set_target_ns (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions w
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_001239a4(int *param_1,int param_2,char *param_3)

{
  char *__assertion;
  undefined8 uVar1;
  uint __line;
  
  if (param_1 == (int *)0x0) {
    __assertion = "cxt";
    __line = 0x236;
  }
  else {
    if (*param_1 == 1) {
      if (param_2 == 0x72) {
        param_3 = "ro";
LAB_00123a90:
        uVar1 = mnt_context_append_options(param_1,param_3);
        return uVar1;
      }
      if (param_2 < 0x73) {
        if (param_2 == 0x66) {
          uVar1 = mnt_context_enable_fake();
          return uVar1;
        }
        if (param_2 < 0x67) {
          if (param_2 != 0x4e) {
            return 1;
          }
          if (param_3 != (char *)0x0) {
            uVar1 = mnt_context_set_target_ns(param_1,param_3);
            return uVar1;
          }
        }
        else {
          if (param_2 == 0x6e) {
            uVar1 = mnt_context_disable_mtab();
            return uVar1;
          }
          if (param_2 != 0x6f) {
            return 1;
          }
          if (param_3 != (char *)0x0) goto LAB_00123a90;
        }
      }
      else {
        if (param_2 != 0x74) {
          if (param_2 < 0x74) {
            uVar1 = mnt_context_enable_sloppy();
            return uVar1;
          }
          if (param_2 == 0x76) {
            uVar1 = mnt_context_enable_verbose();
            return uVar1;
          }
          if (param_2 != 0x77) {
            return 1;
          }
          param_3 = "rw";
          goto LAB_00123a90;
        }
        if (param_3 != (char *)0x0) {
          uVar1 = mnt_context_set_fstype(param_1,param_3);
          return uVar1;
        }
      }
      return 0xffffffea;
    }
    __assertion = "cxt->action == MNT_ACT_MOUNT";
    __line = 0x237;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"libmount/src/context_mount.c",__line,"mnt_context_mount_setopt");
}

