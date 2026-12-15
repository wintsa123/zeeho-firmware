// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: aio_suspend64
// address: 0x102e68
// body: available
// range: 0x102e68-0x10309b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a64b02825ea64ce625ada609c518fa827545952b269e1c1fe72bbee202d02b17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x115fb0 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x103098 to 0x101d10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int aio_suspend64(aiocb **__list,int __nent,timespec *__timeout)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  undefined *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  int iVar12;
  undefined8 *puVar13;
  long lVar14;
  long alStack_b0 [4];
  undefined4 local_4;
  
  if (__nent < 0) {
    puVar6 = PTR_00115fb0;
    lVar3 = tpidr_el0;
    iVar12 = -1;
    *(undefined4 *)(puVar6 + lVar3) = 0x16;
  }
  else {
    local_4 = 1;
    lVar3 = -((long)__nent * 0x20 + 0x10);
    puVar13 = (undefined8 *)((long)alStack_b0 + lVar3 + 0x20);
    lVar4 = -((long)__nent * 8 + 0x16U & 0xfffffffffffffff0);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001161b8);
    if (__nent == 0) {
      iVar12 = 0;
      iVar7 = 0;
    }
    else {
      lVar14 = 0;
      bVar5 = false;
      do {
        iVar12 = (int)lVar14;
        if (__list[lVar14] != (aiocb *)0x0) {
          if (__list[lVar14]->__error_code != 0x73) break;
          lVar8 = FUN_00102208();
          *(long *)((long)alStack_b0 + lVar14 * 8 + lVar4 + lVar3 + 0x20) = lVar8;
          if (lVar8 == 0) break;
          bVar5 = true;
          *puVar13 = *(undefined8 *)(lVar8 + 0x30);
          puVar13[1] = 0;
          puVar13[2] = &local_4;
          puVar13[3] = 0;
          *(undefined8 **)(lVar8 + 0x30) = puVar13;
        }
        iVar12 = iVar12 + 1;
        lVar14 = lVar14 + 1;
        puVar13 = puVar13 + 4;
      } while (lVar14 != (ulong)(__nent - 1) + 1);
      iVar7 = 0;
      if (bVar5 && iVar12 == __nent) {
                    /* try { // try from 0010303c to 0010303f has its CatchHandler @ 0010309c */
        iVar7 = FUN_00102d38(&local_4,__timeout);
      }
    }
    lVar8 = 0;
    lVar14 = (long)iVar12 * 8;
    if (lVar14 != 0) {
      do {
        lVar1 = (long)iVar12 * 8 + lVar8;
        lVar9 = *(long *)((long)__list + lVar1 + -8);
        if ((lVar9 != 0) && (*(int *)(lVar9 + 0x70) == 0x73)) {
          lVar9 = *(long *)((long)alStack_b0 +
                           lVar8 + (long)(iVar12 + -1) * 8 + lVar4 + lVar3 + 0x20);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("requestlist[cnt] != NULL","../sysdeps/pthread/aio_suspend.c",0xd8,
                          "aio_suspend");
          }
          plVar10 = *(long **)(lVar9 + 0x30);
          if (plVar10 != (long *)0x0) {
            plVar2 = (long *)((long)alStack_b0 + lVar1 * 4 + lVar3);
            plVar11 = plVar10;
            if (plVar10 == plVar2) {
              plVar11 = (long *)(lVar9 + 0x30);
LAB_0010300c:
              *plVar11 = *plVar10;
            }
            else {
              while (plVar10 = (long *)*plVar11, plVar10 != (long *)0x0) {
                if (plVar10 == plVar2) goto LAB_0010300c;
                plVar11 = plVar10;
              }
            }
          }
        }
        lVar8 = lVar8 + -8;
      } while (-lVar8 != lVar14);
    }
    iVar12 = 0;
    if (iVar7 != 0) {
      puVar6 = PTR_00115fb0;
      lVar3 = tpidr_el0;
      *(int *)(puVar6 + lVar3) = iVar7;
      iVar12 = -1;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001161b8);
  }
  return iVar12;
}

