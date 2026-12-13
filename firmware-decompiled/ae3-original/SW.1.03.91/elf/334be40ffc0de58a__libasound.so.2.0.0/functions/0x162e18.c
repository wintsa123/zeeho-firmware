// 功能：功能未能确认；可见对 memcpy、__assert_fail 的调用。
// rea decompile_all
// name: snd1_pcm_hw_param_set_integer
// address: 0x162e18
// body: available
// range: 0x162e18-0x162f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x162e74 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd1_pcm_hw_param_set_integer(undefined8 param_1,undefined1 *param_2,int param_3,uint param_4)

{
  int iVar1;
  char *__assertion;
  long lVar2;
  uint uVar3;
  char *__function;
  undefined1 *puVar4;
  undefined1 auStack_260 [608];
  
  puVar4 = param_2;
  if (param_3 == 1) {
LAB_00162e80:
    memcpy(auStack_260,param_2,0x260);
  }
  else if (param_3 != 0) {
    if (param_3 != 2) {
      __assertion = "0";
      __function = "snd1_pcm_hw_param_set_integer";
      uVar3 = 0x125;
      goto LAB_00162e74;
    }
    puVar4 = auStack_260;
    goto LAB_00162e80;
  }
  if (0xb < param_4 - 8) {
    __assertion = "hw_is_interval(var)";
    __function = "_snd_pcm_hw_param_set_integer";
    uVar3 = 0x106;
LAB_00162e74:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"pcm_params.c",uVar3,__function);
  }
  lVar2 = (long)(int)(param_4 - 8);
  if (((byte)puVar4[lVar2 * 0xc + 0x10c] >> 2 & 1) == 0) {
    if (((puVar4[lVar2 * 0xc + 0x10c] & 3) == 3) &&
       (*(int *)(puVar4 + lVar2 * 0xc + 0x104) == *(int *)(puVar4 + lVar2 * 0xc + 0x108))) {
      iVar1 = -0x16;
    }
    else {
      iVar1 = 1;
      puVar4[lVar2 * 0xc + 0x10c] = puVar4[lVar2 * 0xc + 0x10c] | 4;
    }
    uVar3 = 1 << (ulong)(param_4 & 0x1f);
    *(uint *)(puVar4 + 0x204) = *(uint *)(puVar4 + 0x204) | uVar3;
    *(uint *)(puVar4 + 0x200) = *(uint *)(puVar4 + 0x200) | uVar3;
    if (-1 < iVar1) goto LAB_00162ed8;
  }
  else {
LAB_00162ed8:
    if ((*(int *)(puVar4 + 0x200) == 0) || (iVar1 = snd_pcm_hw_refine(param_1,puVar4), -1 < iVar1))
    {
      iVar1 = 0;
      goto LAB_00162ef8;
    }
  }
  if (param_3 == 1) {
    memcpy(puVar4,auStack_260,0x260);
  }
LAB_00162ef8:
  return iVar1;
}

