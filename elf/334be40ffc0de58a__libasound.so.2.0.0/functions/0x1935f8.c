// 功能：功能未能确认；可见对 snd_pcm_slave_conf、snd1_pcm_open_named_slave 的调用。
// rea decompile_all
// name: snd_pcm_extplug_create
// address: 0x1935f8
// body: available
// range: 0x1935f8-0x193883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19362c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_extplug_create
              (uint *param_1,undefined8 param_2,long param_3,long param_4,uint param_5,
              undefined4 param_6)

{
  undefined2 uVar1;
  int iVar2;
  char *__assertion;
  long *__ptr;
  uint __line;
  long local_18;
  long local_10;
  undefined8 local_8;
  
  if (param_3 == 0) {
    __assertion = "root";
    __line = 0x2a2;
  }
  else if ((param_1 == (uint *)0x0) || (*(long **)(param_1 + 4) == (long *)0x0)) {
    __assertion = "extplug && extplug->callback";
    __line = 0x2a3;
  }
  else if (**(long **)(param_1 + 4) == 0) {
    __assertion = "extplug->callback->transfer";
    __line = 0x2a4;
  }
  else {
    if (param_4 != 0) {
      if (*param_1 - 0x10000 < 3) {
        iVar2 = snd_pcm_slave_conf(param_3,param_4,&local_8,0);
        if (-1 < iVar2) {
          iVar2 = snd1_pcm_open_named_slave(&local_18,0,param_3,local_8,param_5,param_6,0);
          snd_config_delete(local_8);
          if (-1 < iVar2) {
            __ptr = calloc(1,0xd0);
            if (__ptr == (long *)0x0) {
              iVar2 = -0xc;
            }
            else {
              __ptr[9] = (long)param_1;
              param_1[10] = param_5;
              snd1_pcm_plugin_init();
              __ptr[2] = (long)FUN_00192df4;
              __ptr[3] = (long)FUN_00192da0;
              __ptr[4] = (long)snd1_pcm_plugin_undo_read_generic;
              __ptr[5] = (long)snd1_pcm_plugin_undo_write_generic;
              *__ptr = local_18;
              *(undefined4 *)(__ptr + 1) = 1;
              if ((0x10000 < *param_1) && (*(long *)(*(long *)(param_1 + 4) + 0x28) != 0)) {
                __ptr[6] = (long)&LAB_00192e40;
              }
              iVar2 = snd1_pcm_new(&local_10,0x1d,param_2,param_5,param_6);
              if (iVar2 < 0) {
                free(__ptr);
              }
              else {
                *(long *)(param_1 + 8) = local_10;
                *(undefined ***)(local_10 + 400) = &PTR_FUN_001da948;
                *(long **)(local_10 + 0x1b0) = __ptr;
                iVar2 = 0;
                *(undefined ***)(local_10 + 0x198) = &snd1_pcm_plugin_fast_ops;
                uVar1 = *(undefined2 *)(local_18 + 0x30);
                *(undefined4 *)(local_10 + 0x2c) = *(undefined4 *)(local_18 + 0x2c);
                *(undefined2 *)(local_10 + 0x30) = uVar1;
                snd1_pcm_set_hw_ptr(local_10,__ptr + 8,0xffffffff,0);
                snd1_pcm_set_appl_ptr(local_10,__ptr + 7,0xffffffff,0);
              }
            }
          }
        }
      }
      else {
        iVar2 = -6;
        (*(code *)snd_lib_error)
                  ("pcm_extplug.c",0x2ab,"snd_pcm_extplug_create",0,
                   "extplug: Plugin version mismatch: 0x%x\n");
      }
      return iVar2;
    }
    __assertion = "slave_conf";
    __line = 0x2a5;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"pcm_extplug.c",__line,"snd_pcm_extplug_create");
}

