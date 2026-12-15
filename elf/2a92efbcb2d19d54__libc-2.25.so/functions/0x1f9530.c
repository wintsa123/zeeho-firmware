// 功能：功能未能确认；可见对 memcpy、CallSupervisor 的调用。
// rea decompile_all
// name: FUN_001f9530
// address: 0x1f9530
// body: available
// range: 0x1f9530-0x1f9c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f9530(undefined8 param_1,undefined8 param_2,uint param_3,long *param_4,long param_5,
                ulong param_6,undefined8 *param_7,undefined4 *param_8)

{
  long *plVar1;
  long lVar2;
  int *piVar3;
  uint uVar4;
  char cVar5;
  undefined *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  bool bVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  undefined8 *puVar14;
  char *pcVar15;
  uint uVar16;
  void *__src;
  size_t sVar17;
  undefined8 *puVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  int *__src_00;
  size_t sVar24;
  size_t sVar25;
  ulong uVar26;
  long lVar27;
  int iVar28;
  int iVar29;
  undefined1 auStack_1a0 [128];
  int *local_b0;
  uint local_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_40 [2];
  undefined1 *local_30;
  ulong local_28 [5];
  
  puVar9 = auStack_1a0 + 0x80;
  if (DAT_0024c234 < 0) {
LAB_001f9578:
    plVar12 = (long *)FUN_001fbd40(0xd,"hosts",&DAT_0024c238,&local_64);
    iVar29 = 0;
    lVar2 = param_5 + (-param_5 & 7U);
    do {
      if (plVar12 == (long *)0xffffffffffffffff) goto LAB_001f96c0;
      lVar13 = FUN_001fbe90(param_3,param_1,param_2,plVar12,0x20);
      if (lVar13 == 0) goto LAB_001f96c0;
      lVar20 = *plVar12;
      local_60 = *(undefined8 *)(lVar13 + 0x18);
      local_58 = *(undefined8 *)(lVar13 + 0x20);
      iVar28 = -2;
      local_50 = *(undefined8 *)(lVar13 + 0x28);
      local_48 = *(undefined8 *)(lVar13 + 0x30);
      uVar16 = local_64;
      if (*(uint *)(lVar20 + 8) == local_64) {
        __src = (void *)(lVar13 + 0x38);
        local_58._4_4_ = (uint)((ulong)local_58 >> 0x20);
        local_b0 = (int *)((long)__src + (long)(int)local_58);
        piVar3 = local_b0 + (int)local_58._4_4_;
        sVar24 = (size_t)((int)local_48 << 2);
        __src_00 = piVar3;
        if ((param_3 & 0xfffffffd) != 4) {
          __src_00 = (int *)((long)piVar3 + sVar24);
          sVar24 = (size_t)((int)local_48 << 4);
          local_50._4_4_ = (int)((ulong)local_50 >> 0x20);
          if (local_50._4_4_ != 4) {
            __src_00 = piVar3;
          }
        }
        uVar22 = lVar13 + 0x18 + (long)*(int *)(lVar13 + 4);
        if ((long)__src_00 + sVar24 <= uVar22) {
          local_60._4_4_ = (int)((ulong)local_60 >> 0x20);
          iVar11 = -1;
          *param_7 = 0;
          bVar10 = local_60._4_4_ != -1;
          iVar28 = local_60._4_4_;
          iVar7 = -1;
          if (bVar10) goto LAB_001f9708;
          goto LAB_001f9814;
        }
        iVar28 = -1;
        uVar16 = *(uint *)(lVar20 + 8);
      }
      while( true ) {
        uVar4 = *(uint *)(lVar20 + 8);
        if (uVar4 == uVar16) {
          plVar1 = plVar12 + 3;
          do {
            lVar2 = *plVar1;
            cVar5 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar10) {
              *(int *)plVar1 = (int)lVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if ((int)lVar2 != 1) {
            return iVar28;
          }
          goto LAB_001f968c;
        }
        local_64 = uVar4;
        if (((uVar4 & 1) == 0) && (iVar29 = iVar29 + 1, iVar29 != 5)) break;
        plVar1 = plVar12 + 3;
        do {
          lVar13 = *plVar1;
          cVar5 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar10) {
            *(int *)plVar1 = (int)lVar13 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if ((int)lVar13 == 1) {
          FUN_001fba10(plVar12);
        }
        if (iVar28 == -1) goto LAB_001f998c;
        plVar12 = (long *)0xffffffffffffffff;
LAB_001f96c0:
        iVar11 = FUN_001fc030(param_1,param_2,param_3,&local_60,0x20);
        if (iVar11 == -1) {
          DAT_0024c230 = 1;
          iVar28 = -1;
        }
        else {
          uVar22 = 0xffffffffffffffff;
          *param_7 = 0;
          sVar24 = 0;
          __src_00 = (int *)0x0;
          local_b0 = (int *)0x0;
          __src = (void *)0x0;
          bVar10 = local_60._4_4_ == -1;
          iVar28 = local_60._4_4_;
          iVar7 = iVar11;
          if (bVar10) {
LAB_001f9814:
            DAT_0024c230 = 1;
          }
          else {
LAB_001f9708:
            iVar11 = iVar7;
            if (iVar28 == 1) {
              sVar25 = (size_t)(int)local_58;
              lVar13 = sVar25 + (-param_5 & 7U);
              uVar23 = -(param_5 + lVar13) & 7;
              lVar20 = (long)((int)local_48 << 4);
              if (param_6 < lVar20 + (long)(int)(local_58._4_4_ + (int)local_48 + 2) * 8 +
                            lVar13 + uVar23) {
LAB_001f97a0:
                puVar6 = PTR_00246e40;
                lVar13 = tpidr_el0;
                *param_8 = 0xffffffff;
                iVar28 = 0x22;
                *(undefined4 *)(puVar6 + lVar13) = 0x22;
              }
              else {
                lVar27 = (long)(int)(local_58._4_4_ + 1);
                uVar26 = -(ulong)((int)local_48 + 1U >> 0x1f) & 0xfffffff800000000 |
                         (ulong)((int)local_48 + 1U) << 3;
                param_4[1] = lVar2;
                puVar18 = (undefined8 *)(lVar2 + lVar27 * 8);
                lVar13 = (long)puVar18 + uVar26;
                uVar23 = lVar13 + sVar25 + uVar23;
                *param_4 = lVar13;
                param_4[3] = (long)puVar18;
                lVar13 = 0x400000002;
                if ((param_3 & 0xfffffffd) != 4) {
                  lVar13 = 0x100000000a;
                }
                param_4[2] = lVar13;
                if (0 < (long)(int)local_48) {
                  iVar28 = *(int *)((long)param_4 + 0x14);
                  lVar13 = 0;
                  uVar21 = uVar23;
                  do {
                    puVar18[lVar13] = uVar21;
                    lVar13 = lVar13 + 1;
                    uVar21 = uVar21 + (long)iVar28;
                  } while (lVar13 != (int)local_48);
                  uVar23 = uVar23 + (long)iVar28 * (long)(int)local_48;
                  puVar18 = (undefined8 *)((long)puVar18 + (uVar26 - 8));
                }
                *puVar18 = 0;
                if (__src == (void *)0x0) {
                  local_40[0] = *param_4;
                  if ((int)local_58._4_4_ < 1) {
                    uVar26 = 2;
                    uVar21 = 1;
                    sVar17 = sVar25;
                  }
                  else {
                    local_28[0] = -(ulong)(local_58._4_4_ >> 0x1f) & 0xfffffffc00000000 |
                                  (ulong)local_58._4_4_ << 2;
                    uVar26 = 3;
                    lVar13 = -(local_28[0] + 0x1e & 0xfffffffffffffff0);
                    local_30 = puVar9 + lVar13;
                    local_b0 = (int *)(puVar9 + lVar13);
                    uVar21 = 2;
                    puVar9 = puVar9 + lVar13;
                    sVar17 = sVar25 + local_28[0];
                  }
                  if ((param_3 & 0xfffffffd) == 4) {
                    lVar13 = (long)((int)local_48 << 2) + sVar17;
                    local_40[uVar21 * 2] = *(long *)(lVar2 + lVar27 * 8);
                    local_40[uVar21 * 2 + 1] = (long)((int)local_48 << 2);
                  }
                  else {
                    if (local_50._4_4_ == 4) {
                      lVar13 = (long)((int)local_48 << 2);
                      sVar17 = sVar17 + lVar13;
                      local_40[uVar21 * 2 + 1] = lVar13;
                      lVar13 = -(lVar13 + 0x1eU & 0xfffffffffffffff0);
                      puVar8 = puVar9 + lVar13;
                      local_40[uVar21 * 2] = (long)puVar9 + lVar13;
                      uVar19 = (ulong)((int)uVar26 + 1);
                    }
                    else {
                      puVar8 = puVar9;
                      uVar19 = uVar26;
                      uVar26 = uVar21;
                    }
                    lVar13 = lVar20 + sVar17;
                    lVar27 = *(long *)(lVar2 + lVar27 * 8);
                    local_40[uVar26 * 2 + 1] = lVar20;
                    local_40[uVar26 * 2] = lVar27;
                    puVar9 = puVar8;
                    uVar26 = uVar19;
                  }
                  local_40[1] = sVar25;
                  lVar20 = FUN_001fb820(iVar11,local_40,uVar26);
                  iVar28 = -1;
                  if (lVar20 != lVar13) goto LAB_001f972c;
                }
                else {
                  memcpy((void *)*param_4,__src,sVar25);
                  memcpy(*(void **)param_4[3],__src_00,sVar24);
                }
                puVar18 = (undefined8 *)param_4[1];
                if ((long)(int)local_58._4_4_ < 1) {
                  sVar25 = 0;
                  puVar14 = puVar18;
                  sVar17 = sVar24;
                }
                else {
                  lVar13 = 0;
                  sVar25 = 0;
                  do {
                    uVar16 = local_b0[lVar13];
                    puVar18[lVar13] = uVar23;
                    lVar13 = lVar13 + 1;
                    uVar23 = uVar23 + uVar16;
                    sVar25 = sVar25 + uVar16;
                  } while (lVar13 != (int)local_58._4_4_);
                  puVar14 = puVar18 + lVar13;
                  sVar17 = sVar25 + sVar24;
                }
                *puVar14 = 0;
                if (uVar22 < (long)__src_00 + sVar17) {
                  if (__src_00 != (int *)0x0) goto LAB_001f9a7c;
                  iVar28 = -1;
                }
                else if (param_5 + param_6 < uVar23) {
                  if ((__src_00 == (int *)0x0) || (*(uint *)(*plVar12 + 8) == local_64))
                  goto LAB_001f97a0;
                  iVar28 = -2;
                }
                else if (__src_00 == (int *)0x0) {
                  if ((sVar25 != 0) &&
                     (sVar24 = FUN_001fb758(iVar11,*puVar18,sVar25), sVar24 != sVar25))
                  goto LAB_001f9ae4;
LAB_001f9b14:
                  iVar28 = 0;
                  *param_7 = param_4;
                }
                else {
                  memcpy((void *)*puVar18,(void *)((long)__src_00 + sVar24),sVar25);
                  if (*(char *)(*param_4 + (long)(int)local_58 + -1) == '\0') {
                    if ((long)(int)local_58._4_4_ < 1) goto LAB_001f9b14;
                    if (*(char *)(*(long *)param_4[1] + (ulong)(*local_b0 - 1)) == '\0') {
                      lVar13 = 0;
                      do {
                        lVar13 = lVar13 + 1;
                        if (lVar13 == (int)local_58._4_4_) goto LAB_001f9b14;
                      } while (*(char *)(((long *)param_4[1])[lVar13] +
                                        (ulong)(local_b0[lVar13] - 1)) == '\0');
                    }
                  }
LAB_001f9a7c:
                  if (*(uint *)(*plVar12 + 8) == local_64) {
LAB_001f9ae4:
                    iVar28 = -1;
                  }
                  else {
                    iVar28 = -2;
                  }
                }
              }
            }
            else {
              puVar6 = PTR_00246e40;
              lVar13 = tpidr_el0;
              iVar28 = 0;
              *param_8 = local_48._4_4_;
              *(undefined4 *)(puVar6 + lVar13) = 0;
            }
          }
LAB_001f972c:
          if (iVar11 != -1) {
            CallSupervisor(0);
          }
        }
        if (plVar12 == (long *)0xffffffffffffffff) {
          return iVar28;
        }
        lVar20 = *plVar12;
        uVar16 = local_64;
      }
    } while (iVar28 != -1);
    plVar1 = plVar12 + 3;
    do {
      lVar2 = *plVar1;
      cVar5 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar10) {
        *(int *)plVar1 = (int)lVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar2 == 1) {
LAB_001f968c:
      FUN_001fba10(plVar12);
    }
    else {
LAB_001f998c:
      iVar28 = -1;
    }
  }
  else {
    if (DAT_0024c234 == 0) {
      pcVar15 = getenv("LOCALDOMAIN");
      if (pcVar15 == (char *)0x0) {
        DAT_0024c234 = -1;
        goto LAB_001f9578;
      }
      DAT_0024c234 = 1;
    }
    iVar28 = -1;
    DAT_0024c230 = 1;
  }
  return iVar28;
}

