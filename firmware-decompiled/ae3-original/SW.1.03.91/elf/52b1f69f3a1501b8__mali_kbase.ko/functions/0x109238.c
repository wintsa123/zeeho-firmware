// 功能：功能未能确认；可见对 _mcount、kbase_gpu_vm_lock 的调用。
// rea decompile_all
// name: jd_done_nolock
// address: 0x109238
// body: available
// range: 0x109238-0x109693 inclusive
// range: 0x109698-0x109733 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint jd_done_nolock(long param_1,long ****param_2)

{
  long *plVar1;
  long ****pppplVar2;
  long ***ppplVar3;
  uint uVar4;
  char cVar5;
  long *****ppppplVar6;
  long *****ppppplVar7;
  code *pcVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  long *plVar12;
  long ****pppplVar13;
  long *****ppppplVar14;
  undefined8 uVar15;
  long lVar16;
  long *****ppppplVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  uint uVar21;
  long ***ppplVar22;
  long *****local_20;
  long *****local_18;
  long *****local_10;
  long *****local_8;
  
  _mcount();
  lVar20 = *(long *)(param_1 + 0x38);
  plVar12 = (long *)(param_1 + 0x60);
  lVar18 = *(long *)(lVar20 + 8);
  do {
    if (plVar12[4] != 0) {
      lVar16 = *plVar12;
      plVar1 = (long *)plVar12[1];
      *(long **)(lVar16 + 8) = plVar1;
      *plVar1 = lVar16;
      *(undefined1 *)(plVar12 + 5) = 0;
      *plVar12 = (long)&DAT_dead000000000100;
      plVar12[1] = (long)&DAT_dead000000000200;
      plVar12[4] = 0;
    }
    plVar12 = plVar12 + 2;
  } while (plVar12 != (long *)(param_1 + 0x80));
  if (((((*(ulong *)(lVar18 + 0x29c0) >> 0x34 & 1) != 0) ||
       ((*(ulong *)(lVar18 + 0x29c0) >> 0x39 & 1) != 0)) && (*(int *)(param_1 + 0xd8) == 0x59)) &&
     (((*(uint *)(param_1 + 0xdc) & 1) != 0 && ((*(uint *)(param_1 + 0x110) >> 1 & 1) != 0)))) {
    *(uint *)(param_1 + 0x110) = *(uint *)(param_1 + 0x110) & 0xfffffffd;
    *(undefined4 *)(param_1 + 0xd8) = 1;
  }
  local_20 = (long *****)(param_1 + 0xa0);
  uVar21 = 0;
  *(long *******)(param_1 + 0xa0) = &local_20;
  *(long *******)(param_1 + 0xa8) = &local_20;
  *(undefined4 *)(param_1 + 0x108) = 4;
  ppppplVar6 = local_20;
  local_10 = (long *****)&local_10;
  local_8 = (long *****)&local_10;
  do {
    if (&local_20 == (long ******)local_20) {
      return uVar21;
    }
    ppppplVar17 = ppppplVar6 + -0xc;
    pppplVar13 = *ppppplVar6;
    pppplVar2 = ppppplVar6[1];
    pppplVar13[1] = (long ***)pppplVar2;
    lVar18 = -0x60;
    uVar19 = 0;
    *pppplVar2 = (long ***)pppplVar13;
    *ppppplVar6 = (long ****)&DAT_dead000000000100;
    ppppplVar6[1] = (long ****)&DAT_dead000000000200;
    do {
      uVar11 = *(uint *)(lVar20 + 0xd8);
      while (ppppplVar17 != (long *****)*ppppplVar17) {
        while( true ) {
          pppplVar13 = *ppppplVar17;
          lVar16 = (-(uVar19 >> 0x1f) & 0xfffffff000000000 | uVar19 << 4) + lVar18;
          ppplVar22 = *pppplVar13;
          ppplVar3 = pppplVar13[1];
          ppplVar22[1] = (long **)ppplVar3;
          *ppplVar3 = (long **)ppplVar22;
          *pppplVar13 = (long ***)&DAT_dead000000000100;
          pppplVar13[1] = (long ***)&DAT_dead000000000200;
          *(undefined8 *)((long)pppplVar13 + lVar16 + 0x80) = 0;
          cVar5 = *(char *)((long)pppplVar13 + lVar16 + 0x88);
          *(undefined1 *)((long)pppplVar13 + lVar16 + 0x88) = 0;
          iVar10 = *(int *)(ppppplVar6 + 7);
          if (iVar10 != 1 && cVar5 != '\x02') {
            *(int *)((long)pppplVar13 + lVar18 + 0xd8) = iVar10;
            *(int *)((long)pppplVar13 + lVar18 + 0x1bc) = iVar10;
          }
          if ((*(char *)((long)pppplVar13 + lVar18 + 0xb0) != '\0') ||
             ((lVar16 = *(long *)((long)pppplVar13 +
                                 ((ulong)((uint)uVar19 ^ 1) & 0xff) * 0x10 + 0x80 + lVar18),
              lVar16 != 0 &&
              (((uVar4 = *(uint *)((long)pppplVar13 + lVar18 + 0xdc), (uVar4 >> 9 & 1) != 0 ||
                ((uVar4 & 0x61f) == 0 || (uVar11 & 0x200) != 0)) ||
               ((*(int *)((long)pppplVar13 + lVar18 + 0x1bc) != 0 || (*(int *)(lVar16 + 0x1bc) != 0)
                ))))))) break;
          ppppplVar14 = (long *****)((long)pppplVar13 + lVar18 + 0xa0);
          *(undefined1 *)((long)pppplVar13 + lVar18 + 0xb0) = 1;
          *(long *******)((long)pppplVar13 + lVar18 + 0xa0) = &local_10;
          *(long ******)((long)pppplVar13 + lVar18 + 0xa8) = local_8;
          *local_8 = (long ****)ppppplVar14;
          local_8 = ppppplVar14;
          if (ppppplVar17 == (long *****)*ppppplVar17) goto LAB_00109408;
        }
      }
LAB_00109408:
      uVar11 = (uint)uVar19 + 1;
      uVar19 = (ulong)uVar11;
      ppppplVar17 = ppppplVar17 + 2;
      lVar18 = lVar18 + -0x10;
    } while (uVar11 != 2);
    local_18 = ppppplVar6;
    if ((*(uint *)((long)ppppplVar6 + 0x3c) >> 8 & 1) != 0) {
      kbase_gpu_vm_lock(ppppplVar6[-0xd]);
      pppplVar13 = ppppplVar6[3];
      if (pppplVar13 != (long ****)0x0) {
        uVar11 = (uint)*(ushort *)((long)ppppplVar6 + 0x12);
        while (uVar11 != 0) {
          uVar11 = uVar11 - 1;
          ppplVar22 = pppplVar13[(ulong)uVar11 * 2 + 1];
          uVar15 = kbase_region_tracker_find_region_base_address
                             (ppppplVar6[-0xd],pppplVar13[(ulong)uVar11 * 2]);
          kbase_unmap_external_resource(ppppplVar6[-0xd],uVar15,ppplVar22);
          pppplVar13 = ppppplVar6[3];
        }
        kfree(pppplVar13);
        ppppplVar6[3] = (long ****)0x0;
      }
      kbase_gpu_vm_unlock(ppppplVar6[-0xd]);
    }
LAB_00109424:
    if (&local_10 != (long ******)local_10) {
      do {
        ppppplVar17 = local_10;
        ppppplVar14 = local_10 + -0x14;
        pppplVar13 = *local_10;
        pppplVar2 = local_10[1];
        pppplVar13[1] = (long ***)pppplVar2;
        *pppplVar2 = (long ***)pppplVar13;
        *local_10 = (long ****)&DAT_dead000000000100;
        ppppplVar17[1] = (long ****)&DAT_dead000000000200;
        *(undefined1 *)(ppppplVar17 + 2) = 0;
        if ((*(int *)(ppppplVar17 + 0xd) == 4) || ((*(uint *)(lVar20 + 0xd8) >> 9 & 1) != 0)) {
          *(undefined4 *)(ppppplVar17 + 7) = *(undefined4 *)(ppppplVar6 + 7);
          if ((*(uint *)((long)ppppplVar17 + 0x3c) >> 9 & 1) != 0) {
            if (ppppplVar17 + 0x1f != (long *****)ppppplVar17[0x1f]) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0x109694);
              (*pcVar8)();
            }
LAB_00109490:
            kbase_finish_soft_job(ppppplVar14);
          }
LAB_00109498:
          *(undefined4 *)(ppppplVar17 + 0xd) = 4;
        }
        else {
          if ((*(uint *)((long)ppppplVar17 + 0x3c) & 0x61f) == 0) goto LAB_00109498;
          if ((*(uint *)((long)ppppplVar17 + 0x3c) >> 9 & 1) == 0) {
            *(undefined4 *)(ppppplVar17 + 0xd) = 2;
            uVar11 = kbasep_js_add_job(ppppplVar17[-0xd],ppppplVar14);
            uVar11 = uVar11 & 0xff;
            iVar10 = *(int *)(ppppplVar17 + 0xd);
          }
          else {
            if ((*(int *)((long)ppppplVar17 + 0x11c) != 0) ||
               (iVar10 = kbase_process_soft_job(ppppplVar14), iVar10 == 0)) goto LAB_00109490;
            iVar10 = *(int *)(ppppplVar17 + 0xd);
            uVar11 = 0;
          }
          uVar21 = uVar21 | uVar11 & 1;
          if (iVar10 != 4) goto code_r0x0010959c;
        }
        ppppplVar14 = local_18;
        local_18 = ppppplVar17;
        *ppppplVar17 = (long ****)&local_20;
        ppppplVar17[1] = (long ****)ppppplVar14;
        *ppppplVar14 = (long ****)ppppplVar17;
        if (&local_10 == (long ******)local_10) break;
      } while( true );
    }
    kbase_disjoint_event_potential(*(undefined8 *)(lVar20 + 8));
    if (param_2 == (long ****)0x0) {
      kbase_event_post(lVar20,ppppplVar6 + -0x14);
    }
    else {
      pppplVar13 = (long ****)param_2[1];
      param_2[1] = (long ***)ppppplVar6;
      *ppppplVar6 = param_2;
      ppppplVar6[1] = pppplVar13;
      *pppplVar13 = (long ***)ppppplVar6;
    }
    iVar10 = *(int *)(lVar20 + 0x1ec18) + -1;
    *(int *)(lVar20 + 0x1ec18) = iVar10;
    ppppplVar6 = local_18;
    if (iVar10 == 0) {
      __wake_up(lVar20 + 0x1ec20,3,1,0);
      ppppplVar6 = local_18;
    }
  } while( true );
