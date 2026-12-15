// 功能：功能未能确认；可见对 __assert_fail、snd_pcm_format_linear 的调用。
// rea decompile_all
// name: snd_pcm_iec958_open
// address: 0x190474
// body: available
// range: 0x190474-0x19067b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1904b8 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_iec958_open(long *param_1,undefined8 param_2,int param_3,long param_4,undefined4 param_5
                       ,undefined8 *param_6,undefined2 *param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  long *__ptr;
  void *pvVar6;
  undefined8 uVar7;
  long local_8;
  
  if (param_1 == (long *)0x0 || param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pcmp && slave","pcm_iec958.c",0x1f0,"snd_pcm_iec958_open");
  }
  iVar5 = snd_pcm_format_linear(param_3);
  if ((iVar5 == 1) || (param_3 - 0x12U < 2)) {
    __ptr = calloc(1,0x170);
    if (__ptr == (long *)0x0) {
      iVar5 = -0xc;
    }
    else {
      snd1_pcm_plugin_init();
      *__ptr = param_4;
      __ptr[2] = (long)FUN_0018f9a0;
      __ptr[3] = (long)FUN_0018f948;
      __ptr[6] = (long)&LAB_0018f9f0;
      *(undefined4 *)(__ptr + 1) = param_5;
      __ptr[4] = (long)snd1_pcm_plugin_undo_read_generic;
      *(int *)(__ptr + 0xb) = param_3;
      __ptr[5] = (long)snd1_pcm_plugin_undo_write_generic;
      if (param_6 == (undefined8 *)0x0) {
        *(undefined4 *)((long)__ptr + 100) = 0x2008200;
      }
      else {
        uVar7 = param_6[2];
        uVar3 = param_6[1];
        *(undefined8 *)((long)__ptr + 100) = *param_6;
        *(undefined8 *)((long)__ptr + 0x6c) = uVar3;
        *(undefined8 *)((long)__ptr + 0x74) = uVar7;
      }
      uVar1 = *(undefined4 *)(param_4 + 0x14);
      uVar2 = *(undefined4 *)(param_4 + 0x18);
      *(undefined2 *)(__ptr + 0x10) = *param_7;
      *(undefined1 *)((long)__ptr + 0x82) = *(undefined1 *)(param_7 + 1);
      iVar5 = snd1_pcm_new(&local_8,0x1a,param_2,uVar1,uVar2);
      lVar4 = local_8;
      if (iVar5 < 0) {
        free(__ptr);
      }
      else {
        *(undefined ***)(local_8 + 400) = &PTR_snd1_pcm_generic_close_001da858;
        pvVar6 = memcpy(__ptr + 0x11,&snd1_pcm_plugin_fast_ops,0xe8);
        __ptr[0x20] = (long)FUN_0018fa48;
        __ptr[0x22] = (long)FUN_0018fa00;
        *(undefined4 *)(lVar4 + 0x2c) = *(undefined4 *)(param_4 + 0x2c);
        *(undefined2 *)(lVar4 + 0x30) = *(undefined2 *)(param_4 + 0x30);
        *(undefined4 *)(lVar4 + 100) = *(undefined4 *)(param_4 + 100);
        *(void **)(lVar4 + 0x198) = pvVar6;
        *(long **)(lVar4 + 0x1b0) = __ptr;
        iVar5 = 0;
        snd1_pcm_set_hw_ptr(lVar4,__ptr + 8,0xffffffff,0);
        snd1_pcm_set_appl_ptr(local_8,__ptr + 7,0xffffffff,0);
        *param_1 = local_8;
      }
    }
  }
  else {
    iVar5 = -0x16;
  }
  return iVar5;
}

