// 功能：功能未能确认；可见对 __assert_fail、calloc 的调用。
// rea decompile_all
// name: snd_pcm_softvol_open
// address: 0x192620
// body: available
// range: 0x192620-0x19282f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x192664 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_softvol_open
              (undefined8 param_1,undefined8 param_2,long *param_3,char *param_4,int param_5,
              undefined4 param_6,undefined8 param_7,undefined4 param_8,undefined4 param_9,
              long param_10,undefined4 param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  char *pcVar7;
  long local_8;
  
  if (param_3 == (long *)0x0 || param_10 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pcmp && slave","pcm_softvol.c",0x394,"snd_pcm_softvol_open");
  }
  if ((param_5 + 1U < 0x22) && ((0x200001899U >> ((ulong)(param_5 + 1U) & 0x3f) & 1) != 0)) {
    plVar5 = calloc(1,0x548);
    if (plVar5 == (long *)0x0) {
      iVar3 = -0xc;
    }
    else {
      iVar3 = FUN_001912ac(param_1,param_2,param_10,plVar5,param_6,param_7,param_8,param_9);
      if (iVar3 < 0) {
        FUN_00190f1c();
      }
      else if (iVar3 == 0) {
        snd1_pcm_plugin_init(plVar5);
        *plVar5 = param_10;
        plVar5[2] = (long)FUN_001924a4;
        plVar5[3] = (long)FUN_00192408;
        uVar1 = *(undefined4 *)(param_10 + 0x14);
        uVar2 = *(undefined4 *)(param_10 + 0x18);
        plVar5[4] = (long)snd1_pcm_plugin_undo_read_generic;
        *(int *)(plVar5 + 9) = param_5;
        *(undefined4 *)((long)plVar5 + 0x4c) = param_8;
        plVar5[5] = (long)snd1_pcm_plugin_undo_write_generic;
        *(undefined4 *)(plVar5 + 1) = param_11;
        iVar4 = snd1_pcm_new(&local_8,0x1b,param_4,uVar1,uVar2);
        if (iVar4 < 0) {
          FUN_00190f1c(plVar5);
          iVar3 = iVar4;
        }
        else {
          *(undefined ***)(local_8 + 400) = &PTR_FUN_001da8d0;
          *(long **)(local_8 + 0x1b0) = plVar5;
          *(undefined ***)(local_8 + 0x198) = &snd1_pcm_plugin_fast_ops;
          *(undefined4 *)(local_8 + 0x2c) = *(undefined4 *)(param_10 + 0x2c);
          *(undefined2 *)(local_8 + 0x30) = *(undefined2 *)(param_10 + 0x30);
          *(byte *)(local_8 + 0x170) = *(byte *)(local_8 + 0x170) | 2;
          *(undefined4 *)(local_8 + 100) = *(undefined4 *)(param_10 + 100);
          snd1_pcm_set_hw_ptr(local_8,plVar5 + 8,0xffffffff,0);
          snd1_pcm_set_appl_ptr(local_8,plVar5 + 7,0xffffffff,0);
          *param_3 = local_8;
        }
      }
      else {
        FUN_00190f1c();
        lVar6 = *(long *)(param_10 + 8);
        *param_3 = param_10;
        if ((lVar6 == 0) && (param_4 != (char *)0x0)) {
          pcVar7 = strdup(param_4);
          *(char **)(param_10 + 8) = pcVar7;
        }
        iVar3 = 0;
      }
    }
  }
  else {
    iVar3 = -0x16;
  }
  return iVar3;
}

