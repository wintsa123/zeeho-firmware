// 功能：功能未能确认；可见对 QHashData::firstNode、QMutex::lock 的调用。
// rea decompile_all
// name: FUN_001094b0
// address: 0x1094b0
// body: available
// range: 0x1094b0-0x109bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9c4155ec6fd3694ab75863c76a5f686171c670eb33cef45bad992fbc4d226a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001094b0(long param_1,long *param_2)

{
  long *plVar1;
  short sVar2;
  long lVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  undefined4 *puVar7;
  long *plVar8;
  long lVar9;
  int *piVar10;
  int iVar11;
  long *plVar12;
  int iVar13;
  undefined4 uVar14;
  int local_30 [2];
  undefined8 *local_28;
  undefined8 *local_20;
  long *local_18;
  long local_10;
  long local_8;
  
  if ((short)param_2[2] == 3) {
    sVar2 = *(short *)((long)param_2 + 0x12);
    cVar5 = *(char *)(param_1 + 0xe8);
    if (sVar2 == 0x35) {
LAB_001094f8:
      iVar13 = *(int *)(param_1 + 100);
      if (iVar13 < *(int *)((long)param_2 + 0x14)) {
        puVar7 = (undefined4 *)(param_1 + 100);
      }
      else {
        puVar7 = (undefined4 *)((long)param_2 + 0x14);
        iVar13 = *(int *)((long)param_2 + 0x14);
      }
      if (iVar13 <= *(int *)(param_1 + 0x60)) {
        puVar7 = (undefined4 *)(param_1 + 0x60);
      }
      *(undefined4 *)(param_1 + 0x34) = *puVar7;
      if (cVar5 != '\0') {
        lVar6 = FUN_0010b700(param_1 + 0x20,param_1 + 0x4c);
        *(undefined4 *)(lVar6 + 4) = *(undefined4 *)(param_1 + 0x34);
      }
      if (*(char *)(param_1 + 0x89) == '\0') goto LAB_00109600;
      lVar6 = FUN_0010b700(param_1 + 0x20,param_1 + 0x4c);
      *(undefined4 *)(lVar6 + 4) = *(undefined4 *)(param_1 + 0x34);
    }
    else {
      if (cVar5 == '\0') {
        bVar4 = sVar2 == 0x36;
LAB_00109b64:
        if (!bVar4) {
          if (sVar2 != 0x39) {
            if (sVar2 == 0x30) {
              iVar13 = *(int *)((long)param_2 + 0x14);
              *(int *)(param_1 + 0x3c) = iVar13;
              if (iVar13 == 0) {
                *(undefined4 *)(param_1 + 0x44) = 8;
              }
              if (*(char *)(param_1 + 0x89) != '\0') {
                lVar6 = FUN_0010b700(param_1 + 0x20,param_1 + 0x4c);
                *(undefined4 *)(lVar6 + 0xc) = *(undefined4 *)(param_1 + 0x3c);
              }
            }
            else if (sVar2 == 0x18) {
              iVar13 = *(int *)(param_1 + 0x74);
              if (iVar13 < *(int *)((long)param_2 + 0x14)) {
                puVar7 = (undefined4 *)(param_1 + 0x74);
              }
              else {
                puVar7 = (undefined4 *)((long)param_2 + 0x14);
                iVar13 = *(int *)((long)param_2 + 0x14);
              }
              if (iVar13 <= *(int *)(param_1 + 0x70)) {
                puVar7 = (undefined4 *)(param_1 + 0x70);
              }
              *(undefined4 *)(param_1 + 0x40) = *puVar7;
              if ((*(char *)(param_1 + 0x89) != '\0') || (cVar5 != '\0')) {
                lVar6 = FUN_0010b700(param_1 + 0x20,param_1 + 0x4c);
                *(undefined4 *)(lVar6 + 0x10) = *(undefined4 *)(param_1 + 0x40);
              }
            }
            else if (sVar2 == 0x2f) {
              *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)((long)param_2 + 0x14);
            }
            goto LAB_00109600;
          }
          iVar13 = *(int *)((long)param_2 + 0x14);
          *(int *)(param_1 + 0x30) = iVar13;
          if (*(char *)(param_1 + 0x89) == '\0') goto LAB_00109600;
          if (iVar13 != -1) {
            lVar6 = FUN_0010b700(param_1 + 0x20,param_1 + 0x4c);
            *(undefined4 *)(lVar6 + 0x14) = 1;
            puVar7 = (undefined4 *)FUN_0010b700(param_1 + 0x20,param_1 + 0x4c);
            *puVar7 = *(undefined4 *)(param_1 + 0x30);
            goto LAB_00109600;
          }
          goto LAB_001095d4;
        }
      }
      else {
        if (sVar2 == 0) goto LAB_001094f8;
        if (sVar2 != 0x36) {
          bVar4 = sVar2 == 1;
          goto LAB_00109b64;
        }
      }
      iVar13 = *(int *)(param_1 + 0x6c);
      if (iVar13 < *(int *)((long)param_2 + 0x14)) {
        puVar7 = (undefined4 *)(param_1 + 0x6c);
      }
      else {
        puVar7 = (undefined4 *)((long)param_2 + 0x14);
        iVar13 = *(int *)((long)param_2 + 0x14);
      }
      if (iVar13 <= *(int *)(param_1 + 0x68)) {
        puVar7 = (undefined4 *)(param_1 + 0x68);
      }
      *(undefined4 *)(param_1 + 0x38) = *puVar7;
      if (cVar5 != '\0') {
        lVar6 = FUN_0010b700(param_1 + 0x20,param_1 + 0x4c);
        *(undefined4 *)(lVar6 + 8) = *(undefined4 *)(param_1 + 0x38);
      }
      if (*(char *)(param_1 + 0x89) == '\0') goto LAB_00109600;
      lVar6 = FUN_0010b700(param_1 + 0x20,param_1 + 0x4c);
      *(undefined4 *)(lVar6 + 8) = *(undefined4 *)(param_1 + 0x38);
    }
    lVar6 = FUN_0010b700(param_1 + 0x20,param_1 + 0x4c);
    if (*(int *)(lVar6 + 0x14) != 4) goto LAB_00109600;
    lVar6 = FUN_0010b700(param_1 + 0x20,param_1 + 0x4c);
    uVar14 = 2;
  }
  else {
    if (((short)param_2[2] != 1) || (*(char *)(param_1 + 0x89) != '\0')) {
      if ((int)param_2[2] == 0x20000) {
        if (*(int *)(param_1 + 8) != 0) {
          iVar13 = *(int *)(param_1 + 0x30);
          if (iVar13 == -1) {
            iVar13 = *(int *)(*(long *)(param_1 + 0x20) + 0x14);
          }
          local_18 = (long *)CONCAT44(local_18._4_4_,iVar13);
          FUN_0010b658(param_1 + 0x20,&local_18,param_1 + 0x30);
          *(undefined8 *)(param_1 + 0x30) = 0xffffffff;
          *(undefined8 *)(param_1 + 0x38) = 0xffffffff00000000;
          *(undefined4 *)(param_1 + 0x40) = 0;
          *(undefined4 *)(param_1 + 0x44) = 1;
          *(undefined4 *)(param_1 + 0x48) = 0;
        }
      }
      else if ((int)param_2[2] == 0) {
        if ((*(int *)(*(QHashData **)(param_1 + 0x20) + 0x14) != 0) &&
           (lVar6 = QHashData::firstNode(*(QHashData **)(param_1 + 0x20)),
           *(int *)(lVar6 + 0x10) == -1)) {
          FUN_00108eec(param_1);
        }
        if (*(char *)(param_1 + 0x108) != '\0') {
          QMutex::lock();
        }
        lVar6 = param_2[1];
        *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x50);
        *(double *)(param_1 + 0x50) = (double)lVar6 / 1000000.0 + (double)*param_2;
        if (*(long *)(param_1 + 0x18) != *(long *)(param_1 + 0x10)) {
          FUN_0010afcc(&local_18,param_1 + 0x10);
          plVar12 = *(long **)(param_1 + 0x18);
          *(long **)(param_1 + 0x18) = local_18;
          local_18 = plVar12;
          FUN_0010ae2c(&local_18);
        }
        local_18 = *(long **)(param_1 + 0x10);
        plVar12 = (long *)(param_1 + 0x20);
        plVar1 = (long *)(param_1 + 0x28);
        *(undefined8 **)(param_1 + 0x10) = &QListData::shared_null;
        local_20 = &QListData::shared_null;
        FUN_0010ae2c(&local_18);
        FUN_0010ae2c(&local_20);
        local_30[0] = 0;
        local_10 = 0;
        local_8 = 0;
        local_18 = plVar12;
        local_10 = FUN_0010b5e8(plVar12);
        plVar8 = local_18;
        FUN_0010b5a8(local_18);
        local_8 = *plVar8;
LAB_00109874:
        do {
          if (*local_18 == local_10) goto LAB_00109998;
          FUN_0010aeb0(&local_18);
          lVar3 = local_8;
          lVar6 = local_8 + 0x10;
          if (*(int *)(local_8 + 0x24) != 0) {
            if (*(char *)(param_1 + 0x89) == '\0') {
              uVar14 = *(undefined4 *)(local_8 + 0x10);
            }
            else {
              uVar14 = *(undefined4 *)(local_8 + 0xc);
            }
            local_20 = (undefined8 *)CONCAT44(local_20._4_4_,uVar14);
            if (*(char *)(param_1 + 0x89) == '\0') {
              cVar5 = FUN_0010b478(plVar1,&local_20);
              if (cVar5 != '\0') {
                if (*(int *)(*plVar1 + 0x14) == 0) {
LAB_001098d4:
                  uVar14 = 0xffffffff;
                  iVar11 = 0;
                  iVar13 = 0;
                }
                else {
                  plVar8 = (long *)FUN_0010b444(plVar1,&local_20,0);
                  lVar9 = *plVar8;
                  if (lVar9 == *plVar1) goto LAB_001098d4;
                  iVar13 = *(int *)(lVar9 + 0x14);
                  iVar11 = *(int *)(lVar9 + 0x18);
                  uVar14 = *(undefined4 *)(lVar9 + 0x1c);
                }
                if (*(int *)(lVar3 + 0x24) == 8) {
                  *(int *)(lVar3 + 0x14) = iVar13;
                  *(int *)(lVar3 + 0x18) = iVar11;
                  *(undefined4 *)(lVar3 + 0x1c) = uVar14;
                }
                else {
                  if (*(int *)(lVar3 + 0x14) == iVar13) {
                    uVar14 = 2;
                    if (*(int *)(lVar3 + 0x18) == iVar11) {
                      uVar14 = 4;
                    }
                  }
                  else {
                    uVar14 = 2;
                  }
                  *(undefined4 *)(lVar3 + 0x24) = uVar14;
                }
              }
              if (((*(char *)(param_1 + 0x89) == '\0') && (*(int *)(lVar3 + 0x24) == 8)) &&
                 (cVar5 = FUN_0010b478(plVar1,&local_20), cVar5 == '\0')) {
                FUN_0010b928(&local_18);
                goto LAB_00109874;
              }
            }
            FUN_00108d24(param_1,lVar6,local_30);
          }
        } while( true );
      }
      goto LAB_00109600;
    }
    if ((param_2[2] & 0xffffffffffff0000U) != 0x14a0000) goto LAB_00109600;
