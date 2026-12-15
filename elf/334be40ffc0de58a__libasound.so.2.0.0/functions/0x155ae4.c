// 功能：功能未能确认；可见对 pcm_params_get_mask、pcm_params_get_min 的调用。
// rea decompile_all
// name: pcm_params_to_string
// address: 0x155ae4
// body: available
// range: 0x155ae4-0x155d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pcm_params_to_string(undefined8 param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar6 = pcm_params_get_mask(param_1,0);
  uVar2 = FUN_001556a0(uVar6,param_2,param_3,"Access",&PTR_s_MMAP_INTERLEAVED_001d5758,5);
  uVar6 = pcm_params_get_mask(param_1,1);
  uVar1 = param_3;
  if (uVar2 < param_3) {
    uVar1 = uVar2;
  }
  iVar3 = FUN_001556a0(uVar6,param_2 + (ulong)uVar1,param_3 - uVar1,"Format",&PTR_DAT_001d5780,0x2c)
  ;
  uVar2 = iVar3 + uVar2;
  uVar6 = pcm_params_get_mask(param_1,2);
  uVar1 = param_3;
  if (uVar2 < param_3) {
    uVar1 = uVar2;
  }
  iVar3 = FUN_001556a0(uVar6,param_2 + (ulong)uVar1,param_3 - uVar1,"Subformat",&PTR_DAT_001d58e0,1)
  ;
  uVar2 = iVar3 + uVar2;
  uVar4 = pcm_params_get_min(param_1,6);
  uVar5 = pcm_params_get_max(param_1,6);
  uVar1 = param_3;
  if (uVar2 < param_3) {
    uVar1 = uVar2;
  }
  iVar3 = snprintf((char *)(param_2 + (int)uVar1),(ulong)(param_3 - uVar1),
                   "        Rate:\tmin=%uHz\tmax=%uHz\n",uVar4,uVar5);
  uVar2 = iVar3 + uVar2;
  uVar4 = pcm_params_get_min(param_1,5);
  uVar5 = pcm_params_get_max(param_1,5);
  uVar1 = param_3;
  if (uVar2 < param_3) {
    uVar1 = uVar2;
  }
  iVar3 = snprintf((char *)(param_2 + (int)uVar1),(ulong)(param_3 - uVar1),
                   "    Channels:\tmin=%u\t\tmax=%u\n",uVar4,uVar5);
  uVar2 = iVar3 + uVar2;
  uVar4 = pcm_params_get_min(param_1,3);
  uVar5 = pcm_params_get_max(param_1,3);
  uVar1 = param_3;
  if (uVar2 < param_3) {
    uVar1 = uVar2;
  }
  iVar3 = snprintf((char *)(param_2 + (int)uVar1),(ulong)(param_3 - uVar1),
                   " Sample bits:\tmin=%u\t\tmax=%u\n",uVar4,uVar5);
  uVar2 = iVar3 + uVar2;
  uVar4 = pcm_params_get_min(param_1,8);
  uVar5 = pcm_params_get_max(param_1,8);
  uVar1 = param_3;
  if (uVar2 < param_3) {
    uVar1 = uVar2;
  }
  iVar3 = snprintf((char *)(param_2 + (int)uVar1),(ulong)(param_3 - uVar1),
                   " Period size:\tmin=%u\t\tmax=%u\n",uVar4,uVar5);
  uVar2 = iVar3 + uVar2;
  uVar4 = pcm_params_get_min(param_1,10);
  uVar5 = pcm_params_get_max(param_1,10);
  uVar1 = param_3;
  if (uVar2 < param_3) {
    uVar1 = uVar2;
  }
  iVar3 = snprintf((char *)(param_2 + (int)uVar1),(ulong)(param_3 - uVar1),
                   "Period count:\tmin=%u\t\tmax=%u\n",uVar4,uVar5);
  return iVar3 + uVar2;
}