code_r0x0010959c:
  if ((iVar10 == 2) && (*(int *)((long)ppppplVar17 + 0x11c) == 0)) {
    ppppplVar17 = ppppplVar17 + -0xc;
    lVar18 = -0x60;
    do {
      ppppplVar7 = local_10;
      for (ppppplVar14 = (long *****)*ppppplVar17; local_10 = ppppplVar7, ppppplVar17 != ppppplVar14
          ; ppppplVar14 = (long *****)*ppppplVar14) {
        uVar11 = *(uint *)((long)ppppplVar14 + lVar18 + 0xdc);
        if ((((uVar11 >> 9 & 1) == 0) && ((uVar11 & 0x61f) != 0)) &&
           (*(char *)((long)ppppplVar14 + lVar18 + 0xb0) == '\0')) {
          lVar16 = *(long *)((long)ppppplVar14 + lVar18 + 0x80);
          if ((lVar16 == 0) ||
             ((1 < *(uint *)(lVar16 + 0x108) &&
              ((*(uint *)(lVar16 + 0x108) == 2 ||
               ((*(int *)(lVar16 + 0xd8) == 1 && (*(int *)(lVar16 + 0x1bc) == 0)))))))) {
            lVar16 = *(long *)((long)ppppplVar14 + lVar18 + 0x90);
            if (lVar16 != 0) {
              bVar9 = true;
              goto LAB_00109610;
            }
LAB_00109674:
            local_10 = (long *****)((long)ppppplVar14 + lVar18 + 0xa0);
            *(undefined1 *)((long)ppppplVar14 + lVar18 + 0xb0) = 1;
            ppppplVar7[1] = (long ****)local_10;
            *(long ******)((long)ppppplVar14 + lVar18 + 0xa0) = ppppplVar7;
            *(long *******)((long)ppppplVar14 + lVar18 + 0xa8) = &local_10;
          }
          else {
            lVar16 = *(long *)((long)ppppplVar14 + lVar18 + 0x90);
            bVar9 = false;
            if (lVar16 != 0) {
LAB_00109610:
              if ((1 < *(uint *)(lVar16 + 0x108)) &&
                 (((*(uint *)(lVar16 + 0x108) == 2 ||
                   ((*(int *)(lVar16 + 0xd8) == 1 && (*(int *)(lVar16 + 0x1bc) == 0)))) && (bVar9)))
                 ) goto LAB_00109674;
            }
          }
        }
        ppppplVar7 = local_10;
      }
      ppppplVar17 = ppppplVar17 + 2;
      bVar9 = lVar18 != -0x70;
      lVar18 = lVar18 + -0x10;
    } while (bVar9);
  }
  goto LAB_00109424;
}

