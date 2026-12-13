// 功能：功能未能确认；可见对 snd_config_search、snd_config_evaluate 的调用。
// rea decompile_all
// name: snd_func_pcm_id
// address: 0x13fb6c
// body: available
// range: 0x13fb6c-0x13fe63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong snd_func_pcm_id(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 local_148;
  long local_140;
  undefined8 local_138;
  undefined4 local_130 [2];
  ulong local_128;
  undefined1 auStack_120 [288];
  
  local_140 = 0;
  memset(auStack_120,0,0x120);
  local_128 = 0;
  iVar2 = FUN_0013e978(param_2,param_3,param_4);
  uVar7 = (ulong)iVar2;
  uVar6 = uVar7;
  if ((long)uVar7 < 0) goto LAB_0013fc2c;
  uVar3 = snd_config_search(param_3,"device",&local_148);
  uVar6 = uVar3 & 0xffffffff;
  if ((int)uVar3 < 0) {
    pcVar5 = "field device not found";
    uVar4 = 0x3d6;
LAB_0013fc14:
    (*(code *)snd_lib_error)("confmisc.c",uVar4,"snd_func_pcm_id",0,pcVar5);
  }
  else {
    uVar3 = snd_config_evaluate(local_148,param_2,param_4,0);
    uVar6 = uVar3 & 0xffffffff;
    if ((int)uVar3 < 0) {
      pcVar5 = "error evaluating device";
      uVar4 = 0x3db;
      goto LAB_0013fc14;
    }
    uVar3 = snd_config_get_integer(local_148,local_130);
    uVar6 = uVar3 & 0xffffffff;
    if ((int)uVar3 < 0) {
      pcVar5 = "field device is not an integer";
      uVar4 = 0x3e0;
      goto LAB_0013fc14;
    }
    iVar2 = snd_config_search(param_3,"subdevice",&local_148);
    if (-1 < iVar2) {
      uVar3 = snd_config_evaluate(local_148,param_2,param_4,0);
      uVar6 = uVar3 & 0xffffffff;
      if ((int)uVar3 < 0) {
        pcVar5 = "error evaluating subdevice";
        uVar4 = 0x3e6;
      }
      else {
        uVar3 = snd_config_get_integer(local_148,&local_128);
        uVar6 = uVar3 & 0xffffffff;
        if (-1 < (int)uVar3) goto LAB_0013fd70;
        pcVar5 = "field subdevice is not an integer";
        uVar4 = 0x3eb;
      }
      goto LAB_0013fc14;
    }
LAB_0013fd70:
    uVar3 = FUN_0013e92c(uVar7,&local_140);
    uVar6 = uVar3 & 0xffffffff;
    if ((int)uVar3 < 0) {
      (*(code *)snd_lib_error)
                ("confmisc.c",0x3f1,"snd_func_pcm_id",0,"could not open control for card %li",uVar7)
      ;
    }
    else {
      snd_pcm_info_set_device(auStack_120,local_130[0]);
      snd_pcm_info_set_subdevice(auStack_120,local_128 & 0xffffffff);
      uVar7 = snd_ctl_pcm_info(local_140,auStack_120);
      puVar1 = snd_lib_error;
      uVar6 = uVar7 & 0xffffffff;
      if ((int)uVar7 < 0) {
        uVar4 = snd_strerror();
        (*(code *)puVar1)("confmisc.c",0x3f8,"snd_func_pcm_id",0,"snd_ctl_pcm_info error: %s",uVar4)
        ;
      }
      else {
        uVar7 = snd_config_get_id(param_3,&local_138);
        uVar6 = uVar7 & 0xffffffff;
        if (-1 < (int)uVar7) {
          uVar4 = snd_pcm_info_get_id(auStack_120);
          uVar6 = snd_config_imake_string(param_1,local_138,uVar4);
          uVar6 = uVar6 & 0xffffffff;
        }
      }
    }
  }
  if (local_140 != 0) {
    snd_ctl_close();
  }
LAB_0013fc2c:
  return uVar6 & 0xffffffff;
}

