// 功能：功能未能确认；可见对 __assert_fail、__libc_scratch_buffer_set_array_size 的调用。
// rea decompile_all
// name: FUN_001f8e50
// address: 0x1f8e50
// body: available
// range: 0x1f8e50-0x1f9457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1f9454 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f8e50(undefined8 param_1,undefined8 param_2,undefined4 param_3,long *param_4,long param_5
                ,ulong param_6,undefined8 *param_7)

{
  long *plVar1;
  long lVar2;
  void *__dest;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  ulong uVar22;
  uint local_44c;
  undefined8 local_448;
  undefined8 local_440;
  undefined8 local_438;
  int *local_430;
  long lStack_428;
  long local_420;
  long local_418;
  int *local_410;
  undefined8 local_408;
  int local_400 [256];
  
  local_410 = local_400;
  local_408 = 0x400;
  plVar9 = (long *)FUN_001fbd40(0xc,"group",&DAT_0024c218,&local_44c);
  piVar19 = (int *)0x0;
  lVar2 = param_5 + (-param_5 & 7U);
  iVar21 = 0;
  do {
    if ((plVar9 == (long *)0xffffffffffffffff) ||
       (lVar10 = FUN_001fbe90(param_3,param_1,param_2,plVar9,0x18), lVar10 == 0)) {
      uVar22 = 0xffffffffffffffff;
      lVar10 = 0;
      goto LAB_001f9010;
    }
    lVar16 = *plVar9;
    local_448 = *(undefined8 *)(lVar10 + 0x18);
    local_440 = *(undefined8 *)(lVar10 + 0x20);
    piVar19 = (int *)(lVar10 + 0x30);
    local_438 = *(undefined8 *)(lVar10 + 0x28);
    iVar13 = -2;
    if (*(uint *)(lVar16 + 8) == local_44c) {
      if (((ulong)piVar19 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("((uintptr_t) len & (__alignof__ (*len) - 1)) == 0","nscd_getgr_r.c",0x81,
                      "nscd_getgr_r");
      }
      local_440._4_4_ = (int)((ulong)local_440 >> 0x20);
      iVar8 = -1;
      local_438._4_4_ = (int)((ulong)local_438 >> 0x20);
      uVar22 = lVar10 + 0x18 + (long)*(int *)(lVar10 + 4);
      piVar18 = piVar19 + local_438._4_4_;
      lVar10 = (long)((int)local_440 + local_440._4_4_);
      if (piVar18 == (int *)0x0) goto LAB_001f9010;
      local_448._4_4_ = (int)((ulong)local_448 >> 0x20);
      *param_7 = 0;
      bVar6 = local_448._4_4_ != -1;
      iVar13 = local_448._4_4_;
      iVar5 = -1;
      if (bVar6) goto LAB_001f9048;
      goto LAB_001f9200;
    }
    while( true ) {
      uVar3 = *(uint *)(lVar16 + 8);
      if (uVar3 == local_44c) {
        plVar1 = plVar9 + 3;
        do {
          lVar2 = *plVar1;
          cVar7 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar6) {
            *(int *)plVar1 = (int)lVar2 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if ((int)lVar2 != 1) goto LAB_001f8f60;
        goto LAB_001f8fd4;
      }
      local_44c = uVar3;
      if (((uVar3 & 1) == 0) && (iVar21 = iVar21 + 1, iVar21 != 5)) break;
      plVar1 = plVar9 + 3;
      do {
        lVar10 = *plVar1;
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *(int *)plVar1 = (int)lVar10 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if ((int)lVar10 == 1) {
        FUN_001fba10(plVar9);
        if (iVar13 == -1) goto LAB_001f936c;
        uVar22 = 0xffffffffffffffff;
        lVar10 = 0;
        plVar9 = (long *)0xffffffffffffffff;
      }
      else {
        if (iVar13 == -1) goto LAB_001f936c;
        uVar22 = 0xffffffffffffffff;
        plVar9 = (long *)0xffffffffffffffff;
        lVar10 = 0;
      }
LAB_001f9010:
      iVar8 = FUN_001fc030(param_1,param_2,param_3,&local_448,0x18);
      piVar18 = (int *)0x0;
      if (iVar8 == -1) {
        DAT_0024c228 = 1;
        iVar13 = -1;
      }
      else {
        *param_7 = 0;
        bVar6 = local_448._4_4_ == -1;
        iVar13 = local_448._4_4_;
        iVar5 = iVar8;
        if (bVar6) {
LAB_001f9200:
          DAT_0024c228 = 1;
        }
        else {
LAB_001f9048:
          iVar8 = iVar5;
          if (iVar13 == 1) {
            iVar13 = local_438._4_4_;
            uVar14 = -(ulong)(local_438._4_4_ + 1U >> 0x1f) & 0xfffffff800000000 |
                     (ulong)(local_438._4_4_ + 1U) << 3;
            uVar17 = (long)(int)local_440 + (long)local_440._4_4_ + uVar14 + (-param_5 & 7U);
            if (param_6 < uVar17) {
LAB_001f9350:
              puVar4 = PTR_00246e40;
              lVar10 = tpidr_el0;
              iVar13 = 0x22;
              *(undefined4 *)(puVar4 + lVar10) = 0x22;
            }
            else {
              param_6 = param_6 - uVar17;
              __dest = (void *)(lVar2 + uVar14);
              *(undefined4 *)(param_4 + 2) = (undefined4)local_438;
              lVar16 = (long)__dest + (long)(int)local_440;
              *param_4 = (long)__dest;
              param_4[1] = lVar16;
              param_4[3] = lVar2;
              lVar16 = lVar16 + local_440._4_4_;
              if (piVar18 == (int *)0x0) {
                if (local_438._4_4_ == 0) {
                  iVar13 = (int)local_440 + local_440._4_4_;
                  lVar11 = FUN_001fb758(iVar8,__dest,(long)iVar13);
                  piVar20 = piVar19;
                  if (iVar13 == lVar11) {
LAB_001f9118:
                    puVar15 = (undefined8 *)param_4[3];
                    puVar15[local_438._4_4_] = 0;
                    piVar19 = piVar20;
                    iVar13 = local_438._4_4_;
                    if (local_438._4_4_ < 1) goto LAB_001f9250;
                    goto LAB_001f9130;
                  }
                }
                else {
                  cVar7 = __libc_scratch_buffer_set_array_size(&local_410,(long)local_438._4_4_,4);
                  piVar20 = local_410;
                  if (cVar7 != '\0') {
                    lStack_428 = (long)local_438._4_4_ * 4;
                    local_418 = (long)((int)local_440 + local_440._4_4_);
                    lVar11 = lStack_428 + local_418;
                    local_430 = local_410;
                    local_420 = *param_4;
                    lVar12 = FUN_001fb820(iVar8,&local_430,2);
                    piVar19 = piVar20;
                    if (lVar11 == lVar12) goto LAB_001f9118;
                  }
                }
                iVar13 = -1;
              }
              else {
                memcpy(__dest,piVar18,(long)((int)local_440 + local_440._4_4_));
                puVar15 = (undefined8 *)param_4[3];
                puVar15[iVar13] = 0;
                if (iVar13 < 1) {
LAB_001f9250:
                  if (uVar22 < (ulong)((long)piVar18 + lVar10)) goto LAB_001f9394;
                  uVar17 = 0;
                  if (piVar18 == (int *)0x0) {
LAB_001f9268:
                    iVar13 = 0;
                    *param_7 = param_4;
                  }
                  else {
LAB_001f9174:
                    memcpy((void *)*puVar15,(void *)((long)piVar18 + lVar10),uVar17);
                    if ((*(char *)(*param_4 + lVar10 + -1) == '\0') &&
                       (*(char *)(param_4[1] + (long)local_440._4_4_ + -1) == '\0')) {
                      if (local_438._4_4_ < 1) goto LAB_001f9268;
                      if (*(char *)(*(long *)param_4[3] + (ulong)(*piVar19 - 1)) == '\0') {
                        lVar10 = 1;
                        do {
                          if (local_438._4_4_ <= (int)lVar10) goto LAB_001f9268;
                          piVar18 = piVar19 + lVar10;
                          plVar1 = (long *)param_4[3] + lVar10;
                          lVar10 = lVar10 + 1;
                        } while (*(char *)(*plVar1 + (ulong)(*piVar18 - 1)) == '\0');
                      }
                    }
                    iVar13 = (*(uint *)(*plVar9 + 8) == local_44c) - 2;
                  }
                }
                else {
LAB_001f9130:
                  lVar11 = 0;
                  uVar17 = 0;
                  do {
                    uVar3 = piVar19[lVar11];
                    puVar15[lVar11] = lVar16;
                    lVar11 = lVar11 + 1;
                    uVar17 = uVar17 + uVar3;
                    lVar16 = lVar16 + (ulong)uVar3;
                  } while ((int)lVar11 < iVar13);
                  if (uVar22 < (long)piVar18 + uVar17 + lVar10) {
LAB_001f9394:
                    iVar13 = -1;
                    if (piVar18 != (int *)0x0) {
                      iVar13 = (*(uint *)(*plVar9 + 8) == local_44c) - 2;
                    }
                  }
                  else if (param_6 < uVar17) {
                    if ((piVar18 == (int *)0x0) ||
                       (iVar13 = -2, *(uint *)(*plVar9 + 8) == local_44c)) goto LAB_001f9350;
                  }
                  else {
                    if (piVar18 != (int *)0x0) goto LAB_001f9174;
                    if ((uVar17 == 0) ||
                       (uVar22 = FUN_001fb758(iVar8,*puVar15,uVar17), uVar22 == uVar17))
                    goto LAB_001f9268;
                    puVar4 = PTR_00246e40;
                    lVar10 = tpidr_el0;
                    iVar13 = 2;
                    *(undefined4 *)(puVar4 + lVar10) = 2;
                  }
                }
              }
            }
          }
          else {
            puVar4 = PTR_00246e40;
            lVar10 = tpidr_el0;
            iVar13 = 0;
            *(undefined4 *)(puVar4 + lVar10) = 0;
          }
        }
        if (iVar8 != -1) {
          CallSupervisor(0);
        }
      }
      if (plVar9 == (long *)0xffffffffffffffff) goto LAB_001f8f60;
      lVar16 = *plVar9;
    }
  } while (iVar13 != -1);
  plVar1 = plVar9 + 3;
  do {
    lVar2 = *plVar1;
    cVar7 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar6) {
      *(int *)plVar1 = (int)lVar2 + -1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  if ((int)lVar2 == 1) {
LAB_001f8fd4:
    FUN_001fba10(plVar9);
  }
  else {
LAB_001f936c:
    iVar13 = -1;
  }
LAB_001f8f60:
  if (local_410 != local_400) {
    free(local_410);
  }
  return iVar13;
}

