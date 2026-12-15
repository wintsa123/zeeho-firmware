// 功能：功能未能确认；可见对 strlen、__libc_alloca_cutoff 的调用。
// rea decompile_all
// name: FUN_001fa6b0
// address: 0x1fa6b0
// body: available
// range: 0x1fa6b0-0x1fad9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1fad90 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001fa6b0(void *param_1,size_t param_2,char *param_3,undefined4 param_4,long *param_5,
                long param_6,ulong param_7,undefined8 *param_8)

{
  long *plVar1;
  ulong __size;
  long lVar2;
  void *__dest;
  char *__src;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  bool bVar6;
  undefined *puVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  long *plVar15;
  void *pvVar16;
  long lVar17;
  size_t sVar18;
  int *piVar19;
  undefined1 *__dest_00;
  undefined4 uVar20;
  undefined8 *puVar21;
  long lVar22;
  int *piVar23;
  int *__src_00;
  ulong __size_00;
  long lVar24;
  undefined8 *puVar25;
  ulong uVar26;
  ulong uVar27;
  int *__ptr;
  size_t sVar28;
  uint uVar29;
  undefined1 auStack_1a0 [128];
  ulong local_78;
  uint local_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  void *local_20;
  size_t sStack_18;
  int *local_10;
  ulong uStack_8;
  
  puVar11 = auStack_1a0 + 0x80;
  sVar28 = 0;
  plVar15 = (long *)FUN_001fbd40(0x12,"services",&DAT_0024c248,&local_3c);
  if (param_3 != (char *)0x0) {
    sVar28 = strlen(param_3);
  }
  __size = param_2 + 2 + sVar28;
  if ((__size < 0x8001) || (iVar14 = __libc_alloca_cutoff(__size), iVar14 != 0)) {
    lVar2 = -(__size + 0x1e & 0xfffffffffffffff0);
    puVar11 = auStack_1a0 + lVar2 + 0x80;
    __dest_00 = auStack_1a0 + lVar2 + 0x80;
    bVar9 = true;
    local_78 = __size;
  }
  else {
    __dest_00 = malloc(__size);
    if (__dest_00 == (undefined1 *)0x0) {
      return -1;
    }
    local_78 = 0;
    bVar9 = false;
  }
  pvVar16 = memcpy(__dest_00,param_1,param_2);
  *(undefined1 *)((long)pvVar16 + param_2) = 0x2f;
  __src = "";
  if (param_3 != (char *)0x0) {
    __src = param_3;
  }
  memcpy((void *)((long)pvVar16 + param_2 + 1),__src,sVar28 + 1);
  iVar14 = 0;
  lVar2 = param_6 + (-param_6 & 7U);
  do {
    if (plVar15 == (long *)0xffffffffffffffff) goto LAB_001fa900;
    lVar17 = FUN_001fbe90(param_4,__dest_00,__size,plVar15,0x18);
    if (lVar17 == 0) goto LAB_001fa900;
    uVar3 = *(undefined8 *)(lVar17 + 0x18);
    uVar4 = *(undefined8 *)(lVar17 + 0x20);
    lVar22 = *plVar15;
    iVar13 = -2;
    bVar8 = true;
    local_28 = *(ulong *)(lVar17 + 0x28);
    local_30._0_4_ = (int)uVar4;
    local_30._4_4_ = (int)((ulong)uVar4 >> 0x20);
    pvVar16 = (void *)(lVar17 + 0x30);
    __ptr = (int *)((long)pvVar16 + (long)(int)local_30 + (long)local_30._4_4_);
    local_38 = uVar3;
    local_30 = uVar4;
    if (*(uint *)(lVar22 + 8) == local_3c) {
      __src_00 = __ptr + (int)(uint)local_28;
      piVar23 = (int *)(lVar17 + 0x18 + (long)*(int *)(lVar17 + 4));
      if (__src_00 <= piVar23) {
        local_38._4_4_ = (int)((ulong)uVar3 >> 0x20);
        iVar12 = -1;
        *param_8 = 0;
        iVar10 = -1;
        iVar13 = local_38._4_4_;
        if (local_38._4_4_ != -1) goto LAB_001fa948;
        goto LAB_001faa28;
      }
      iVar13 = -1;
    }
LAB_001fa810:
    uVar29 = *(uint *)(lVar22 + 8);
    if (local_3c == uVar29) {
      plVar1 = plVar15 + 3;
      do {
        iVar14 = (int)*plVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *(int *)plVar1 = iVar14 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      goto joined_r0x001fa834;
    }
    local_3c = uVar29;
    if (((uVar29 & 1) != 0) || (iVar14 = iVar14 + 1, iVar14 == 5)) {
      plVar1 = plVar15 + 3;
      do {
        lVar17 = *plVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *(int *)plVar1 = (int)lVar17 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((int)lVar17 == 1) {
        FUN_001fba10(plVar15);
      }
      if (iVar13 != -1) {
        plVar15 = (long *)0xffffffffffffffff;
        if (!bVar8) {
          free(__ptr);
        }
LAB_001fa900:
        iVar12 = FUN_001fc030(__dest_00,__size,param_4,&local_38,0x18);
        if (iVar12 == -1) {
          __ptr = (int *)0x0;
          DAT_0024c258 = 1;
          bVar8 = false;
          iVar13 = -1;
        }
        else {
          piVar23 = (int *)0xffffffffffffffff;
          *param_8 = 0;
          __src_00 = (int *)0x0;
          __ptr = (int *)0x0;
          bVar8 = false;
          pvVar16 = (void *)0x0;
          uVar3 = local_38;
          iVar10 = iVar12;
          iVar13 = local_38._4_4_;
          if (local_38._4_4_ == -1) {
LAB_001faa28:
            local_38 = uVar3;
            DAT_0024c258 = 1;
          }
          else {
LAB_001fa948:
            iVar12 = iVar10;
            local_38 = uVar3;
            if (iVar13 == 1) {
              uVar29 = (uint)local_28;
              lVar22 = (long)local_30._4_4_;
              lVar17 = (int)local_30 + lVar22 + (-param_6 & 7U);
              uVar27 = -(ulong)((uint)local_28 + 1 >> 0x1f) & 0xfffffff800000000 |
                       (ulong)((uint)local_28 + 1) << 3;
              uVar26 = -(param_6 + lVar17) & 7;
              if (param_7 < lVar17 + uVar27 + uVar26) {
LAB_001fa9d4:
                puVar7 = PTR_00246e40;
                lVar17 = tpidr_el0;
                iVar13 = 0x22;
                *(undefined4 *)(puVar7 + lVar17) = 0x22;
              }
              else {
                __dest = (void *)(lVar2 + uVar27);
                lVar17 = (long)__dest + (long)(int)local_30;
                *param_5 = (long)__dest;
                param_5[1] = lVar2;
                *(undefined4 *)(param_5 + 2) = local_28._4_4_;
                sVar28 = (size_t)((int)local_30 + local_30._4_4_);
                param_5[3] = lVar17;
                if (pvVar16 == (void *)0x0) {
                  uVar20 = 1;
                  local_20 = __dest;
                  sStack_18 = sVar28;
                  if (0 < (int)(uint)local_28) {
                    if (bVar8) {
                    /* WARNING: Subroutine does not return */
                      __assert_fail("alloca_aliases_len == 0","nscd_getserv_r.c",0xf9,
                                    "nscd_getserv_r");
                    }
                    __size_00 = -(ulong)((uint)local_28 >> 0x1f) & 0xfffffffc00000000 |
                                (local_28 & 0xffffffff) << 2;
                    uVar27 = __size_00 + local_78;
                    if ((uVar27 < 0x8001) || (iVar13 = __libc_alloca_cutoff(uVar27), iVar13 != 0)) {
                      bVar8 = true;
                      lVar24 = -(__size_00 + 0x1e & 0xfffffffffffffff0);
                      __ptr = (int *)(puVar11 + lVar24);
                      puVar11 = puVar11 + lVar24;
                      local_78 = uVar27;
                    }
                    else {
                      __ptr = malloc(__size_00);
                      iVar13 = 0xc;
                      bVar8 = false;
                      if (__ptr == (int *)0x0) goto LAB_001fa964;
                    }
                    sVar28 = sVar28 + __size_00;
                    uVar20 = 2;
                    local_10 = __ptr;
                    uStack_8 = __size_00;
                  }
                  iVar13 = -1;
                  sVar18 = FUN_001fb820(iVar12,&local_20,uVar20);
                  if (sVar18 != sVar28) goto LAB_001fa964;
                  uVar29 = (uint)local_28;
                }
                else {
                  memcpy(__dest,pvVar16,sVar28);
                }
                lVar24 = (long)(int)uVar29;
                uVar26 = lVar17 + lVar22 + uVar26;
                puVar21 = (undefined8 *)param_5[1];
                if (lVar24 < 1) {
                  sVar28 = 0;
                  piVar19 = __src_00;
                  puVar25 = puVar21;
                }
                else {
                  lVar17 = 0;
                  sVar28 = 0;
                  do {
                    uVar29 = __ptr[lVar17];
                    puVar21[lVar17] = uVar26;
                    lVar17 = lVar17 + 1;
                    uVar26 = uVar26 + uVar29;
                    sVar28 = sVar28 + uVar29;
                  } while (lVar24 != lVar17);
                  piVar19 = (int *)((long)__src_00 + sVar28);
                  puVar25 = puVar21 + lVar24;
                }
                *puVar25 = 0;
                if (piVar23 < piVar19) {
                  iVar13 = -1;
                  if (__src_00 != (int *)0x0) goto LAB_001fabcc;
                }
                else if (param_6 + param_7 < uVar26) {
                  if ((__src_00 == (int *)0x0) || (iVar13 = -2, *(uint *)(*plVar15 + 8) == local_3c)
                     ) goto LAB_001fa9d4;
                }
                else if (__src_00 == (int *)0x0) {
                  if ((sVar28 == 0) ||
                     (sVar18 = FUN_001fb758(iVar12,*puVar21,sVar28), sVar18 == sVar28)) {
LAB_001fabec:
                    iVar13 = 0;
                    *param_8 = param_5;
                  }
                  else {
                    iVar13 = -1;
                  }
                }
                else {
                  memcpy((void *)*puVar21,__src_00,sVar28);
                  if ((*(char *)(*param_5 + (long)(int)local_30 + -1) == '\0') &&
                     (*(char *)(param_5[3] + (long)local_30._4_4_ + -1) == '\0')) {
                    if ((long)(int)(uint)local_28 < 1) goto LAB_001fabec;
                    if (*(char *)(*(long *)param_5[1] + (ulong)(*__ptr - 1)) == '\0') {
                      lVar17 = 0;
                      do {
                        lVar17 = lVar17 + 1;
                        if (lVar17 == (int)(uint)local_28) goto LAB_001fabec;
                      } while (*(char *)(((long *)param_5[1])[lVar17] + (ulong)(__ptr[lVar17] - 1))
                               == '\0');
                    }
                  }
LAB_001fabcc:
                  iVar13 = (*(uint *)(*plVar15 + 8) == local_3c) - 2;
                }
              }
            }
            else {
              puVar7 = PTR_00246e40;
              lVar17 = tpidr_el0;
              iVar13 = 0;
              *(undefined4 *)(puVar7 + lVar17) = 0;
            }
          }
LAB_001fa964:
          if (iVar12 != -1) {
            CallSupervisor(0);
          }
        }
        if (plVar15 != (long *)0xffffffffffffffff) break;
      }
      goto joined_r0x001fa898;
    }
    if (iVar13 == -1) {
      plVar1 = plVar15 + 3;
      do {
        iVar14 = (int)*plVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *(int *)plVar1 = iVar14 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
joined_r0x001fa834:
      if (iVar14 == 1) {
        FUN_001fba10(plVar15);
      }
joined_r0x001fa898:
      if (!bVar8) {
        free(__ptr);
      }
      if (!bVar9) {
        free(__dest_00);
      }
      return iVar13;
    }
    if (!bVar8) {
      free(__ptr);
    }
  } while( true );
  lVar22 = *plVar15;
  goto LAB_001fa810;
}

