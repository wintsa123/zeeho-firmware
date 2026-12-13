// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: FUN_0010a9fc
// address: 0x10a9fc
// body: available
// range: 0x10a9fc-0x10abfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10abb4 to 0x108600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010a9fc(long param_1,long param_2,ulong param_3)

{
  pthread_mutex_t *__mutex;
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 local_80;
  pthread_cond_t pStack_78;
  long local_48;
  byte local_4;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x68);
  pthread_mutex_lock(__mutex);
  lVar3 = FUN_0010970c(param_1,param_2);
  while (uVar7 = *(ulong *)(lVar3 + 0x30), param_3 == uVar7) {
    if (*(int *)(lVar3 + 0x74) == 0) goto LAB_0010aa64;
    memset(&local_80,0,0x80);
    local_48 = param_2;
    if (*(int *)(param_1 + 0xd4) != 0) {
      fprintf(_stderr,"%s %li\n","QUEUE PATH (forget)",param_2);
    }
    local_4 = local_4 & 0xf8;
    pthread_cond_init(&pStack_78,(pthread_condattr_t *)0x0);
    local_80 = 0;
    puVar1 = *(undefined8 **)(param_1 + 0x128);
    puVar6 = (undefined8 *)(param_1 + 0x128);
    while (puVar4 = puVar1, puVar4 != (undefined8 *)0x0) {
      puVar6 = puVar4;
      puVar1 = (undefined8 *)*puVar4;
    }
    *puVar6 = &local_80;
    do {
      pthread_cond_wait(&pStack_78,__mutex);
      if (*(ulong *)(lVar3 + 0x30) != param_3) break;
    } while (*(int *)(lVar3 + 0x74) != 0);
    pthread_cond_destroy(&pStack_78);
    puVar1 = *(undefined8 **)(param_1 + 0x128);
    puVar6 = (undefined8 *)(param_1 + 0x128);
    while (puVar4 = puVar1, puVar4 != &local_80) {
      puVar6 = puVar4;
      puVar1 = (undefined8 *)*puVar4;
    }
    *puVar6 = local_80;
    if (*(int *)(param_1 + 0xd4) != 0) {
      fprintf(_stderr,"%s %li\n","DEQUEUE_PATH (forget)",param_2);
    }
  }
  if (uVar7 < param_3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("node->nlookup >= nlookup","fuse.c",0x55e,"forget_node");
  }
LAB_0010aa64:
  lVar8 = uVar7 - param_3;
  *(long *)(lVar3 + 0x30) = lVar8;
  if (lVar8 == 0) {
    FUN_0010a57c(param_1,lVar3);
  }
  else if ((0 < *(int *)(param_1 + 0xcc)) && (lVar8 == 1)) {
    lVar8 = *(long *)(lVar3 + 0x98);
    plVar5 = *(long **)(lVar3 + 0xa0);
    *(long **)(lVar8 + 8) = plVar5;
    *plVar5 = lVar8;
    plVar5 = *(long **)(param_1 + 0x50);
    *(long *)(param_1 + 0x50) = lVar3 + 0x98;
    *(long *)(lVar3 + 0x98) = param_1 + 0x48;
    *(long **)(lVar3 + 0xa0) = plVar5;
    *plVar5 = lVar3 + 0x98;
    FUN_00109650(lVar3 + 0xa8);
  }
  iVar2 = pthread_mutex_unlock(__mutex);
  return iVar2;
}

