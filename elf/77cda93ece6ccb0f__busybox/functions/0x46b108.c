// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0046b108
// address: 0x46b108
// body: available
// range: 0x46b108-0x46b25b inclusive
// range: 0x46b260-0x46b46b inclusive
// range: 0x46b470-0x46b613 inclusive
// range: 0x46b618-0x46b643 inclusive
// range: 0x46b648-0x46b69b inclusive
// range: 0x46b6a0-0x46b6cb inclusive
// range: 0x46b6d0-0x46b793 inclusive
// range: 0x46b798-0x46b84b inclusive
// range: 0x46b850-0x46b887 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0046b108(undefined8 param_1,undefined8 param_2,uint param_3,long *param_4,long param_5,
                ulong param_6,undefined8 *param_7,undefined4 *param_8)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar8;
  int *piVar7;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  int iVar21;
  long lVar22;
  uint uVar23;
  undefined1 *puVar24;
  long lVar25;
  int *piVar26;
  ulong uVar27;
  int iVar28;
  int iVar29;
  long lVar30;
  int *piVar31;
  undefined1 auStack_1b0 [128];
  int *local_b0;
  uint local_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_40 [2];
  undefined1 *local_30;
  ulong local_28 [5];
  
  if (-1 < (int)DAT_00529d68) {
    if (DAT_00529d68 == 0) {
      lVar17 = FUN_0041a800("LOCALDOMAIN");
      DAT_00529d68 = -(uint)(lVar17 == 0) | 1;
      if ((int)DAT_00529d68 < 1) goto LAB_0046b150;
    }
    DAT_00529d6c = 1;
    return -1;
  }
LAB_0046b150:
  iVar28 = 0;
  plVar14 = (long *)FUN_0046d0b0(0xd,"hosts",&DAT_00529d58,&local_64);
  iVar11 = 4;
  if (param_3 != 2) {
    iVar11 = 0x10;
  }
  lVar17 = param_5 + (-param_5 & 7U);
  puVar24 = auStack_1b0 + 0x80;
