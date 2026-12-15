// 功能：功能未能确认；可见对 __assert_fail、snd_pcm_hw_params_sizeof 的调用。
// rea decompile_all
// name: snd_pcm_hw_params_current
// address: 0x15c0cc
// body: available
// range: 0x15c0cc-0x15c26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15c104 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd_pcm_hw_params_current(long param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  size_t __n;
  long lVar5;
  undefined8 uVar6;
  
  if (param_1 == 0 || param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pcm && params","pcm.c",0x358,"snd_pcm_hw_params_current");
  }
  if ((*(byte *)(param_1 + 0x32) & 1) == 0) {
    uVar6 = 0xffffffb3;
  }
  else {
    __n = snd_pcm_hw_params_sizeof();
    memset(param_2,0,__n);
    *param_2 = *(undefined4 *)(param_1 + 0xb8);
    FUN_00157f4c(param_2 + 1,*(undefined4 *)(param_1 + 0x34));
    FUN_00157f4c(param_2 + 9,*(undefined4 *)(param_1 + 0x38));
    FUN_00157f4c(param_2 + 0x11,*(undefined4 *)(param_1 + 0x3c));
    iVar3 = snd_pcm_format_physical_width(*(undefined4 *)(param_1 + 0x38));
    iVar1 = *(int *)(param_1 + 0x40);
    *(byte *)(param_2 + 0x46) = *(byte *)(param_2 + 0x46) & 0xf0;
    param_2[0x47] = iVar1;
    *(byte *)(param_2 + 0x49) = *(byte *)(param_2 + 0x49) & 0xf0;
    uVar2 = iVar3 * iVar1;
    param_2[0x48] = iVar1;
    uVar4 = *(undefined4 *)(param_1 + 0x44);
    *(byte *)(param_2 + 0x4c) = *(byte *)(param_2 + 0x4c) & 0xf0;
    param_2[0x4a] = uVar4;
    param_2[0x4b] = uVar4;
    uVar4 = *(undefined4 *)(param_1 + 0x50);
    *(byte *)(param_2 + 0x4f) = *(byte *)(param_2 + 0x4f) & 0xf0;
    param_2[0x4d] = uVar4;
    param_2[0x4e] = uVar4;
    uVar6 = *(undefined8 *)(param_1 + 0x48);
    param_2[0x44] = uVar2;
    param_2[0x45] = uVar2;
    uVar4 = (undefined4)uVar6;
    param_2[0x50] = uVar4;
    param_2[0x51] = uVar4;
    *(byte *)(param_2 + 0x52) = *(byte *)(param_2 + 0x52) & 0xf0;
    *(undefined8 *)(param_2 + 0x56) = *(undefined8 *)(param_1 + 0x54);
    param_2[0x58] = *(undefined4 *)(param_1 + 0x5c);
    *(undefined8 *)(param_2 + 0x59) = *(undefined8 *)(param_1 + 0xd0);
    param_2[0x5b] = *(undefined4 *)(param_1 + 0xd8);
    lVar5 = *(long *)(param_1 + 200);
    *(byte *)(param_2 + 0x5e) = *(byte *)(param_2 + 0x5e) & 0xf0;
    uVar4 = (undefined4)lVar5;
    param_2[0x5c] = uVar4;
    param_2[0x5d] = uVar4;
    uVar4 = (undefined4)((ulong)uVar2 * lVar5 >> 3);
    param_2[0x5f] = uVar4;
    param_2[0x60] = uVar4;
    *(byte *)(param_2 + 0x61) = *(byte *)(param_2 + 0x61) & 0xf0;
    param_2[0x82] = *(undefined4 *)(param_1 + 0xa8);
    param_2[0x83] = *(undefined4 *)(param_1 + 0xac);
    param_2[0x84] = *(undefined4 *)(param_1 + 0xb0);
    param_2[0x85] = *(undefined4 *)(param_1 + 0xb4);
    *(undefined8 *)(param_2 + 0x86) = *(undefined8 *)(param_1 + 0xc0);
    uVar6 = 0;
  }
  return uVar6;
}

