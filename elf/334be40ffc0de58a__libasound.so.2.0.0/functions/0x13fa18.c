// 功能：功能未能确认；可见对 snd_ctl_card_info、snd_strerror 的调用。
// rea decompile_all
// name: snd_func_card_name
// address: 0x13fa18
// body: available
// range: 0x13fa18-0x13fb6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_func_card_name(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long local_188;
  undefined8 local_180;
  undefined1 auStack_178 [376];
  
  local_188 = 0;
  memset(auStack_178,0,0x178);
  iVar2 = FUN_0013e978(param_2,param_3,param_4);
  if (-1 < iVar2) {
    iVar3 = FUN_0013e92c((long)iVar2,&local_188);
    if (iVar3 < 0) {
      (*(code *)snd_lib_error)
                ("confmisc.c",0x39d,"snd_func_card_name",0,"could not open control for card %i",
                 iVar2);
      iVar2 = iVar3;
    }
    else {
      iVar2 = snd_ctl_card_info(local_188,auStack_178);
      puVar1 = snd_lib_error;
      if (iVar2 < 0) {
        uVar4 = snd_strerror();
        (*(code *)puVar1)("confmisc.c",0x3a2,"snd_func_card_name",0,"snd_ctl_card_info error: %s",
                          uVar4);
      }
      else {
        iVar2 = snd_config_get_id(param_3,&local_180);
        if (-1 < iVar2) {
          uVar4 = snd_ctl_card_info_get_name(auStack_178);
          iVar2 = snd_config_imake_safe_string(param_1,local_180,uVar4);
        }
      }
    }
    if (local_188 != 0) {
      snd_ctl_close();
    }
  }
  return iVar2;
}

