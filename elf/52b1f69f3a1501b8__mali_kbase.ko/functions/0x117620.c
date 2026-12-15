// 功能：功能未能确认；可见对 _mcount、__kmalloc 的调用。
// rea decompile_all
// name: kbase_prepare_soft_job
// address: 0x117620
// body: available
// range: 0x117620-0x11766b inclusive
// range: 0x117670-0x117683 inclusive
// range: 0x117688-0x1176b3 inclusive
// range: 0x1176b8-0x117733 inclusive
// range: 0x117738-0x117a33 inclusive
// range: 0x117a38-0x117acb inclusive
// range: 0x117ad0-0x117adb inclusive
// range: 0x117ae0-0x117afb inclusive
// range: 0x117b00-0x117b5b inclusive
// range: 0x117b60-0x117c0b inclusive
// range: 0x117c10-0x117c5b inclusive
// range: 0x117c60-0x117cc3 inclusive
// range: 0x117cc8-0x117cf3 inclusive
// range: 0x117cf8-0x117d53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong kbase_prepare_soft_job(long param_1)

{
  undefined1 *puVar1;
  long lVar2;
  ulong uVar3;
  ushort uVar4;
  int iVar5;
  char cVar6;
  code *pcVar7;
  bool bVar8;
  uint uVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  int *piVar13;
  undefined1 *puVar14;
  size_t __n;
  ulong uVar15;
  long lVar16;
  long *plVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  ulong *puVar23;
  
  _mcount();
  switch(*(uint *)(param_1 + 0xdc) & 0x21f) {
  case 0x201:
    uVar10 = ctr_el0;
    uVar22 = 0x7f;
    if ((uVar10 >> 0x18 & 0xf) != 0) {
      uVar22 = (long)(4 << (ulong)((uint)(uVar10 >> 0x18) & 0xf)) - 1;
    }
    if ((*(ulong *)(param_1 + 200) & uVar22) == 0) {
      return 0;
    }
    break;
  case 0x205:
  case 0x206:
  case 0x207:
    if (*(long *)(param_1 + 200) != 0) {
      return 0;
    }
    break;
  case 0x208:
    uVar10 = *(ulong *)(param_1 + 200);
    uVar4 = *(ushort *)(param_1 + 0xb2);
    if (uVar10 == 0) {
      return 0xffffffea;
    }
    puVar11 = (ulong *)__kmalloc((ulong)uVar4 * 0x38,0x24080c0);
    if (puVar11 != (ulong *)0x0) {
      *(ulong **)(param_1 + 0xd0) = puVar11;
      uVar22 = (ulong)uVar4 * 0x18;
      puVar12 = (ulong *)__kmalloc(uVar22,0x24000c0);
      if (puVar12 != (ulong *)0x0) {
        lVar20 = sp_el0;
        bVar8 = CARRY8(uVar10,uVar22);
        uVar19 = uVar10 + uVar22;
        uVar3 = 0;
        if (!bVar8 || uVar19 == 0) {
          uVar3 = *(ulong *)(lVar20 + 8);
        }
        if (bVar8) {
          uVar19 = 0xffffffffffffffff;
        }
        __n = uVar22;
        if (!CARRY8(uVar19,~uVar3) && !CARRY8(uVar19 + ~uVar3,(ulong)bVar8) ||
            uVar19 == uVar3 + !bVar8) {
          __n = __arch_copy_from_user(puVar12,uVar10,uVar22);
        }
        if (__n == 0) {
LAB_001177b0:
          if (uVar4 != 0) {
            lVar20 = sp_el0;
            puVar23 = puVar12;
            do {
              uVar10 = *puVar23;
              if (uVar10 != 0) {
                uVar22 = uVar10 & 0xfffffffffffff000;
                uVar19 = (uVar10 + puVar23[1]) - 1 & 0xfffffffffffff000;
                if (uVar19 < uVar22) {
LAB_00117d04:
                  uVar10 = 0xffffffea;
                }
                else {
                  puVar11[3] = uVar10 & 0xfff;
                  uVar18 = (int)(uVar19 - uVar22 >> 0xc) + 1;
                  *(uint *)((long)puVar11 + 0x14) = uVar18;
                  *puVar11 = puVar23[1];
                  if (uVar18 < 0x201) {
                    *(undefined1 *)(puVar11 + 2) = 0;
                    uVar10 = 0;
                    if ((ulong)(long)(int)uVar18 < 0x2000000000000000) {
                      uVar10 = __kmalloc((long)(int)uVar18 << 3,0x24080c0);
                    }
                    puVar11[1] = uVar10;
                  }
                  else {
                    *(undefined1 *)(puVar11 + 2) = 1;
                    uVar10 = vzalloc(-(ulong)(uVar18 >> 0x1f) & 0xfffffff800000000 |
                                     (ulong)uVar18 << 3);
                    puVar11[1] = uVar10;
                  }
                  if (uVar10 == 0) {
                    uVar10 = 0xfffffff4;
                  }
                  else {
                    uVar9 = get_user_pages_fast(uVar22,uVar18,1);
                    uVar10 = (ulong)uVar9;
                    if ((int)uVar9 < 0) {
                      *(undefined4 *)((long)puVar11 + 0x14) = 0;
                    }
                    else if (uVar18 == uVar9) {
                      uVar10 = puVar23[2];
                      if (uVar10 == 0) goto LAB_00117d04;
                      kbase_gpu_vm_lock(*(undefined8 *)(param_1 + 0x38));
                      lVar21 = kbase_region_tracker_find_region_enclosing_address
                                         (*(undefined8 *)(param_1 + 0x38),
                                          uVar10 & 0xfffffffffffffffe);
                      if ((((lVar21 == 0) || (((uint)*(ulong *)(lVar21 + 0x48) >> 0x1a & 1) != 0))
                          || ((*(ulong *)(lVar21 + 0x48) & 1) != 0)) ||
                         (piVar13 = *(int **)(lVar21 + 0x60), piVar13 == (int *)0x0)) {
LAB_00117b00:
                        uVar10 = 0xffffffea;
                      }
                      else {
                        Hint_Prefetch(piVar13,2,0,1);
                        do {
                          iVar5 = *piVar13;
                          cVar6 = '\x01';
                          bVar8 = (bool)ExclusiveMonitorPass(piVar13,0x10);
                          if (bVar8) {
                            *piVar13 = iVar5 + 1;
                            cVar6 = ExclusiveMonitorsStatus();
                          }
                        } while (cVar6 != '\0');
                        DataMemoryBarrier(2,3);
                        if ((iVar5 + 1 < 2) && (DAT_0015691a == '\0')) {
                          DAT_0015691a = 1;
                    /* WARNING: Does not return */
                          pcVar7 = (code *)SoftwareBreakpoint(0x800,0x117cf4);
                          (*pcVar7)();
                        }
                        puVar11[4] = (ulong)piVar13;
                        *(int *)(puVar11 + 6) = (int)*(undefined8 *)(lVar21 + 0x38);
                        if (*puVar11 != *(long *)(lVar21 + 0x38) * 0x1000) {
                          dev_warn(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x38) + 8) + 0x20),
                                   "Copy buffer is not of same size as the external resource to copy.\n"
                                  );
                        }
                        lVar21 = *(long *)(lVar21 + 0x60);
                        if (*(int *)(lVar21 + 0x48) != 2) {
LAB_00117960:
                          kbase_gpu_vm_unlock(*(undefined8 *)(param_1 + 0x38));
                          goto LAB_00117968;
                        }
                        uVar22 = *(ulong *)(lVar21 + 0x70);
                        if (*(long *)(lVar21 + 0x88) != *(long *)(lVar20 + 0x358))
                        goto LAB_00117b00;
                        if (uVar22 < 0x2000000000000000) {
                          uVar10 = __kmalloc(uVar22 << 3,0x24080c0);
                          puVar11[5] = uVar10;
                          if (uVar10 == 0) {
                            uVar10 = 0xfffffff4;
                          }
                          else {
                            uVar18 = get_user_pages_fast(*(undefined8 *)(lVar21 + 0x60),
                                                         uVar22 & 0xffffffff,0,uVar10);
                            uVar10 = (ulong)uVar18;
                            if (uVar22 == (long)(int)uVar18) goto LAB_00117960;
                            if ((int)uVar18 < 0) {
                              uVar18 = 0;
                            }
                            *(uint *)(puVar11 + 6) = uVar18;
                          }
                        }
                        else {
                          uVar10 = 0xfffffff4;
                          puVar11[5] = 0;
                        }
                      }
                      kbase_gpu_vm_unlock(*(undefined8 *)(param_1 + 0x38));
                    }
                    else {
                      *(uint *)((long)puVar11 + 0x14) = uVar9;
                      uVar10 = 0xffffffea;
                    }
                  }
                }
                goto LAB_00117b0c;
              }
LAB_00117968:
              puVar23 = puVar23 + 3;
              puVar11 = puVar11 + 7;
            } while (puVar12 + ((ulong)(uVar4 - 1) + 1) * 3 != puVar23);
          }
          kfree(puVar12);
          return 0;
        }
        uVar10 = 0xfffffff2;
        memset((void *)((long)puVar12 + (uVar22 - __n)),0,__n);
        if ((int)__n == 0) goto LAB_001177b0;
        goto LAB_00117b0c;
      }
    }
    uVar10 = 0xfffffff4;
    puVar12 = (ulong *)0x0;
