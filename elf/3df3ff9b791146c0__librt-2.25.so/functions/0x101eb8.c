// 功能：功能未能确认；可见对 fcntl、__assert_fail 的调用。
// rea decompile_all
// name: aio_cancel64
// address: 0x101eb8
// body: available
// range: 0x101eb8-0x1020bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a64b02825ea64ce625ada609c518fa827545952b269e1c1fe72bbee202d02b17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x115fb0 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1020b8 to 0x101d10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int aio_cancel64(int __fildes,aiocb64 *__aiocbp)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  int *piVar6;
  
  iVar3 = fcntl(__fildes,3);
  if (iVar3 < 0) {
    puVar2 = PTR_00115fb0;
    lVar5 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar5) = 9;
    return -1;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001161b8);
  if (__aiocbp == (aiocb64 *)0x0) {
    piVar4 = (int *)FUN_00102268(__fildes);
    if (piVar4 == (int *)0x0) {
LAB_00101f10:
      iVar3 = 2;
      goto LAB_00101f14;
    }
    if (*piVar4 == 3) {
      piVar6 = *(int **)(piVar4 + 6);
      piVar4[6] = 0;
      piVar4[7] = 0;
      if (piVar6 == (int *)0x0) {
LAB_00101f74:
        iVar3 = 1;
        goto LAB_00101f14;
      }
      iVar3 = 1;
      FUN_001022b8(piVar4,piVar6,1);
      piVar4 = piVar6;
    }
    else {
      iVar3 = 0;
      FUN_001022b8(0,piVar4,1);
    }
  }
  else {
    if (__aiocbp->aio_fildes != __fildes) {
LAB_00101fc0:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001161b8);
      puVar2 = PTR_00115fb0;
      lVar5 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar5) = 0x16;
      return -1;
    }
    if (__aiocbp->__error_code != 0x73) goto LAB_00101f10;
    piVar4 = (int *)FUN_00102268();
    piVar6 = (int *)0x0;
    if (piVar4 == (int *)0x0) goto LAB_00101fc0;
    while (*(aiocb64 **)(piVar4 + 10) != __aiocbp) {
      if (*(int **)(piVar4 + 6) == (int *)0x0) goto LAB_00101fc0;
      piVar6 = piVar4;
      piVar4 = *(int **)(piVar4 + 6);
    }
    if (*piVar4 == 3) goto LAB_00101f74;
    iVar3 = 0;
    FUN_001022b8(piVar6,piVar4,0);
    piVar4[6] = 0;
    piVar4[7] = 0;
  }
  iVar1 = *piVar4;
  while( true ) {
    if (1 < iVar1 - 1U) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("req->running == yes || req->running == queued",
                    "../sysdeps/pthread/aio_cancel.c",0x8d,"aio_cancel");
    }
    lVar5 = *(long *)(piVar4 + 10);
    *(undefined4 *)(lVar5 + 0x70) = 0x7d;
    *(undefined8 *)(lVar5 + 0x78) = 0xffffffffffffffff;
    FUN_00103750(piVar4);
    piVar6 = *(int **)(piVar4 + 6);
    FUN_001021e8(piVar4);
    if (piVar6 == (int *)0x0) break;
    iVar1 = *piVar6;
    piVar4 = piVar6;
  }
LAB_00101f14:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001161b8);
  return iVar3;
}