LAB_0046b1ac:
  puVar10 = puVar24;
  if (plVar14 == (long *)0xffffffffffffffff) goto LAB_0046b2ac;
  lVar15 = FUN_0046d1f0(param_3,param_1,param_2,plVar14,0x20);
  uVar23 = local_64;
  if (lVar15 == 0) goto LAB_0046b2ac;
  lVar22 = *plVar14;
  iVar29 = -2;
  local_60 = *(undefined8 *)(lVar15 + 0x18);
  local_58 = *(undefined8 *)(lVar15 + 0x20);
  local_50 = *(undefined8 *)(lVar15 + 0x28);
  local_48 = *(undefined8 *)(lVar15 + 0x30);
  if (*(uint *)(lVar22 + 8) == local_64) {
    lVar30 = lVar15 + 0x38;
    iVar29 = *(int *)(lVar15 + 4);
    piVar31 = (int *)(lVar30 + (int)local_58);
    local_58._4_4_ = (uint)((ulong)local_58 >> 0x20);
    lVar25 = (long)(int)local_58._4_4_;
    iVar12 = (int)local_48;
    lVar16 = lVar25 * 4;
    local_b0 = piVar31;
    if (((ulong)piVar31 & 3) != 0) {
      lVar5 = -(lVar16 + 0x1eU & 0xfffffffffffffff0);
      puVar10 = puVar24 + lVar5;
      local_b0 = (int *)FUN_00401d00((long)puVar24 + lVar5,piVar31,lVar16);
    }
    piVar31 = piVar31 + lVar25;
    lVar25 = (long)(iVar12 << 2);
    if ((param_3 & 0xfffffffd) != 4) {
      piVar26 = (int *)((long)piVar31 + lVar25);
      lVar25 = (long)(iVar12 << 4);
      if (local_50._4_4_ == 4) {
        piVar31 = piVar26;
      }
    }
    puVar24 = (undefined1 *)(lVar15 + 0x18 + (long)iVar29);
    if ((undefined1 *)((long)piVar31 + lVar25) <= puVar24) {
      iVar12 = -1;
      *param_7 = 0;
      if (local_60._4_4_ != -1) goto LAB_0046b2f4;
      goto LAB_0046b3dc;
    }
    iVar29 = -1;
  }
  do {
    uVar2 = *(uint *)(lVar22 + 8);
    if (uVar2 == uVar23) {
      plVar1 = plVar14 + 3;
      do {
        lVar17 = *plVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *(int *)plVar1 = (int)lVar17 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar17 == 1) {
        FUN_0046cd80(plVar14);
        return iVar29;
      }
      return iVar29;
    }
    local_64 = uVar2;
    if (((uVar2 & 1) == 0) && (iVar28 = iVar28 + 1, iVar28 != 5)) {
      puVar24 = puVar10;
      if (iVar29 != -1) goto LAB_0046b1ac;
      plVar1 = plVar14 + 3;
      do {
        lVar15 = *plVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *(int *)plVar1 = (int)lVar15 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar15 != 1) {
        return -1;
      }
LAB_0046b298:
      FUN_0046cd80(plVar14);
    }
    else {
      plVar1 = plVar14 + 3;
      do {
        lVar15 = *plVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *(int *)plVar1 = (int)lVar15 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar15 == 1) goto LAB_0046b298;
    }
    if (iVar29 == -1) {
      return -1;
    }
    plVar14 = (long *)0xffffffffffffffff;
LAB_0046b2ac:
    iVar12 = FUN_0046d3b0(param_1,param_2,param_3,&local_60,0x20);
    if (iVar12 == -1) {
      DAT_00529d6c = 1;
      iVar29 = -1;
    }
    else {
      puVar24 = (undefined1 *)0xffffffffffffffff;
      *param_7 = 0;
      lVar25 = 0;
      piVar31 = (int *)0x0;
      local_b0 = (int *)0x0;
      lVar30 = 0;
      if (local_60._4_4_ == -1) {
LAB_0046b3dc:
        DAT_00529d6c = 1;
        iVar29 = local_60._4_4_;
      }
      else {
LAB_0046b2f4:
        if (local_60._4_4_ == 1) {
          lVar22 = (long)(int)local_58;
          lVar15 = (-param_5 & 7U) + lVar22;
          uVar20 = -(param_5 + lVar15) & 7;
          if (param_6 < (long)(iVar11 * (int)local_48) +
                        (long)(int)(local_58._4_4_ + (int)local_48 + 2) * 8 + lVar15 + uVar20) {
LAB_0046b448:
            lVar15 = tpidr_el0;
            *param_8 = 0xffffffff;
            *(undefined4 *)((undefined *)0x80 + lVar15) = 0x22;
            iVar29 = 0x22;
          }
          else {
            uVar23 = param_3 & 0xfffffffd;
            uVar27 = -(ulong)((int)local_48 + 1U >> 0x1f) & 0xfffffff800000000 |
                     (ulong)((int)local_48 + 1U) << 3;
            param_4[1] = lVar17;
            lVar15 = lVar17 + (long)(int)(local_58._4_4_ + 1) * 8;
            lVar16 = lVar15 + uVar27;
            param_4[3] = lVar15;
            *param_4 = lVar16;
            uVar20 = lVar16 + lVar22 + uVar20;
            if (uVar23 == 4) {
              *(undefined4 *)(param_4 + 2) = 2;
              *(undefined4 *)((long)param_4 + 0x14) = 4;
            }
            else {
              *(undefined4 *)(param_4 + 2) = 10;
              *(undefined4 *)((long)param_4 + 0x14) = 0x10;
            }
            if ((long)(int)local_48 < 1) {
              lVar16 = 0;
            }
            else {
              iVar29 = *(int *)((long)param_4 + 0x14);
              lVar16 = 0;
              uVar19 = uVar20;
              while( true ) {
                *(ulong *)(lVar15 + lVar16 * 8) = uVar19;
                lVar16 = lVar16 + 1;
                uVar19 = uVar19 + (long)iVar29;
                if (lVar16 == (int)local_48) break;
                lVar15 = param_4[3];
              }
              lVar15 = param_4[3];
              uVar20 = uVar20 + (long)(int)local_48 * (long)iVar29;
              lVar16 = uVar27 - 8;
            }
            *(undefined8 *)(lVar15 + lVar16) = 0;
            if (lVar30 == 0) {
              local_40[0] = *param_4;
              if ((int)local_58._4_4_ < 1) {
                iVar21 = 2;
                iVar13 = 1;
                iVar18 = 1;
                puVar9 = puVar10;
                lVar15 = lVar22;
                piVar26 = local_b0;
                puVar6 = local_30;
                iVar29 = iVar21;
                if (uVar23 == 4) goto LAB_0046b710;
LAB_0046b778:
                puVar10 = puVar9;
                iVar18 = iVar13;
                iVar29 = iVar21;
                if (local_50._4_4_ == 4) {
                  lVar30 = (long)((int)local_48 << 2);
                  local_40[(long)iVar13 * 2 + 1] = lVar30;
                  lVar15 = lVar15 + lVar30;
                  lVar30 = -(lVar30 + 0x1eU & 0xfffffffffffffff0);
                  puVar10 = puVar9 + lVar30;
                  local_40[(long)iVar13 * 2] = (long)puVar9 + lVar30;
                  iVar29 = iVar21 + 1;
                  iVar18 = iVar21;
                }
                iVar13 = (int)local_48 << 4;
              }
              else {
                local_28[0] = -(ulong)(local_58._4_4_ >> 0x1f) & 0xfffffffc00000000 |
                              (ulong)local_58._4_4_ << 2;
                iVar21 = 3;
                iVar13 = 2;
                iVar18 = 2;
                lVar15 = -(local_28[0] + 0x1e & 0xfffffffffffffff0);
                local_30 = puVar10 + lVar15;
                puVar8 = puVar10 + lVar15;
                piVar7 = (int *)(puVar10 + lVar15);
                local_b0 = (int *)(puVar10 + lVar15);
                puVar9 = puVar10 + lVar15;
                puVar10 = puVar10 + lVar15;
                lVar15 = lVar22 + local_28[0];
                piVar26 = piVar7;
                puVar6 = puVar8;
                iVar29 = iVar21;
                if (uVar23 != 4) goto LAB_0046b778;
LAB_0046b710:
                local_30 = puVar6;
                iVar13 = (int)local_48 << 2;
                local_b0 = piVar26;
              }
              local_40[(long)iVar18 * 2] = *(long *)param_4[3];
              local_40[(long)iVar18 * 2 + 1] = (long)iVar13;
              local_40[1] = lVar22;
              lVar22 = FUN_0046cb90(iVar12,local_40,iVar29);
              iVar29 = -1;
              if (lVar15 + iVar13 != lVar22) goto LAB_0046b318;
            }
            else {
              FUN_00401d00(*param_4,lVar30);
              FUN_00401d00(*(undefined8 *)param_4[3],piVar31,lVar25);
            }
            lVar15 = 0;
            lVar22 = 0;
            if (0 < (long)(int)local_58._4_4_) {
              do {
                uVar23 = local_b0[lVar15];
                lVar22 = lVar22 + (ulong)uVar23;
                *(ulong *)(param_4[1] + lVar15 * 8) = uVar20;
                lVar15 = lVar15 + 1;
                uVar20 = uVar20 + uVar23;
              } while (lVar15 != (int)local_58._4_4_);
              lVar15 = lVar15 * 8;
            }
            *(undefined8 *)(param_4[1] + lVar15) = 0;
            if (puVar24 < (undefined1 *)((long)piVar31 + lVar22 + lVar25)) {
              if (piVar31 != (int *)0x0) goto LAB_0046b6b0;
LAB_0046b7c0:
              iVar29 = -1;
            }
            else {
              if (param_5 + param_6 < uVar20) {
                if ((piVar31 != (int *)0x0) && (*(uint *)(*plVar14 + 8) != local_64)) {
                  iVar29 = -2;
                  goto LAB_0046b318;
                }
                goto LAB_0046b448;
              }
              if (piVar31 == (int *)0x0) {
                if ((lVar22 != 0) &&
                   (lVar15 = FUN_0046cac0(iVar12,*(undefined8 *)param_4[1],lVar22), lVar22 != lVar15
                   )) goto LAB_0046b7c0;
LAB_0046b638:
                *param_7 = param_4;
                iVar29 = 0;
              }
              else {
                FUN_00401d00(*(undefined8 *)param_4[1],(undefined1 *)((long)piVar31 + lVar25),lVar22
                            );
                if (*(char *)(*param_4 + (long)(int)local_58 + -1) == '\0') {
                  if ((long)(int)local_58._4_4_ < 1) goto LAB_0046b638;
                  if (*(char *)(*(long *)param_4[1] + (ulong)(*local_b0 - 1)) == '\0') {
                    lVar15 = 0;
                    do {
                      lVar15 = lVar15 + 1;
                      if (lVar15 == (int)local_58._4_4_) goto LAB_0046b638;
                    } while (*(char *)(((long *)param_4[1])[lVar15] + (ulong)(local_b0[lVar15] - 1))
                             == '\0');
                  }
                }
LAB_0046b6b0:
                if (*(uint *)(*plVar14 + 8) == local_64) goto LAB_0046b7c0;
                iVar29 = -2;
              }
            }
          }
        }
        else {
          lVar15 = tpidr_el0;
          *param_8 = local_48._4_4_;
          *(undefined4 *)((undefined *)0x80 + lVar15) = 0;
          iVar29 = 0;
        }
      }
LAB_0046b318:
      if (iVar12 != -1) {
        CallSupervisor(0);
      }
    }
    if (plVar14 == (long *)0xffffffffffffffff) {
      return iVar29;
    }
    lVar22 = *plVar14;
    uVar23 = local_64;
  } while( true );
}

