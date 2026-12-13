// 功能：功能未能确认；可见对 snd_config_copy、snd_config_test_id 的调用。
// rea decompile_all
// name: snd_func_private_pcm_subdevice
// address: 0x140224
// body: available
// range: 0x140224-0x14039f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_func_private_pcm_subdevice
              (undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 local_130;
  undefined8 local_128;
  undefined1 auStack_120 [288];
  
  memset(auStack_120,0,0x120);
  if (param_4 == 0) {
    iVar2 = snd_config_copy(param_1,param_3);
  }
  else {
    iVar2 = snd_config_test_id(param_4,"pcm_handle");
    if (iVar2 != 0) {
      (*(code *)snd_lib_error)
                ("confmisc.c",0x497,"snd_func_private_pcm_subdevice",0,"field pcm_handle not found")
      ;
      return -0x16;
    }
    iVar2 = snd_config_get_pointer(param_4,&local_128);
    if (iVar2 < 0) {
      (*(code *)snd_lib_error)
                ("confmisc.c",0x49d,"snd_func_private_pcm_subdevice",0,
                 "field pcm_handle is not a pointer");
      return iVar2;
    }
    iVar2 = snd_pcm_info(local_128,auStack_120);
    puVar1 = snd_lib_error;
    if (iVar2 < 0) {
      uVar4 = snd_strerror();
      (*(code *)puVar1)("confmisc.c",0x4a2,"snd_func_private_pcm_subdevice",0,
                        "snd_ctl_pcm_info error: %s",uVar4);
      return iVar2;
    }
    iVar2 = snd_config_get_id(param_3,&local_130);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar3 = snd_pcm_info_get_subdevice(auStack_120);
    iVar2 = snd_config_imake_integer(param_1,local_130,uVar3);
  }
  return iVar2;
}

