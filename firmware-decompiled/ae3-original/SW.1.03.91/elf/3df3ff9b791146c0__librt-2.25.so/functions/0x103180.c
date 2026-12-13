// 功能：功能未能确认；可见对 __assert_fail、CallSupervisor 的调用。
// rea decompile_all
// name: lio_listio64
// address: 0x103180
// body: available
// range: 0x103180-0x103553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a64b02825ea64ce625ada609c518fa827545952b269e1c1fe72bbee202d02b17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x115fb0 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x103480 to 0x101d10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x103500 to 0x101d10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x103520 to 0x101d10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int lio_listio64(int __mode,aiocb **__list,int __nent,sigevent *__sig)

{
  void *pvVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined1 auVar5 [12];
  long lVar6;
  int *piVar7;
  undefined8 *puVar8;
  int *piVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  undefined1 auVar14 [12];
  long alStack_4b0 [128];
  int local_48;
  int local_44;
  sigevent sStack_40;
  
  if (1 < (uint)__mode) {
    puVar4 = PTR_00115fb0;
    lVar3 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar3) = 0x16;
    return -1;
  }
  local_48 = 0;
  local_44 = 0;
  lVar3 = -((long)__nent * 8 + 0x16U & 0xfffffffffffffff0);
  if (__sig == (sigevent *)0x0) {
    __sig = &sStack_40;
    sStack_40.sigev_notify = 1;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001161b8);
  if (0 < __nent) {
    lVar11 = 0;
    lVar13 = ((ulong)(__nent - 1) + 1) * 8;
    do {
      while ((*(long *)((long)__list + lVar11) != 0 &&
             (*(int *)(*(long *)((long)__list + lVar11) + 4) != 2))) {
        lVar6 = FUN_001028f8();
        *(long *)((long)alStack_4b0 + lVar11 + lVar3 + 0x400) = lVar6;
        if (lVar6 == 0) {
          local_44 = -1;
        }
        else {
          local_48 = local_48 + 1;
        }
        lVar11 = lVar11 + 8;
        if (lVar13 == lVar11) goto LAB_0010324c;
      }
      *(undefined8 *)((long)alStack_4b0 + lVar11 + lVar3 + 0x400) = 0;
      lVar11 = lVar11 + 8;
    } while (lVar13 != lVar11);
  }
