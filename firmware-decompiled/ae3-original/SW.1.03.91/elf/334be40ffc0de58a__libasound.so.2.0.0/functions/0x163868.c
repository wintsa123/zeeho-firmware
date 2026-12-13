// 功能：功能未能确认；可见对 memcpy、snd1_pcm_hw_param_set_min 的调用。
// rea decompile_all
// name: snd1_pcm_hw_param_set_near
// address: 0x163868
// body: available
// range: 0x163868-0x163a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd1_pcm_hw_param_set_near
              (undefined8 param_1,void *param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4d0;
  int local_4cc;
  int local_4c8;
  undefined4 local_4c4;
  undefined1 auStack_4c0 [608];
  undefined1 auStack_260 [608];
  
  iVar3 = *param_4;
  if (param_5 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *param_5;
  }
  if (iVar3 < 0) {
    iVar3 = 0x7fffffff;
  }
  local_4cc = iVar3;
  if (iVar4 < 1) {
    if (iVar4 == 0) {
      local_4c4 = 0xffffffff;
    }
    else {
      local_4c4 = 1;
      local_4cc = iVar3 + -1;
    }
  }
  else {
    local_4c4 = 0;
  }
  local_4d0 = iVar3;
  local_4c8 = iVar4;
  memcpy(auStack_4c0,param_2,0x260);
  iVar1 = snd1_pcm_hw_param_set_min(param_1,param_2,0,param_3,&local_4d0,&local_4c8);
  if (((*(byte *)((long)param_2 + (long)(param_3 + -8) * 0xc + 0x10c) >> 3 & 1) == 0) &&
     (iVar2 = FUN_001613cc((long)param_2 + (long)(param_3 + -8) * 0xc + 0x104), iVar2 != 0)) {
    iVar3 = snd1_pcm_hw_param_get_min(param_2,param_3,param_4,param_5);
  }
  else if (iVar1 < 0) {
    memcpy(param_2,auStack_4c0,0x260);
    iVar3 = snd1_pcm_hw_param_set_max(param_1,param_2,0,param_3,&local_4cc,&local_4c4);
    if (iVar3 < 0) goto LAB_00163a78;
LAB_00163a0c:
    iVar3 = snd1_pcm_hw_param_set_last(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    if ((local_4d0 != iVar3) || (local_4c8 != iVar4)) {
      memcpy(auStack_260,auStack_4c0,0x260);
      iVar1 = snd1_pcm_hw_param_set_max(param_1,auStack_260,0,param_3,&local_4cc,&local_4c4);
      if ((-1 < iVar1) &&
         (iVar3 = boundary_nearer(local_4cc,local_4c4,iVar3,iVar4,local_4d0,local_4c8), iVar3 != 0))
      {
        memcpy(param_2,auStack_260,0x260);
        goto LAB_00163a0c;
      }
    }
    iVar3 = snd1_pcm_hw_param_set_first(param_1,param_2,param_3,param_4,param_5);
  }
  if (-1 < iVar3) {
    return iVar3;
  }
LAB_00163a78:
  FUN_001627b0(param_2,"set_near",param_3,*param_4,iVar3);
  return iVar3;
}

