// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00144530
// address: 0x144530
// body: available
// range: 0x144530-0x14464f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x144578 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00144530(long param_1,undefined8 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *__assertion;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_20;
  
  if (param_1 == 0 || param_2 == (undefined8 *)0x0) {
    __assertion = "hctl && id";
    uVar4 = 0x146;
  }
  else {
    if (*(long *)(param_1 + 0x28) != 0) {
      local_70 = *param_2;
      uStack_68 = param_2[1];
      local_60 = param_2[2];
      uStack_58 = param_2[3];
      local_50 = param_2[4];
      uStack_48 = param_2[5];
      local_40 = param_2[6];
      uStack_38 = param_2[7];
      uVar5 = 0xffffffff;
      uVar4 = 0;
      local_20 = FUN_00144410();
      uVar6 = *(uint *)(param_1 + 0x1c);
      iVar2 = 0;
      while (uVar4 < uVar6) {
        uVar1 = uVar4 + uVar6 >> 1;
        uVar5 = (ulong)uVar1;
        iVar3 = (**(code **)(param_1 + 0x28))
                          (&local_70,*(undefined8 *)(*(long *)(param_1 + 0x20) + uVar5 * 8));
        if (-1 < iVar3) {
          iVar2 = 0;
          if (iVar3 == 0) break;
          uVar4 = uVar1 + 1;
          uVar1 = uVar6;
        }
        uVar6 = uVar1;
        iVar2 = iVar3;
      }
      *param_3 = iVar2;
      return uVar5;
    }
    __assertion = "hctl->compare";
    uVar4 = 0x147;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"hcontrol.c",uVar4,"_snd_hctl_find_elem");
}