LAB_0010324c:
  if (local_48 == 0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001161b8);
    if (__mode == 1) {
      FUN_00103670(__sig);
    }
  }
  else {
    lVar11 = (long)__nent * 0x20;
    if (__mode == 0) {
      local_48 = 0;
      puVar8 = (undefined8 *)((long)alStack_4b0 + (lVar3 - (lVar11 + 0x10)) + 0x400);
      if (0 < __nent) {
        lVar11 = 0;
        do {
          lVar13 = *(long *)((long)alStack_4b0 + lVar11 * 8 + lVar3 + 0x400);
          if (lVar13 != 0) {
            if (__list[lVar11] == (aiocb *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("requests[cnt] == NULL || list[cnt] != NULL",
                            "../sysdeps/unix/sysv/linux/wordsize-64/../../../../pthread/lio_listio.c"
                            ,0x84,"lio_listio_internal");
            }
            if (__list[lVar11]->aio_lio_opcode != 2) {
              *puVar8 = *(undefined8 *)(lVar13 + 0x30);
              puVar8[1] = &local_44;
              puVar8[2] = &local_48;
              puVar8[3] = 0;
              *(undefined8 **)(lVar13 + 0x30) = puVar8;
              local_48 = local_48 + 1;
            }
          }
          lVar11 = lVar11 + 1;
          puVar8 = puVar8 + 4;
        } while ((int)lVar11 < __nent);
      }
      iVar10 = local_48;
      if (local_48 != 0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001161b8);
        piVar7 = &local_48;
        while( true ) {
          CallSupervisor(0);
          iVar12 = 0;
          if (piVar7 < (int *)0xfffffffffffff001) break;
          iVar12 = (int)piVar7;
          auVar5._8_4_ = iVar12;
          auVar5._0_8_ = piVar7;
          auVar14._8_4_ = iVar12;
          auVar14._0_8_ = piVar7;
          if (iVar12 != -0xb) {
            if ((iVar12 != -4) && (auVar14 = auVar5, iVar12 != -0x6e)) {
              auVar14 = __libc_fatal(0x62,"The futex facility returned an unexpected error code.",
                                     (ulong)piVar7 & 0xffffffff,iVar10,0);
            }
            iVar12 = auVar14._8_4_;
            if (auVar14._0_4_ != -0xb) {
              if (iVar12 == -4) {
                local_44 = 4;
              }
              else {
                if (iVar12 != -0x6e) break;
                local_44 = 0xb;
              }
              goto LAB_001034bc;
            }
          }
          iVar10 = local_48;
          if (local_48 == 0) goto LAB_001034bc;
        }
        if (iVar12 != 0 && iVar12 != -0xb) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("status == 0 || status == EAGAIN",
                        "../sysdeps/unix/sysv/linux/wordsize-64/../../../../pthread/lio_listio.c",
                        0x98,"lio_listio_internal");
        }
LAB_001034bc:
        pthread_mutex_lock((pthread_mutex_t *)&DAT_001161b8);
      }
      if (local_44 != 0) {
        puVar4 = PTR_00115fb0;
        lVar3 = tpidr_el0;
        iVar10 = local_44;
        if (local_44 != 4) {
          iVar10 = 5;
        }
        local_44 = -1;
        *(int *)(puVar4 + lVar3) = iVar10;
      }
    }
    else {
      piVar7 = malloc(lVar11 + 0x48);
      if (piVar7 == (int *)0x0) {
        puVar4 = PTR_00115fb0;
        lVar3 = tpidr_el0;
        local_44 = -1;
        *(undefined4 *)(puVar4 + lVar3) = 0xb;
      }
      else {
        local_48 = 0;
        if (0 < __nent) {
          piVar9 = piVar7 + 0x12;
          lVar11 = 0;
          do {
            lVar13 = *(long *)((long)alStack_4b0 + lVar11 * 8 + lVar3 + 0x400);
            if (lVar13 != 0) {
              if (__list[lVar11] == (aiocb *)0x0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("requests[cnt] == NULL || list[cnt] != NULL",
                              "../sysdeps/unix/sysv/linux/wordsize-64/../../../../pthread/lio_listio.c"
                              ,200,"lio_listio_internal");
              }
              if (__list[lVar11]->aio_lio_opcode != 2) {
                *(undefined8 *)piVar9 = *(undefined8 *)(lVar13 + 0x30);
                piVar9[2] = 0;
                piVar9[3] = 0;
                *(int **)(piVar9 + 4) = piVar7;
                *(int **)(piVar9 + 6) = piVar7 + 2;
                *(int **)(lVar13 + 0x30) = piVar9;
                local_48 = local_48 + 1;
              }
            }
            lVar11 = lVar11 + 1;
            piVar9 = piVar9 + 8;
          } while ((int)lVar11 < __nent);
        }
        pvVar1 = (__sig->sigev_value).sival_ptr;
        iVar10 = __sig->sigev_signo;
        iVar12 = __sig->sigev_notify;
        *piVar7 = local_48;
        *(void **)(piVar7 + 2) = pvVar1;
        piVar7[4] = iVar10;
        piVar7[5] = iVar12;
        pvVar1 = (__sig->_sigev_un)._sigev_thread._attribute;
        *(_func_5017 **)(piVar7 + 6) = (__sig->_sigev_un)._sigev_thread._function;
        *(void **)(piVar7 + 8) = pvVar1;
        uVar2 = *(undefined8 *)((__sig->_sigev_un)._pad + 6);
        *(undefined8 *)(piVar7 + 10) = *(undefined8 *)((__sig->_sigev_un)._pad + 4);
        *(undefined8 *)(piVar7 + 0xc) = uVar2;
        uVar2 = *(undefined8 *)((__sig->_sigev_un)._pad + 10);
        *(undefined8 *)(piVar7 + 0xe) = *(undefined8 *)((__sig->_sigev_un)._pad + 8);
        *(undefined8 *)(piVar7 + 0x10) = uVar2;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001161b8);
  }
  return local_44;
}