LAB_001095d4:
    lVar6 = FUN_0010b700(param_1 + 0x20,param_1 + 0x4c);
    uVar14 = 8;
  }
  *(undefined4 *)(lVar6 + 0x14) = uVar14;
LAB_00109600:
  *(uint *)(param_1 + 8) = (uint)*(ushort *)(param_2 + 2);
  return;
LAB_00109998:
  plVar1 = (long *)(param_1 + 0x28);
  local_18 = plVar1;
  local_10 = FUN_0010b5e8(plVar1);
  plVar8 = local_18;
  FUN_0010b5a8(local_18);
  local_8 = *plVar8;
LAB_001099c8:
  while (local_10 != *local_18) {
    FUN_0010aeb0(&local_18);
    lVar3 = local_8;
    lVar6 = local_8 + 0x10;
    if (*(char *)(param_1 + 0x89) == '\0') {
      uVar14 = *(undefined4 *)(local_8 + 0x10);
    }
    else {
      uVar14 = *(undefined4 *)(local_8 + 0xc);
    }
    local_20 = (undefined8 *)CONCAT44(local_20._4_4_,uVar14);
    if (*(char *)(param_1 + 0x89) == '\0') goto LAB_00109a40;
    iVar13 = *(int *)(local_8 + 0x10);
    piVar10 = (int *)FUN_0010b700(plVar12,&local_20);
    if ((iVar13 != *piVar10) && (*(int *)(lVar3 + 0x24) != 0)) goto LAB_00109a20;
  }
  local_18 = plVar12;
  local_10 = FUN_0010b5e8(plVar12);
  plVar8 = local_18;
  FUN_0010b5a8(local_18);
  local_8 = *plVar8;
  while (local_10 != *local_18) {
    FUN_0010aeb0(&local_18);
    if (*(int *)(local_8 + 0x24) != 0) {
      if (*(int *)(local_8 + 0x24) == 8) {
        if (*(char *)(param_1 + 0x89) == '\0') {
          FUN_0010b928(&local_18);
        }
        else {
          *(undefined4 *)(local_8 + 0x24) = 0;
        }
      }
      else {
        *(undefined4 *)(local_8 + 0x24) = 4;
      }
    }
  }
  FUN_0010b7ac(plVar1,plVar12);
  if ((*(char *)(param_1 + 0x89) == '\0') && (*(char *)(param_1 + 0xe8) == '\0')) {
    local_20 = *(undefined8 **)(param_1 + 0x20);
    *(undefined8 **)(param_1 + 0x20) = &QHashData::shared_null;
    local_28 = &QHashData::shared_null;
    FUN_0010ae68(&local_20);
    FUN_0010ae68(&local_28);
  }
  if ((*(int *)(*(long *)(param_1 + 0x10) + 0xc) != *(int *)(*(long *)(param_1 + 0x10) + 8)) &&
     (local_30[0] != 4)) {
    FUN_0010930c(param_1);
  }
  if (*(char *)(param_1 + 0x108) != '\0') {
    QMutex::unlock();
  }
  goto LAB_00109600;
LAB_00109a40:
  cVar5 = FUN_0010b478(plVar12,&local_20);
  if (cVar5 == '\0') {
LAB_00109a20:
    *(undefined4 *)(lVar3 + 0x24) = 8;
    FUN_00108d24(param_1,lVar6,local_30);
  }
  goto LAB_001099c8;
}