LAB_00117b0c:
    FUN_001167f8(param_1);
    kfree(puVar12);
    return uVar10;
  case 0x209:
    uVar18 = (uint)*(ushort *)(param_1 + 0xb2);
    lVar21 = *(long *)(param_1 + 0x38);
    uVar10 = *(ulong *)(param_1 + 200);
    lVar20 = *(long *)(lVar21 + 8);
    if (*(ushort *)(param_1 + 0xb2) == 0) {
      uVar18 = 1;
      *(undefined2 *)(param_1 + 0xb2) = 1;
    }
    if (uVar10 == 0) {
      return 0xffffffea;
    }
    if (*(byte *)(lVar21 + 0x20718) < uVar18) {
      return 0xffffffea;
    }
    uVar22 = (ulong)uVar18 * 0x28;
    lVar16 = __kmalloc(uVar22,0x24000c0);
    if (lVar16 == 0) {
      return 0xfffffff4;
    }
    lVar2 = sp_el0;
    bVar8 = CARRY8(uVar10,uVar22);
    uVar19 = uVar10 + uVar22;
    uVar3 = 0;
    if (!bVar8 || uVar19 == 0) {
      uVar3 = *(ulong *)(lVar2 + 8);
    }
    if (bVar8) {
      uVar19 = 0xffffffffffffffff;
    }
    uVar15 = uVar22;
    if (((CARRY8(uVar19,~uVar3) || CARRY8(uVar19 + ~uVar3,(ulong)bVar8)) && uVar19 != uVar3 + !bVar8
        ) || (uVar15 = __arch_copy_from_user(lVar16,uVar10), uVar15 != 0)) {
      uVar10 = 0xffffffea;
      memset((void *)(lVar16 + (uVar22 - uVar15)),0,uVar15);
LAB_00117a20:
      kfree(*(undefined8 *)(param_1 + 0xd0));
      *(undefined8 *)(param_1 + 0xd0) = 0;
      return uVar10;
    }
    *(long *)(param_1 + 0xd0) = lVar16;
    lVar2 = lVar16 + ((ulong)(uVar18 - 1) + 1) * 0x28;
    do {
      uVar18 = kbasep_jit_alloc_validate(lVar21,lVar16);
      uVar10 = (ulong)uVar18;
      if (uVar18 != 0) goto LAB_00117a20;
      if (*(int *)(lVar20 + 0x2ac8) < 0) {
        __kbase_tlstream_tl_attrib_atom_jitallocinfo
                  (*(long *)(lVar20 + 0x2ad0) + 0x200a0,param_1,*(undefined8 *)(lVar16 + 8),
                   *(undefined8 *)(lVar16 + 0x10),*(undefined8 *)(lVar16 + 0x18),
                   *(undefined1 *)(lVar16 + 0x20),*(undefined1 *)(lVar16 + 0x21),
                   *(undefined1 *)(lVar16 + 0x22),*(undefined1 *)(lVar16 + 0x23),
                   *(undefined2 *)(lVar16 + 0x26));
      }
      lVar16 = lVar16 + 0x28;
    } while (lVar16 != lVar2);
    *(undefined1 *)(param_1 + 0x1b8) = 0;
    goto LAB_00117ba0;
  case 0x20a:
    uVar4 = *(ushort *)(param_1 + 0xb2);
    uVar18 = (uint)uVar4;
    if (uVar4 == 0) {
      uVar18 = 1;
      uVar10 = 1;
    }
    else {
      if (0x100 < uVar4) {
        return 0xffffffea;
      }
      uVar10 = (ulong)uVar4;
    }
    lVar21 = *(long *)(param_1 + 0x38);
    uVar22 = *(ulong *)(param_1 + 200);
    lVar20 = *(long *)(lVar21 + 8);
    puVar14 = (undefined1 *)__kmalloc(uVar10,0x24000c0);
    if (puVar14 == (undefined1 *)0x0) {
      return 0xfffffff4;
    }
    *(undefined1 **)(param_1 + 0xd0) = puVar14;
    if (*(short *)(param_1 + 0xb2) == 0) {
      *(undefined2 *)(param_1 + 0xb2) = 1;
      *puVar14 = (char)*(undefined8 *)(param_1 + 200);
LAB_00117b50:
      lVar16 = 0;
      do {
        while (-1 < *(int *)(lVar20 + 0x2ac8)) {
          lVar16 = lVar16 + 1;
          if (uVar18 <= (uint)lVar16) goto LAB_00117ba0;
        }
        puVar1 = puVar14 + lVar16;
        lVar16 = lVar16 + 1;
        __kbase_tlstream_tl_attrib_atom_jitfreeinfo
                  (*(long *)(lVar20 + 0x2ad0) + 0x200a0,param_1,*puVar1);
      } while ((uint)lVar16 < uVar18);
LAB_00117ba0:
      plVar17 = *(long **)(lVar21 + 0x208a0);
      *(long *)(lVar21 + 0x208a0) = param_1 + 0x1a8;
      *(long *)(param_1 + 0x1a8) = lVar21 + 0x20898;
      *(long **)(param_1 + 0x1b0) = plVar17;
      *plVar17 = param_1 + 0x1a8;
      return 0;
    }
    if (uVar22 == 0) goto LAB_00117ab8;
    lVar16 = sp_el0;
    bVar8 = CARRY8(uVar22,uVar10);
    uVar19 = uVar22 + uVar10;
    uVar3 = 0;
    if (!bVar8 || uVar19 == 0) {
      uVar3 = *(ulong *)(lVar16 + 8);
    }
    if (bVar8) {
      uVar19 = 0xffffffffffffffff;
    }
    lVar16 = 0;
    uVar15 = uVar10;
    if (!CARRY8(uVar19,~uVar3) && !CARRY8(uVar19 + ~uVar3,(ulong)bVar8) || uVar19 == uVar3 + !bVar8)
    {
      uVar15 = __arch_copy_from_user(puVar14,uVar22,uVar10);
      if (uVar15 == 0) goto LAB_00117b50;
      lVar16 = uVar10 - uVar15;
    }
    memset(puVar14 + lVar16,0,uVar15);
LAB_00117ab8:
    kfree(*(undefined8 *)(param_1 + 0xd0));
    *(undefined8 *)(param_1 + 0xd0) = 0;
    return 0xffffffea;
  case 0x20b:
  case 0x20c:
    uVar10 = FUN_001169e0(*(undefined8 *)(param_1 + 200),param_1 + 0xd0);
    return uVar10;
  }
  return 0xffffffea;
}

