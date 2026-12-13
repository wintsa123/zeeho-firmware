// 功能：功能未能确认；可见对 getpid、pthread_setcancelstate 的调用。
// rea decompile_all
// name: getaddrinfo_a
// address: 0x101ab0
// body: available
// range: 0x101ab0-0x101e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c33d27703ae1f6ae2a6b59397861cb53f5ba755acdc5bc847363def5e90027b5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x112fb8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x101e3c to 0x100e70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int getaddrinfo_a(int __mode,gaicb **__list,int __ent,sigevent *__sig)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined1 auVar4 [12];
  __pid_t _Var5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  int iVar16;
  long lVar17;
  undefined1 auVar18 [12];
  undefined1 uStack0000000000000000;
  long alStack_4b0 [128];
  int local_48;
  int local_44;
  sigevent sStack_40;
  
  local_48 = 0;
  lVar12 = -((long)__ent * 8 + 0x16U & 0xfffffffffffffff0);
  plVar15 = (long *)((long)alStack_4b0 + lVar12 + 0x400);
  plVar14 = (long *)((long)alStack_4b0 + lVar12 + 0x400);
  if (1 < (uint)__mode) {
    puVar3 = PTR_00112fb8;
    lVar12 = tpidr_el0;
    *(undefined4 *)(puVar3 + lVar12) = 0x16;
    return -0xb;
  }
  if (__sig == (sigevent *)0x0) {
    sStack_40.sigev_notify = 1;
    __sig = &sStack_40;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001130e8);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001130e8);
  }
  if (__ent < 1) {
    iVar16 = 0;
  }
  else {
    lVar13 = 0;
    iVar16 = 0;
    lVar17 = ((ulong)(__ent - 1) + 1) * 8;
    do {
      while (*(long *)((long)__list + lVar13) == 0) {
        *(undefined8 *)((long)alStack_4b0 + lVar13 + lVar12 + 0x400) = 0;
        lVar13 = lVar13 + 8;
        if (lVar13 == lVar17) goto LAB_00101b6c;
      }
      lVar7 = FUN_00101328();
      *(long *)((long)alStack_4b0 + lVar13 + lVar12 + 0x400) = lVar7;
      if (lVar7 == 0) {
        iVar16 = -0xb;
      }
      else {
        local_48 = local_48 + 1;
      }
      lVar13 = lVar13 + 8;
    } while (lVar13 != lVar17);
  }
LAB_00101b6c:
  if (local_48 == 0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001130e8);
    if (__mode == 1) {
      _Var5 = 0;
      if (__sig->sigev_notify == 0) {
        _Var5 = getpid();
      }
      FUN_00101670(__sig,_Var5);
    }
  }
  else {
    lVar13 = (long)__ent * 0x20;
    if (__mode == 0) {
      local_48 = 0;
      lVar13 = -(lVar13 + 0x10);
      puVar8 = (undefined8 *)((long)alStack_4b0 + lVar13 + lVar12 + 0x400);
      if (0 < __ent) {
        do {
          lVar17 = *plVar14;
          if (lVar17 != 0) {
            *puVar8 = *(undefined8 *)(lVar17 + 0x18);
            puVar8[1] = &local_48;
            puVar8[2] = 0;
            *(undefined4 *)(puVar8 + 3) = 0;
            *(undefined8 **)(lVar17 + 0x18) = puVar8;
            local_48 = local_48 + 1;
          }
          puVar8 = puVar8 + 4;
          plVar14 = plVar14 + 1;
        } while (puVar8 != (undefined8 *)
                           ((long)alStack_4b0 + (ulong)(__ent - 1) * 0x20 + lVar13 + lVar12 + 0x420)
                );
      }
      pthread_setcancelstate(1,&local_44);
LAB_00101c08:
      iVar6 = local_48;
      if (local_48 != 0) {
        if (local_48 != 0) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_001130e8);
          do {
            CallSupervisor(0);
            if (&local_48 < (int *)0xfffffffffffff000 ||
                &uStack0000000000000000 == (undefined1 *)0xfffffffffffff048) {
              iVar6 = 0;
LAB_00101d2c:
              if (iVar6 != 0 && iVar6 != -0xb) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("status == 0 || status == EAGAIN","getaddrinfo_a.c",0x80,
                              "getaddrinfo_a");
              }
LAB_00101d38:
              pthread_mutex_lock((pthread_mutex_t *)&DAT_001130e8);
              goto LAB_00101c08;
            }
            iVar10 = (int)&local_48;
            auVar4._8_4_ = iVar10;
            auVar4._0_8_ = &local_48;
            auVar18._8_4_ = iVar10;
            auVar18._0_8_ = &local_48;
            if (iVar10 != -0xb) {
              if ((iVar10 != -4) && (auVar18 = auVar4, iVar10 != -0x6e)) {
                auVar18 = __libc_fatal(0x62,"The futex facility returned an unexpected error code.",
                                       (ulong)&local_48 & 0xffffffff,iVar6,0);
              }
              iVar6 = auVar18._8_4_;
              if (auVar18._0_4_ != -0xb) {
                if ((iVar6 != -4) && (iVar6 != -0x6e)) goto LAB_00101d2c;
                goto LAB_00101d38;
              }
            }
            iVar6 = local_48;
          } while (local_48 != 0);
          pthread_mutex_lock((pthread_mutex_t *)&DAT_001130e8);
        }
        goto LAB_00101c08;
      }
      pthread_setcancelstate(local_44,(int *)0x0);
    }
    else {
      piVar9 = malloc(lVar13 + 0x48);
      if (piVar9 == (int *)0x0) {
        iVar16 = -3;
      }
      else {
        iVar6 = 0;
        if (__sig->sigev_notify == 0) {
          iVar6 = getpid();
        }
        local_48 = 0;
        if (0 < __ent) {
          piVar11 = piVar9 + 0x12;
          do {
            lVar12 = *plVar15;
            if (lVar12 != 0) {
              *(undefined8 *)piVar11 = *(undefined8 *)(lVar12 + 0x18);
              *(int **)(piVar11 + 2) = piVar9;
              *(int **)(piVar11 + 4) = piVar9 + 2;
              piVar11[6] = iVar6;
              *(int **)(lVar12 + 0x18) = piVar11;
              local_48 = local_48 + 1;
            }
            piVar11 = piVar11 + 8;
            plVar15 = plVar15 + 1;
          } while (piVar11 != piVar9 + (ulong)(__ent - 1) * 8 + 0x1a);
        }
        iVar6 = __sig->sigev_signo;
        iVar10 = __sig->sigev_notify;
        *(void **)(piVar9 + 2) = (__sig->sigev_value).sival_ptr;
        piVar9[4] = iVar6;
        piVar9[5] = iVar10;
        *piVar9 = local_48;
        pvVar1 = (__sig->_sigev_un)._sigev_thread._attribute;
        *(_func_5017 **)(piVar9 + 6) = (__sig->_sigev_un)._sigev_thread._function;
        *(void **)(piVar9 + 8) = pvVar1;
        uVar2 = *(undefined8 *)((__sig->_sigev_un)._pad + 6);
        *(undefined8 *)(piVar9 + 10) = *(undefined8 *)((__sig->_sigev_un)._pad + 4);
        *(undefined8 *)(piVar9 + 0xc) = uVar2;
        uVar2 = *(undefined8 *)((__sig->_sigev_un)._pad + 10);
        *(undefined8 *)(piVar9 + 0xe) = *(undefined8 *)((__sig->_sigev_un)._pad + 8);
        *(undefined8 *)(piVar9 + 0x10) = uVar2;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001130e8);
  }
  return iVar16;
}

