// 功能：功能未能确认；可见对 snprintf、strcmp 的调用。
// rea decompile_all
// name: FUN_00172ba8
// address: 0x172ba8
// body: available
// range: 0x172ba8-0x172d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00172ba8(long param_1,char *param_2,long param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  char *param0;
  char acStack_100 [64];
  char acStack_c0 [64];
  char acStack_80 [128];
  
  snprintf(acStack_100,0x40,"_snd_pcm_rate_%s_open",param_2);
  snprintf(acStack_c0,0x40,"_snd_pcm_rate_%s_open_conf",param_2);
  iVar2 = strcmp(param_2,"linear");
  if (iVar2 == 0) {
    param0 = (char *)0x0;
  }
  else {
    param0 = acStack_80;
    snprintf(param0,0x80,"%s/libasound_module_rate_%s.so","/usr/lib/alsa-lib",param_2);
  }
  *(undefined8 *)(param_1 + 0x1b0) = 0xfa000010002;
  *(undefined4 *)(param_1 + 0x1b8) = 0x2ee00;
  uVar1 = param_4 & 1;
  if (param_3 == 0) {
    uVar1 = 0;
  }
  pcVar3 = (code *)snd1_dlobj_cache_get(param0,acStack_c0,0,uVar1);
  if (pcVar3 == (code *)0x0) {
    pcVar3 = (code *)snd1_dlobj_cache_get(param0,acStack_100,0,param_4);
    if (pcVar3 == (code *)0x0) {
      iVar2 = -2;
    }
    else {
      *(code **)(param_1 + 0x110) = pcVar3;
      iVar2 = (*pcVar3)(0x10002,param_1 + 0x118,param_1 + 0x120);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x168);
        iVar2 = 0;
        if (*(code **)(param_1 + 0x170) != (code *)0x0) {
          (**(code **)(param_1 + 0x170))
                    (*(undefined8 *)(param_1 + 0x118),param_1 + 0x1b4,param_1 + 0x1b8);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x1b0) = 0x10001;
        iVar2 = (*pcVar3)(0x10001,param_1 + 0x118,param_1 + 0x120);
        if (iVar2 != 0) {
          snd1_dlobj_cache_put(pcVar3);
          *(undefined8 *)(param_1 + 0x110) = 0;
        }
      }
    }
  }
  else {
    iVar2 = (*pcVar3)(0x10002,param_1 + 0x118,param_1 + 0x120,param_3);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x168);
      if (*(code **)(param_1 + 0x170) != (code *)0x0) {
        (**(code **)(param_1 + 0x170))
                  (*(undefined8 *)(param_1 + 0x118),param_1 + 0x1b4,param_1 + 0x1b8);
      }
      *(code **)(param_1 + 0x110) = pcVar3;
    }
    else {
      snd1_dlobj_cache_put(pcVar3);
    }
  }
  return iVar2;
}

