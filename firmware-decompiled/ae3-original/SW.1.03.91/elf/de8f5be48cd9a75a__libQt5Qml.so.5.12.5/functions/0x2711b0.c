// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// rea decompile_all
// name: FUN_002711b0
// address: 0x2711b0
// body: available
// range: 0x2711b0-0x272a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002711b0(long param_1,int param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  void *pvVar7;
  vector *pvVar8;
  vector<int,std::allocator<int>> *this;
  vector<double,std::allocator<double>> *this_00;
  vector<bool,std::allocator<bool>> *this_01;
  vector<QString,std::allocator<QString>> *this_02;
  vector<QUrl,std::allocator<QUrl>> *this_03;
  vector<QModelIndex,std::allocator<QModelIndex>> *this_04;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  undefined8 *local_50;
  ulong local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 *local_28;
  ulong local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  uVar10 = *(undefined8 *)(param_1 + 8);
  iVar2 = QVariant::userType();
  *param_3 = 1;
  iVar3 = FUN_0027d070();
  if (iVar2 == iVar3) {
    plVar12 = *(long **)(param_1 + 0x18);
    uVar4 = FUN_0027d070();
    uVar5 = QVariant::userType();
    if (uVar4 == uVar5) {
      uVar6 = QVariant::constData();
      FUN_00275748(&local_50,uVar6);
    }
    else {
      local_28 = &QArrayData::shared_null;
      cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
      if (cVar1 == '\0') {
        local_50 = &QArrayData::shared_null;
      }
      else {
        local_50 = local_28;
        local_28 = &QArrayData::shared_null;
      }
      FUN_001f5d2c(&local_28);
    }
    lVar11 = *plVar12;
    uVar6 = *(undefined8 *)(lVar11 + 8);
    plVar12 = (long *)FUN_0027baec(plVar12);
    plVar13 = *(long **)(lVar11 + 8);
    *(long **)(lVar11 + 8) = plVar13 + 1;
    *plVar13 = (long)plVar12;
    pvVar7 = operator_new(8);
    FUN_00275748(pvVar7,&local_50);
    *(undefined4 *)(plVar12 + 6) = 0xffffffff;
    plVar12[3] = (long)pvVar7;
    plVar12[4] = 0;
    *(byte *)((long)plVar12 + 0x34) = *(byte *)((long)plVar12 + 0x34) & 0xfc;
    plVar12[5] = 0;
    lVar14 = *(long *)(*plVar12 + 8);
    plVar9 = *(long **)(lVar14 + 8);
    *(long **)(lVar14 + 8) = plVar9 + 1;
    *plVar9 = (long)plVar12;
    FUN_00273fd8(plVar9,2);
    FUN_0027f148(plVar9);
    *(long **)(lVar14 + 8) = plVar9;
    lVar14 = *plVar13;
    *(undefined8 *)(lVar11 + 8) = uVar6;
    plVar12 = *(long **)(param_1 + 8);
    *(long **)(param_1 + 8) = plVar12 + 1;
    *plVar12 = lVar14;
    FUN_001f5d2c(&local_50);
  }
  else {
    iVar3 = FUN_0027d3a8();
    if (iVar2 == iVar3) {
      plVar12 = *(long **)(param_1 + 0x18);
      uVar4 = FUN_0027d3a8();
      uVar5 = QVariant::userType();
      if (uVar4 == uVar5) {
        uVar6 = QVariant::constData();
        FUN_00280b08(&local_50,uVar6);
      }
      else {
        local_28 = &QArrayData::shared_null;
        cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
        if (cVar1 == '\0') {
          local_50 = &QArrayData::shared_null;
        }
        else {
          local_50 = local_28;
          local_28 = &QArrayData::shared_null;
        }
        FUN_002751f4(&local_28);
      }
      lVar11 = *plVar12;
      uVar6 = *(undefined8 *)(lVar11 + 8);
      plVar12 = (long *)FUN_0027bb90(plVar12);
      plVar13 = *(long **)(lVar11 + 8);
      *(long **)(lVar11 + 8) = plVar13 + 1;
      *plVar13 = (long)plVar12;
      pvVar7 = operator_new(8);
      FUN_00280b08(pvVar7,&local_50);
      *(undefined4 *)(plVar12 + 6) = 0xffffffff;
      plVar12[3] = (long)pvVar7;
      plVar12[4] = 0;
      *(byte *)((long)plVar12 + 0x34) = *(byte *)((long)plVar12 + 0x34) & 0xfc;
      plVar12[5] = 0;
      lVar14 = *(long *)(*plVar12 + 8);
      plVar9 = *(long **)(lVar14 + 8);
      *(long **)(lVar14 + 8) = plVar9 + 1;
      *plVar9 = (long)plVar12;
      FUN_00273fd8(plVar9,2);
      FUN_0027f190(plVar9);
      *(long **)(lVar14 + 8) = plVar9;
      lVar14 = *plVar13;
      *(undefined8 *)(lVar11 + 8) = uVar6;
      plVar12 = *(long **)(param_1 + 8);
      *(long **)(param_1 + 8) = plVar12 + 1;
      *plVar12 = lVar14;
      FUN_002751f4(&local_50);
    }
    else {
      iVar3 = FUN_0027d5fc();
      if (iVar2 == iVar3) {
        plVar12 = *(long **)(param_1 + 0x18);
        uVar4 = FUN_0027d5fc();
        uVar5 = QVariant::userType();
        if (uVar4 == uVar5) {
          uVar6 = QVariant::constData();
          FUN_0028159c(&local_50,uVar6);
        }
        else {
          local_28 = &QArrayData::shared_null;
          cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
          if (cVar1 == '\0') {
            local_50 = &QArrayData::shared_null;
          }
          else {
            local_50 = local_28;
            local_28 = &QArrayData::shared_null;
          }
          FUN_0027523c(&local_28);
        }
        lVar11 = *plVar12;
        uVar6 = *(undefined8 *)(lVar11 + 8);
        plVar12 = (long *)FUN_0027bc38(plVar12);
        plVar13 = *(long **)(lVar11 + 8);
        *(long **)(lVar11 + 8) = plVar13 + 1;
        *plVar13 = (long)plVar12;
        pvVar7 = operator_new(8);
        FUN_0028159c(pvVar7,&local_50);
        *(undefined4 *)(plVar12 + 6) = 0xffffffff;
        plVar12[3] = (long)pvVar7;
        plVar12[4] = 0;
        *(byte *)((long)plVar12 + 0x34) = *(byte *)((long)plVar12 + 0x34) & 0xfc;
        plVar12[5] = 0;
        lVar14 = *(long *)(*plVar12 + 8);
        plVar9 = *(long **)(lVar14 + 8);
        *(long **)(lVar14 + 8) = plVar9 + 1;
        *plVar9 = (long)plVar12;
        FUN_00273fd8(plVar9,2);
        FUN_0027f1d8(plVar9);
        *(long **)(lVar14 + 8) = plVar9;
        lVar14 = *plVar13;
        *(undefined8 *)(lVar11 + 8) = uVar6;
        plVar12 = *(long **)(param_1 + 8);
        *(long **)(param_1 + 8) = plVar12 + 1;
        *plVar12 = lVar14;
        FUN_0027523c(&local_50);
      }
      else {
        iVar3 = FUN_0025b930();
        if (iVar2 == iVar3) {
          plVar12 = *(long **)(param_1 + 0x18);
          uVar4 = FUN_0025b930();
          uVar5 = QVariant::userType();
          if (uVar4 == uVar5) {
            pvVar8 = (vector *)QVariant::constData();
            std::vector<int,std::allocator<int>>::vector
                      ((vector<int,std::allocator<int>> *)&local_50,pvVar8);
          }
          else {
            local_28 = (undefined8 *)0x0;
            local_20 = 0;
            local_18 = 0;
            cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
            if (cVar1 == '\0') {
              local_50 = (undefined8 *)0x0;
              local_48 = 0;
              local_40 = 0;
            }
            else {
              local_50 = local_28;
              local_48 = local_20;
              local_40 = local_18;
              local_28 = (undefined8 *)0x0;
              local_20 = 0;
              local_18 = 0;
            }
            FUN_0026e474(local_28);
          }
          lVar11 = *plVar12;
          uVar6 = *(undefined8 *)(lVar11 + 8);
          plVar12 = (long *)FUN_0027bce0(plVar12);
          plVar13 = *(long **)(lVar11 + 8);
          *(long **)(lVar11 + 8) = plVar13 + 1;
          *plVar13 = (long)plVar12;
          this = operator_new(0x18);
          std::vector<int,std::allocator<int>>::vector(this,(vector *)&local_50);
          *(undefined4 *)(plVar12 + 6) = 0xffffffff;
          plVar12[3] = (long)this;
          plVar12[4] = 0;
          *(byte *)((long)plVar12 + 0x34) = *(byte *)((long)plVar12 + 0x34) & 0xfc;
          plVar12[5] = 0;
          lVar14 = *(long *)(*plVar12 + 8);
          plVar9 = *(long **)(lVar14 + 8);
          *(long **)(lVar14 + 8) = plVar9 + 1;
          *plVar9 = (long)plVar12;
          FUN_00273fd8(plVar9,2);
          FUN_0027f220(plVar9);
          *(long **)(lVar14 + 8) = plVar9;
          lVar14 = *plVar13;
          *(undefined8 *)(lVar11 + 8) = uVar6;
          plVar12 = *(long **)(param_1 + 8);
          *(long **)(param_1 + 8) = plVar12 + 1;
          *plVar12 = lVar14;
          FUN_0026e474(local_50);
        }
        else {
          iVar3 = FUN_0025bb1c();
          if (iVar2 == iVar3) {
            plVar12 = *(long **)(param_1 + 0x18);
            uVar4 = FUN_0025bb1c();
            uVar5 = QVariant::userType();
            if (uVar4 == uVar5) {
              pvVar8 = (vector *)QVariant::constData();
              std::vector<double,std::allocator<double>>::vector
                        ((vector<double,std::allocator<double>> *)&local_50,pvVar8);
            }
            else {
              local_28 = (undefined8 *)0x0;
              local_20 = 0;
              local_18 = 0;
              cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
              if (cVar1 == '\0') {
                local_50 = (undefined8 *)0x0;
                local_48 = 0;
                local_40 = 0;
              }
              else {
                local_50 = local_28;
                local_48 = local_20;
                local_40 = local_18;
                local_28 = (undefined8 *)0x0;
                local_20 = 0;
                local_18 = 0;
              }
              FUN_0026e480(local_28);
            }
            lVar11 = *plVar12;
            uVar6 = *(undefined8 *)(lVar11 + 8);
            plVar12 = (long *)FUN_0027bd88(plVar12);
            plVar13 = *(long **)(lVar11 + 8);
            *(long **)(lVar11 + 8) = plVar13 + 1;
            *plVar13 = (long)plVar12;
            this_00 = operator_new(0x18);
            std::vector<double,std::allocator<double>>::vector(this_00,(vector *)&local_50);
            *(undefined4 *)(plVar12 + 6) = 0xffffffff;
            plVar12[3] = (long)this_00;
            plVar12[4] = 0;
            *(byte *)((long)plVar12 + 0x34) = *(byte *)((long)plVar12 + 0x34) & 0xfc;
            plVar12[5] = 0;
            lVar14 = *(long *)(*plVar12 + 8);
            plVar9 = *(long **)(lVar14 + 8);
            *(long **)(lVar14 + 8) = plVar9 + 1;
            *plVar9 = (long)plVar12;
            FUN_00273fd8(plVar9,2);
            FUN_0027f268(plVar9);
            *(long **)(lVar14 + 8) = plVar9;
            lVar14 = *plVar13;
            *(undefined8 *)(lVar11 + 8) = uVar6;
            plVar12 = *(long **)(param_1 + 8);
            *(long **)(param_1 + 8) = plVar12 + 1;
            *plVar12 = lVar14;
            FUN_0026e480(local_50);
          }
          else {
            iVar3 = FUN_0025bd08();
            if (iVar2 == iVar3) {
              plVar12 = *(long **)(param_1 + 0x18);
              uVar4 = FUN_0025bd08();
              uVar5 = QVariant::userType();
              if (uVar4 == uVar5) {
                pvVar8 = (vector *)QVariant::constData();
                std::vector<bool,std::allocator<bool>>::vector
                          ((vector<bool,std::allocator<bool>> *)&local_50,pvVar8);
              }
              else {
                local_28 = (undefined8 *)0x0;
                local_20 = local_20 & 0xffffffff00000000;
                local_18 = 0;
                local_10 = 0;
                local_8 = 0;
                cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
                if (cVar1 == '\0') {
                  local_50 = (undefined8 *)0x0;
                  local_48._0_4_ = 0;
                  local_40 = 0;
                  local_38 = 0;
                  local_30 = 0;
                }
                else {
                  local_50 = local_28;
                  local_48._0_4_ = (undefined4)local_20;
                  local_40 = local_18;
                  local_38 = local_10;
                  local_30 = local_8;
                  local_28 = (undefined8 *)0x0;
                  local_20 = local_20 & 0xffffffff00000000;
                  local_18 = 0;
                  local_10 = 0;
                  local_8 = 0;
                }
                std::_Bvector_base<std::allocator<bool>>::_M_deallocate
                          ((_Bvector_base<std::allocator<bool>> *)&local_28);
              }
              lVar11 = *plVar12;
              uVar6 = *(undefined8 *)(lVar11 + 8);
              plVar12 = (long *)FUN_0027be30(plVar12);
              plVar13 = *(long **)(lVar11 + 8);
              *(long **)(lVar11 + 8) = plVar13 + 1;
              *plVar13 = (long)plVar12;
              this_01 = operator_new(0x28);
              std::vector<bool,std::allocator<bool>>::vector(this_01,(vector *)&local_50);
              *(undefined4 *)(plVar12 + 6) = 0xffffffff;
              plVar12[3] = (long)this_01;
              plVar12[4] = 0;
              *(byte *)((long)plVar12 + 0x34) = *(byte *)((long)plVar12 + 0x34) & 0xfc;
              plVar12[5] = 0;
              lVar14 = *(long *)(*plVar12 + 8);
              plVar9 = *(long **)(lVar14 + 8);
              *(long **)(lVar14 + 8) = plVar9 + 1;
              *plVar9 = (long)plVar12;
              FUN_00273fd8(plVar9,2);
              FUN_0027f2b0(plVar9);
              *(long **)(lVar14 + 8) = plVar9;
              lVar14 = *plVar13;
              *(undefined8 *)(lVar11 + 8) = uVar6;
              plVar12 = *(long **)(param_1 + 8);
              *(long **)(param_1 + 8) = plVar12 + 1;
              *plVar12 = lVar14;
              std::_Bvector_base<std::allocator<bool>>::_M_deallocate
                        ((_Bvector_base<std::allocator<bool>> *)&local_50);
            }
            else {
              iVar3 = FUN_00210a48();
              if (iVar2 == iVar3) {
                plVar12 = *(long **)(param_1 + 0x18);
                uVar4 = FUN_00210a48();
                uVar5 = QVariant::userType();
                if (uVar4 == uVar5) {
                  uVar6 = QVariant::constData();
                  FUN_001c17a4(&local_50,uVar6);
                }
                else {
                  local_28 = &QListData::shared_null;
                  cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
                  if (cVar1 == '\0') {
                    local_50 = &QListData::shared_null;
                  }
                  else {
                    local_50 = local_28;
                    local_28 = &QListData::shared_null;
                  }
                  FUN_001c0ac0(&local_28);
                }
                lVar11 = *plVar12;
                uVar6 = *(undefined8 *)(lVar11 + 8);
                plVar12 = (long *)FUN_0027bed8(plVar12);
                plVar13 = *(long **)(lVar11 + 8);
                *(long **)(lVar11 + 8) = plVar13 + 1;
                *plVar13 = (long)plVar12;
                pvVar7 = operator_new(8);
                FUN_001c17a4(pvVar7,&local_50);
                *(undefined4 *)(plVar12 + 6) = 0xffffffff;
                plVar12[3] = (long)pvVar7;
                plVar12[4] = 0;
                *(byte *)((long)plVar12 + 0x34) = *(byte *)((long)plVar12 + 0x34) & 0xfc;
                plVar12[5] = 0;
                lVar14 = *(long *)(*plVar12 + 8);
                plVar9 = *(long **)(lVar14 + 8);
                *(long **)(lVar14 + 8) = plVar9 + 1;
                *plVar9 = (long)plVar12;
                FUN_00273fd8(plVar9,2);
                FUN_0027f2f8(plVar9);
                *(long **)(lVar14 + 8) = plVar9;
                lVar14 = *plVar13;
                *(undefined8 *)(lVar11 + 8) = uVar6;
                plVar12 = *(long **)(param_1 + 8);
                *(long **)(param_1 + 8) = plVar12 + 1;
                *plVar12 = lVar14;
                FUN_001c0ac0(&local_50);
              }
              else {
                iVar3 = FUN_0021085c();
                if (iVar2 == iVar3) {
                  plVar12 = *(long **)(param_1 + 0x18);
                  uVar4 = FUN_0021085c();
                  uVar5 = QVariant::userType();
                  if (uVar4 == uVar5) {
                    uVar6 = QVariant::constData();
                    FUN_00211140(&local_50,uVar6);
                  }
                  else {
                    local_28 = &QListData::shared_null;
                    cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
                    if (cVar1 == '\0') {
                      local_50 = &QListData::shared_null;
                    }
                    else {
                      local_50 = local_28;
                      local_28 = &QListData::shared_null;
                    }
                    FUN_00275100(&local_28);
                  }
                  lVar11 = *plVar12;
                  uVar6 = *(undefined8 *)(lVar11 + 8);
                  plVar12 = (long *)FUN_0027bf80(plVar12);
                  plVar13 = *(long **)(lVar11 + 8);
                  *(long **)(lVar11 + 8) = plVar13 + 1;
                  *plVar13 = (long)plVar12;
                  pvVar7 = operator_new(8);
                  FUN_00211140(pvVar7,&local_50);
                  *(undefined4 *)(plVar12 + 6) = 0xffffffff;
                  plVar12[3] = (long)pvVar7;
                  plVar12[4] = 0;
                  *(byte *)((long)plVar12 + 0x34) = *(byte *)((long)plVar12 + 0x34) & 0xfc;
                  plVar12[5] = 0;
                  lVar14 = *(long *)(*plVar12 + 8);
                  plVar9 = *(long **)(lVar14 + 8);
                  *(long **)(lVar14 + 8) = plVar9 + 1;
                  *plVar9 = (long)plVar12;
                  FUN_00273fd8(plVar9,2);
                  FUN_0027f340(plVar9);
                  *(long **)(lVar14 + 8) = plVar9;
                  lVar14 = *plVar13;
                  *(undefined8 *)(lVar11 + 8) = uVar6;
                  plVar12 = *(long **)(param_1 + 8);
                  *(long **)(param_1 + 8) = plVar12 + 1;
                  *plVar12 = lVar14;
                  FUN_00275100(&local_50);
                }
                else {
                  iVar3 = FUN_00210c34();
                  if (iVar2 == iVar3) {
                    plVar12 = *(long **)(param_1 + 0x18);
                    uVar4 = FUN_00210c34();
                    uVar5 = QVariant::userType();
                    if (uVar4 == uVar5) {
                      uVar6 = QVariant::constData();
                      FUN_00211258(&local_50,uVar6);
                    }
                    else {
                      local_28 = &QListData::shared_null;
                      cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
                      if (cVar1 == '\0') {
                        local_50 = &QListData::shared_null;
                      }
                      else {
                        local_50 = local_28;
                        local_28 = &QListData::shared_null;
                      }
                      FUN_0027513c(&local_28);
                    }
                    lVar11 = *plVar12;
                    uVar6 = *(undefined8 *)(lVar11 + 8);
                    plVar12 = (long *)FUN_0027c028(plVar12);
                    plVar13 = *(long **)(lVar11 + 8);
                    *(long **)(lVar11 + 8) = plVar13 + 1;
                    *plVar13 = (long)plVar12;
                    pvVar7 = operator_new(8);
                    FUN_00211258(pvVar7,&local_50);
                    *(undefined4 *)(plVar12 + 6) = 0xffffffff;
                    plVar12[3] = (long)pvVar7;
                    plVar12[4] = 0;
                    *(byte *)((long)plVar12 + 0x34) = *(byte *)((long)plVar12 + 0x34) & 0xfc;
                    plVar12[5] = 0;
                    lVar14 = *(long *)(*plVar12 + 8);
                    plVar9 = *(long **)(lVar14 + 8);
                    *(long **)(lVar14 + 8) = plVar9 + 1;
                    *plVar9 = (long)plVar12;
                    FUN_00273fd8(plVar9,2);
                    FUN_0027f388(plVar9);
                    *(long **)(lVar14 + 8) = plVar9;
                    lVar14 = *plVar13;
                    *(undefined8 *)(lVar11 + 8) = uVar6;
                    plVar12 = *(long **)(param_1 + 8);
                    *(long **)(param_1 + 8) = plVar12 + 1;
                    *plVar12 = lVar14;
                    FUN_0027513c(&local_50);
                  }
                  else {
                    iVar3 = FUN_0021100c();
                    if (iVar2 == iVar3) {
                      plVar12 = *(long **)(param_1 + 0x18);
                      uVar4 = FUN_0021100c();
                      uVar5 = QVariant::userType();
                      if (uVar4 == uVar5) {
                        uVar6 = QVariant::constData();
                        FUN_001ba004(&local_50,uVar6);
                      }
                      else {
                        local_28 = &QListData::shared_null;
                        cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
                        if (cVar1 == '\0') {
                          local_50 = &QListData::shared_null;
                        }
                        else {
                          local_50 = local_28;
                          local_28 = &QListData::shared_null;
                        }
                        FUN_001b9f7c(&local_28);
                      }
                      lVar11 = *plVar12;
                      uVar6 = *(undefined8 *)(lVar11 + 8);
                      plVar12 = (long *)FUN_0027c0d0(plVar12);
                      plVar13 = *(long **)(lVar11 + 8);
                      *(long **)(lVar11 + 8) = plVar13 + 1;
                      *plVar13 = (long)plVar12;
                      pvVar7 = operator_new(8);
                      FUN_001ba004(pvVar7,&local_50);
                      *(undefined4 *)(plVar12 + 6) = 0xffffffff;
                      plVar12[3] = (long)pvVar7;
                      plVar12[4] = 0;
                      *(byte *)((long)plVar12 + 0x34) = *(byte *)((long)plVar12 + 0x34) & 0xfc;
                      plVar12[5] = 0;
                      lVar14 = *(long *)(*plVar12 + 8);
                      plVar9 = *(long **)(lVar14 + 8);
                      *(long **)(lVar14 + 8) = plVar9 + 1;
                      *plVar9 = (long)plVar12;
                      FUN_00273fd8(plVar9,2);
                      FUN_0027f3d0(plVar9);
                      *(long **)(lVar14 + 8) = plVar9;
                      lVar14 = *plVar13;
                      *(undefined8 *)(lVar11 + 8) = uVar6;
                      plVar12 = *(long **)(param_1 + 8);
                      *(long **)(param_1 + 8) = plVar12 + 1;
                      *plVar12 = lVar14;
                      FUN_001b9f7c(&local_50);
                    }
                    else if (iVar2 == 0xb) {
                      plVar12 = *(long **)(param_1 + 0x18);
                      iVar2 = QVariant::userType();
                      if (iVar2 == 0xb) {
                        uVar6 = QVariant::constData();
                        FUN_001ba004(&local_50,uVar6);
                      }
                      else {
                        local_28 = &QListData::shared_null;
                        cVar1 = QVariant::convert(param_2,(void *)0xb);
                        if (cVar1 == '\0') {
                          local_50 = &QListData::shared_null;
                        }
                        else {
                          local_50 = local_28;
                          local_28 = &QListData::shared_null;
                        }
                        FUN_001b9f7c(&local_28);
                      }
                      lVar11 = *plVar12;
                      uVar6 = *(undefined8 *)(lVar11 + 8);
                      plVar12 = (long *)FUN_0027c178(plVar12);
                      plVar13 = *(long **)(lVar11 + 8);
                      *(long **)(lVar11 + 8) = plVar13 + 1;
                      *plVar13 = (long)plVar12;
                      pvVar7 = operator_new(8);
                      FUN_001ba004(pvVar7,&local_50);
                      *(undefined4 *)(plVar12 + 6) = 0xffffffff;
                      plVar12[3] = (long)pvVar7;
                      plVar12[4] = 0;
                      *(byte *)((long)plVar12 + 0x34) = *(byte *)((long)plVar12 + 0x34) & 0xfc;
                      plVar12[5] = 0;
                      lVar14 = *(long *)(*plVar12 + 8);
                      plVar9 = *(long **)(lVar14 + 8);
                      *(long **)(lVar14 + 8) = plVar9 + 1;
                      *plVar9 = (long)plVar12;
                      FUN_00273fd8(plVar9,2);
                      FUN_0027f418(plVar9);
                      *(long **)(lVar14 + 8) = plVar9;
                      lVar14 = *plVar13;
                      *(undefined8 *)(lVar11 + 8) = uVar6;
                      plVar12 = *(long **)(param_1 + 8);
                      *(long **)(param_1 + 8) = plVar12 + 1;
                      *plVar12 = lVar14;
                      FUN_001b9f7c(&local_50);
                    }
                    else {
                      iVar3 = FUN_0027ddd8();
                      if (iVar2 == iVar3) {
                        plVar12 = *(long **)(param_1 + 0x18);
                        uVar4 = FUN_0027ddd8();
                        uVar5 = QVariant::userType();
                        if (uVar4 == uVar5) {
                          uVar6 = QVariant::constData();
                          FUN_00282010(&local_50,uVar6);
                        }
                        else {
                          local_28 = &QArrayData::shared_null;
                          cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
                          if (cVar1 == '\0') {
                            local_50 = &QArrayData::shared_null;
                          }
                          else {
                            local_50 = local_28;
                            local_28 = &QArrayData::shared_null;
                          }
                          FUN_00275284(&local_28);
                        }
                        lVar11 = *plVar12;
                        uVar6 = *(undefined8 *)(lVar11 + 8);
                        plVar12 = (long *)FUN_0027c220(plVar12);
                        plVar13 = *(long **)(lVar11 + 8);
                        *(long **)(lVar11 + 8) = plVar13 + 1;
                        *plVar13 = (long)plVar12;
                        pvVar7 = operator_new(8);
                        FUN_00282010(pvVar7,&local_50);
                        *(undefined4 *)(plVar12 + 6) = 0xffffffff;
                        plVar12[3] = (long)pvVar7;
                        plVar12[4] = 0;
                        *(byte *)((long)plVar12 + 0x34) = *(byte *)((long)plVar12 + 0x34) & 0xfc;
                        plVar12[5] = 0;
                        lVar14 = *(long *)(*plVar12 + 8);
                        plVar9 = *(long **)(lVar14 + 8);
                        *(long **)(lVar14 + 8) = plVar9 + 1;
                        *plVar9 = (long)plVar12;
                        FUN_00273fd8(plVar9,2);
                        FUN_0027f460(plVar9);
                        *(long **)(lVar14 + 8) = plVar9;
                        lVar14 = *plVar13;
                        *(undefined8 *)(lVar11 + 8) = uVar6;
                        plVar12 = *(long **)(param_1 + 8);
                        *(long **)(param_1 + 8) = plVar12 + 1;
                        *plVar12 = lVar14;
                        FUN_00275284(&local_50);
                      }
                      else {
                        iVar3 = FUN_0025bef4();
                        if (iVar2 == iVar3) {
                          plVar12 = *(long **)(param_1 + 0x18);
                          uVar4 = FUN_0025bef4();
                          uVar5 = QVariant::userType();
                          if (uVar4 == uVar5) {
                            pvVar8 = (vector *)QVariant::constData();
                            std::vector<QString,std::allocator<QString>>::vector
                                      ((vector<QString,std::allocator<QString>> *)&local_50,pvVar8);
                          }
                          else {
                            local_28 = (undefined8 *)0x0;
                            local_20 = 0;
                            local_18 = 0;
                            cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
                            if (cVar1 == '\0') {
                              local_50 = (undefined8 *)0x0;
                              local_48 = 0;
                              local_40 = 0;
                            }
                            else {
                              local_50 = local_28;
                              local_48 = local_20;
                              local_40 = local_18;
                              local_28 = (undefined8 *)0x0;
                              local_20 = 0;
                              local_18 = 0;
                            }
                            std::vector<QString,std::allocator<QString>>::~vector
                                      ((vector<QString,std::allocator<QString>> *)&local_28);
                          }
                          lVar11 = *plVar12;
                          uVar6 = *(undefined8 *)(lVar11 + 8);
                          plVar12 = (long *)FUN_0027c2c8(plVar12);
                          plVar13 = *(long **)(lVar11 + 8);
                          *(long **)(lVar11 + 8) = plVar13 + 1;
                          *plVar13 = (long)plVar12;
                          this_02 = operator_new(0x18);
                          std::vector<QString,std::allocator<QString>>::vector
                                    (this_02,(vector *)&local_50);
                          *(undefined4 *)(plVar12 + 6) = 0xffffffff;
                          plVar12[3] = (long)this_02;
                          plVar12[4] = 0;
                          *(byte *)((long)plVar12 + 0x34) = *(byte *)((long)plVar12 + 0x34) & 0xfc;
                          plVar12[5] = 0;
                          lVar14 = *(long *)(*plVar12 + 8);
                          plVar9 = *(long **)(lVar14 + 8);
                          *(long **)(lVar14 + 8) = plVar9 + 1;
                          *plVar9 = (long)plVar12;
                          FUN_00273fd8(plVar9,2);
                          FUN_0027f4a8(plVar9);
                          *(long **)(lVar14 + 8) = plVar9;
                          lVar14 = *plVar13;
                          *(undefined8 *)(lVar11 + 8) = uVar6;
                          plVar12 = *(long **)(param_1 + 8);
                          *(long **)(param_1 + 8) = plVar12 + 1;
                          *plVar12 = lVar14;
                          std::vector<QString,std::allocator<QString>>::~vector
                                    ((vector<QString,std::allocator<QString>> *)&local_50);
                        }
                        else {
                          iVar3 = FUN_00210e20();
                          if (iVar2 == iVar3) {
                            plVar12 = *(long **)(param_1 + 0x18);
                            uVar4 = FUN_00210e20();
                            uVar5 = QVariant::userType();
                            if (uVar4 == uVar5) {
                              uVar6 = QVariant::constData();
                              FUN_00211330(&local_50,uVar6);
                            }
                            else {
                              local_28 = &QListData::shared_null;
                              cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
                              if (cVar1 == '\0') {
                                local_50 = &QListData::shared_null;
                              }
                              else {
                                local_50 = local_28;
                                local_28 = &QListData::shared_null;
                              }
                              FUN_00275178(&local_28);
                            }
                            lVar11 = *plVar12;
                            uVar6 = *(undefined8 *)(lVar11 + 8);
                            plVar12 = (long *)FUN_0027c370(plVar12);
                            plVar13 = *(long **)(lVar11 + 8);
                            *(long **)(lVar11 + 8) = plVar13 + 1;
                            *plVar13 = (long)plVar12;
                            pvVar7 = operator_new(8);
                            FUN_00211330(pvVar7,&local_50);
                            *(undefined4 *)(plVar12 + 6) = 0xffffffff;
                            plVar12[3] = (long)pvVar7;
                            plVar12[4] = 0;
                            *(byte *)((long)plVar12 + 0x34) = *(byte *)((long)plVar12 + 0x34) & 0xfc
                            ;
                            plVar12[5] = 0;
                            lVar14 = *(long *)(*plVar12 + 8);
                            plVar9 = *(long **)(lVar14 + 8);
                            *(long **)(lVar14 + 8) = plVar9 + 1;
                            *plVar9 = (long)plVar12;
                            FUN_00273fd8(plVar9,2);
                            FUN_0027f4f0(plVar9);
                            *(long **)(lVar14 + 8) = plVar9;
                            lVar14 = *plVar13;
                            *(undefined8 *)(lVar11 + 8) = uVar6;
                            plVar12 = *(long **)(param_1 + 8);
                            *(long **)(param_1 + 8) = plVar12 + 1;
                            *plVar12 = lVar14;
                            FUN_00275178(&local_50);
                          }
                          else {
                            iVar3 = FUN_0027e13c();
                            if (iVar2 == iVar3) {
                              plVar12 = *(long **)(param_1 + 0x18);
                              uVar4 = FUN_0027e13c();
                              uVar5 = QVariant::userType();
                              if (uVar4 == uVar5) {
                                uVar6 = QVariant::constData();
                                FUN_00282d94(&local_50,uVar6);
                              }
                              else {
                                local_28 = &QArrayData::shared_null;
                                cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
                                if (cVar1 == '\0') {
                                  local_50 = &QArrayData::shared_null;
                                }
                                else {
                                  local_50 = local_28;
                                  local_28 = &QArrayData::shared_null;
                                }
                                FUN_002752c4(&local_28);
                              }
                              lVar11 = *plVar12;
                              uVar6 = *(undefined8 *)(lVar11 + 8);
                              plVar12 = (long *)FUN_0027c418(plVar12);
                              plVar13 = *(long **)(lVar11 + 8);
                              *(long **)(lVar11 + 8) = plVar13 + 1;
                              *plVar13 = (long)plVar12;
                              pvVar7 = operator_new(8);
                              FUN_00282d94(pvVar7,&local_50);
                              *(undefined4 *)(plVar12 + 6) = 0xffffffff;
                              plVar12[3] = (long)pvVar7;
                              plVar12[4] = 0;
                              *(byte *)((long)plVar12 + 0x34) =
                                   *(byte *)((long)plVar12 + 0x34) & 0xfc;
                              plVar12[5] = 0;
                              lVar14 = *(long *)(*plVar12 + 8);
                              plVar9 = *(long **)(lVar14 + 8);
                              *(long **)(lVar14 + 8) = plVar9 + 1;
                              *plVar9 = (long)plVar12;
                              FUN_00273fd8(plVar9,2);
                              FUN_0027f538(plVar9);
                              *(long **)(lVar14 + 8) = plVar9;
                              lVar14 = *plVar13;
                              *(undefined8 *)(lVar11 + 8) = uVar6;
                              plVar12 = *(long **)(param_1 + 8);
                              *(long **)(param_1 + 8) = plVar12 + 1;
                              *plVar12 = lVar14;
                              FUN_002752c4(&local_50);
                            }
                            else {
                              iVar3 = FUN_0025c0e0();
                              if (iVar2 == iVar3) {
                                plVar12 = *(long **)(param_1 + 0x18);
                                uVar4 = FUN_0025c0e0();
                                uVar5 = QVariant::userType();
                                if (uVar4 == uVar5) {
                                  pvVar8 = (vector *)QVariant::constData();
                                  std::vector<QUrl,std::allocator<QUrl>>::vector
                                            ((vector<QUrl,std::allocator<QUrl>> *)&local_50,pvVar8);
                                }
                                else {
                                  local_28 = (undefined8 *)0x0;
                                  local_20 = 0;
                                  local_18 = 0;
                                  cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
                                  if (cVar1 == '\0') {
                                    local_50 = (undefined8 *)0x0;
                                    local_48 = 0;
                                    local_40 = 0;
                                  }
                                  else {
                                    local_50 = local_28;
                                    local_48 = local_20;
                                    local_40 = local_18;
                                    local_28 = (undefined8 *)0x0;
                                    local_20 = 0;
                                    local_18 = 0;
                                  }
                                  std::vector<QUrl,std::allocator<QUrl>>::~vector
                                            ((vector<QUrl,std::allocator<QUrl>> *)&local_28);
                                }
                                lVar11 = *plVar12;
                                uVar6 = *(undefined8 *)(lVar11 + 8);
                                plVar12 = (long *)FUN_0027c4c0(plVar12);
                                plVar13 = *(long **)(lVar11 + 8);
                                *(long **)(lVar11 + 8) = plVar13 + 1;
                                *plVar13 = (long)plVar12;
                                this_03 = operator_new(0x18);
                                std::vector<QUrl,std::allocator<QUrl>>::vector
                                          (this_03,(vector *)&local_50);
                                *(undefined4 *)(plVar12 + 6) = 0xffffffff;
                                plVar12[3] = (long)this_03;
                                plVar12[4] = 0;
                                *(byte *)((long)plVar12 + 0x34) =
                                     *(byte *)((long)plVar12 + 0x34) & 0xfc;
                                plVar12[5] = 0;
                                lVar14 = *(long *)(*plVar12 + 8);
                                plVar9 = *(long **)(lVar14 + 8);
                                *(long **)(lVar14 + 8) = plVar9 + 1;
                                *plVar9 = (long)plVar12;
                                FUN_00273fd8(plVar9,2);
                                FUN_0027f580(plVar9);
                                *(long **)(lVar14 + 8) = plVar9;
                                lVar14 = *plVar13;
                                *(undefined8 *)(lVar11 + 8) = uVar6;
                                plVar12 = *(long **)(param_1 + 8);
                                *(long **)(param_1 + 8) = plVar12 + 1;
                                *plVar12 = lVar14;
                                std::vector<QUrl,std::allocator<QUrl>>::~vector
                                          ((vector<QUrl,std::allocator<QUrl>> *)&local_50);
                              }
                              else {
                                iVar3 = FUN_0027ba70();
                                if (iVar2 == iVar3) {
                                  plVar12 = *(long **)(param_1 + 0x18);
                                  uVar4 = FUN_0027ba70();
                                  uVar5 = QVariant::userType();
                                  if (uVar4 == uVar5) {
                                    uVar6 = QVariant::constData();
                                    FUN_0027f928(&local_50,uVar6);
                                  }
                                  else {
                                    local_28 = &QListData::shared_null;
                                    cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
                                    if (cVar1 == '\0') {
                                      local_50 = &QListData::shared_null;
                                    }
                                    else {
                                      local_50 = local_28;
                                      local_28 = &QListData::shared_null;
                                    }
                                    FUN_002751b4(&local_28);
                                  }
                                  lVar11 = *plVar12;
                                  uVar6 = *(undefined8 *)(lVar11 + 8);
                                  plVar12 = (long *)FUN_0027c568(plVar12);
                                  plVar13 = *(long **)(lVar11 + 8);
                                  *(long **)(lVar11 + 8) = plVar13 + 1;
                                  *plVar13 = (long)plVar12;
                                  pvVar7 = operator_new(8);
                                  FUN_0027f928(pvVar7,&local_50);
                                  *(undefined4 *)(plVar12 + 6) = 0xffffffff;
                                  plVar12[3] = (long)pvVar7;
                                  plVar12[4] = 0;
                                  *(byte *)((long)plVar12 + 0x34) =
                                       *(byte *)((long)plVar12 + 0x34) & 0xfc;
                                  plVar12[5] = 0;
                                  lVar14 = *(long *)(*plVar12 + 8);
                                  plVar9 = *(long **)(lVar14 + 8);
                                  *(long **)(lVar14 + 8) = plVar9 + 1;
                                  *plVar9 = (long)plVar12;
                                  FUN_00273fd8(plVar9,2);
                                  FUN_0027f5c8(plVar9);
                                  *(long **)(lVar14 + 8) = plVar9;
                                  lVar14 = *plVar13;
                                  *(undefined8 *)(lVar11 + 8) = uVar6;
                                  plVar12 = *(long **)(param_1 + 8);
                                  *(long **)(param_1 + 8) = plVar12 + 1;
                                  *plVar12 = lVar14;
                                  FUN_002751b4(&local_50);
                                }
                                else {
                                  iVar3 = FUN_0027e418();
                                  if (iVar2 == iVar3) {
                                    plVar12 = *(long **)(param_1 + 0x18);
                                    uVar4 = FUN_0027e418();
                                    uVar5 = QVariant::userType();
                                    if (uVar4 == uVar5) {
                                      uVar6 = QVariant::constData();
                                      FUN_00283b14(&local_50,uVar6);
                                    }
                                    else {
                                      local_28 = &QArrayData::shared_null;
                                      cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
                                      if (cVar1 == '\0') {
                                        local_50 = &QArrayData::shared_null;
                                      }
                                      else {
                                        local_50 = local_28;
                                        local_28 = &QArrayData::shared_null;
                                      }
                                      FUN_00275304(&local_28);
                                    }
                                    lVar11 = *plVar12;
                                    uVar6 = *(undefined8 *)(lVar11 + 8);
                                    plVar12 = (long *)FUN_0027c610(plVar12);
                                    plVar13 = *(long **)(lVar11 + 8);
                                    *(long **)(lVar11 + 8) = plVar13 + 1;
                                    *plVar13 = (long)plVar12;
                                    pvVar7 = operator_new(8);
                                    FUN_00283b14(pvVar7,&local_50);
                                    *(undefined4 *)(plVar12 + 6) = 0xffffffff;
                                    plVar12[3] = (long)pvVar7;
                                    plVar12[4] = 0;
                                    *(byte *)((long)plVar12 + 0x34) =
                                         *(byte *)((long)plVar12 + 0x34) & 0xfc;
                                    plVar12[5] = 0;
                                    lVar14 = *(long *)(*plVar12 + 8);
                                    plVar9 = *(long **)(lVar14 + 8);
                                    *(long **)(lVar14 + 8) = plVar9 + 1;
                                    *plVar9 = (long)plVar12;
                                    FUN_00273fd8(plVar9,2);
                                    FUN_0027f610(plVar9);
                                    *(long **)(lVar14 + 8) = plVar9;
                                    lVar14 = *plVar13;
                                    *(undefined8 *)(lVar11 + 8) = uVar6;
                                    plVar12 = *(long **)(param_1 + 8);
                                    *(long **)(param_1 + 8) = plVar12 + 1;
                                    *plVar12 = lVar14;
                                    FUN_00275304(&local_50);
                                  }
                                  else {
                                    iVar3 = FUN_0025c2cc();
                                    if (iVar2 == iVar3) {
                                      plVar12 = *(long **)(param_1 + 0x18);
                                      uVar4 = FUN_0025c2cc();
                                      uVar5 = QVariant::userType();
                                      if (uVar4 == uVar5) {
                                        pvVar8 = (vector *)QVariant::constData();
                                        std::vector<QModelIndex,std::allocator<QModelIndex>>::vector
                                                  ((vector<QModelIndex,std::allocator<QModelIndex>>
                                                    *)&local_50,pvVar8);
                                      }
                                      else {
                                        local_28 = (undefined8 *)0x0;
                                        local_20 = 0;
                                        local_18 = 0;
                                        cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
                                        if (cVar1 == '\0') {
                                          local_50 = (undefined8 *)0x0;
                                          local_48 = 0;
                                          local_40 = 0;
                                        }
                                        else {
                                          local_50 = local_28;
                                          local_48 = local_20;
                                          local_40 = local_18;
                                          local_28 = (undefined8 *)0x0;
                                          local_20 = 0;
                                          local_18 = 0;
                                        }
                                        FUN_0026e4a4(local_28);
                                      }
                                      lVar11 = *plVar12;
                                      uVar6 = *(undefined8 *)(lVar11 + 8);
                                      plVar12 = (long *)FUN_0027c6b8(plVar12);
                                      plVar13 = *(long **)(lVar11 + 8);
                                      *(long **)(lVar11 + 8) = plVar13 + 1;
                                      *plVar13 = (long)plVar12;
                                      this_04 = operator_new(0x18);
                                      std::vector<QModelIndex,std::allocator<QModelIndex>>::vector
                                                (this_04,(vector *)&local_50);
                                      *(undefined4 *)(plVar12 + 6) = 0xffffffff;
                                      plVar12[3] = (long)this_04;
                                      plVar12[4] = 0;
                                      *(byte *)((long)plVar12 + 0x34) =
                                           *(byte *)((long)plVar12 + 0x34) & 0xfc;
                                      plVar12[5] = 0;
                                      lVar14 = *(long *)(*plVar12 + 8);
                                      plVar9 = *(long **)(lVar14 + 8);
                                      *(long **)(lVar14 + 8) = plVar9 + 1;
                                      *plVar9 = (long)plVar12;
                                      FUN_00273fd8(plVar9,2);
                                      FUN_0027f658(plVar9);
                                      *(long **)(lVar14 + 8) = plVar9;
                                      lVar14 = *plVar13;
                                      *(undefined8 *)(lVar11 + 8) = uVar6;
                                      plVar12 = *(long **)(param_1 + 8);
                                      *(long **)(param_1 + 8) = plVar12 + 1;
                                      *plVar12 = lVar14;
                                      FUN_0026e4a4(local_50);
                                    }
                                    else {
                                      iVar3 = FUN_00275650();
                                      if (iVar2 != iVar3) {
                                        *param_3 = 0;
                                        lVar14 = 0;
                                        goto LAB_002712d8;
                                      }
                                      plVar12 = *(long **)(param_1 + 0x18);
                                      uVar4 = FUN_00275650();
                                      uVar5 = QVariant::userType();
                                      if (uVar4 == uVar5) {
                                        uVar6 = QVariant::constData();
                                        FUN_0027fab4(&local_50,uVar6);
                                      }
                                      else {
                                        local_28 = &QListData::shared_null;
                                        cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar4);
                                        if (cVar1 == '\0') {
                                          local_50 = &QListData::shared_null;
                                        }
                                        else {
                                          local_50 = local_28;
                                          local_28 = &QListData::shared_null;
                                        }
                                        FUN_002750bc(&local_28);
                                      }
                                      lVar11 = *plVar12;
                                      uVar6 = *(undefined8 *)(lVar11 + 8);
                                      plVar12 = (long *)FUN_0027c760(plVar12);
                                      plVar13 = *(long **)(lVar11 + 8);
                                      *(long **)(lVar11 + 8) = plVar13 + 1;
                                      *plVar13 = (long)plVar12;
                                      pvVar7 = operator_new(8);
                                      FUN_0027fab4(pvVar7,&local_50);
                                      *(undefined4 *)(plVar12 + 6) = 0xffffffff;
                                      plVar12[3] = (long)pvVar7;
                                      plVar12[4] = 0;
                                      *(byte *)((long)plVar12 + 0x34) =
                                           *(byte *)((long)plVar12 + 0x34) & 0xfc;
                                      plVar12[5] = 0;
                                      lVar14 = *(long *)(*plVar12 + 8);
                                      plVar9 = *(long **)(lVar14 + 8);
                                      *(long **)(lVar14 + 8) = plVar9 + 1;
                                      *plVar9 = (long)plVar12;
                                      FUN_00273fd8(plVar9,2);
                                      FUN_0027f6a0(plVar9);
                                      *(long **)(lVar14 + 8) = plVar9;
                                      lVar14 = *plVar13;
                                      *(undefined8 *)(lVar11 + 8) = uVar6;
                                      plVar12 = *(long **)(param_1 + 8);
                                      *(long **)(param_1 + 8) = plVar12 + 1;
                                      *plVar12 = lVar14;
                                      FUN_002750bc(&local_50);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  lVar14 = *plVar12;
LAB_002712d8:
  *(undefined8 *)(param_1 + 8) = uVar10;
  return lVar14;
}

