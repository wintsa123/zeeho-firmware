// 功能：功能未能确认；可见将 0 写入 puVar10 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00547da0
// address: 0x547da0
// body: available
// range: 0x547da0-0x54907b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00547da0(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  int local_78;
  uint local_74;
  code *local_70;
  undefined8 uStack_68;
  code *local_60;
  undefined8 local_58;
  long local_50;
  undefined4 uStack_48;
  uint local_44;
  undefined8 local_40;
  code *local_38;
  undefined8 uStack_30;
  code *local_28;
  undefined8 local_20;
  long local_18;
  undefined4 uStack_10;
  uint local_c;
  uint local_8;
  undefined4 uStack_4;
  
  uVar2 = *(uint *)(param_1 + 6);
  local_50 = param_1[4];
  uVar13 = param_3 + uVar2;
  local_40 = param_1[6];
  local_70 = (code *)*param_1;
  uStack_68 = param_1[1];
  local_60 = (code *)param_1[2];
  local_58 = param_1[3];
  *(uint *)(param_1 + 6) = uVar13;
  _uStack_48 = CONCAT44(uVar13,(int)param_1[5]);
  if (uVar2 == uVar13) {
LAB_00548064:
    (*local_60)(&local_70,3,"Expected chunk not found");
    return 3;
  }
  if (param_3 < 4) {
    (*local_60)(&local_70,3,"Stream truncated");
    return 3;
  }
  if (uVar13 <= uVar2 + 3) {
    return 3;
  }
  iVar7 = *(int *)(local_50 + (ulong)uVar2);
  if (uVar13 <= uVar2 + 7) {
    return 3;
  }
  uVar13 = *(uint *)(local_50 + (ulong)(uVar2 + 4));
  local_40 = CONCAT44((int)(local_40 >> 0x20),uVar2 + 8);
  if (iVar7 == 0x43415054) {
    if (uVar13 < 4) {
      (*local_60)(&local_70,3,"Reported size for block TPAC is smaller than expected");
      return 3;
    }
    puVar10 = (undefined4 *)(*local_70)(local_58,4);
    *param_2 = puVar10;
    if (puVar10 == (undefined4 *)0x0) {
      (*local_60)(&local_70,2,"Could not allocate memory for optional_block TPAC");
      return 2;
    }
    if ((uint)local_40 + 3 < uVar13 + (uint)local_40) {
      iVar7 = 0;
      *puVar10 = *(undefined4 *)(local_50 + (local_40 & 0xffffffff));
    }
    else {
      iVar7 = 3;
    }
    param_2[2] = 0;
    param_2[1] = 0;
    param_2[4] = 0;
    param_2[3] = 0;
    param_2[6] = 0;
    param_2[5] = 0;
    param_2[8] = 0;
    param_2[7] = 0;
    param_2[10] = 0;
    param_2[9] = 0;
    return iVar7;
  }
  if (iVar7 == 0x52415054) {
    if (uVar13 < 0x14) {
      (*local_60)(&local_70,3,"Reported size for block TPAR is smaller than expected");
      return 3;
    }
    puVar10 = (undefined4 *)(*local_70)(local_58,0x60);
    uVar14 = local_40;
    param_2[1] = puVar10;
    if (puVar10 == (undefined4 *)0x0) {
      (*local_60)(&local_70,2,"Could not allocate memory for optional_block TPAR");
      return 2;
    }
    iVar7 = (uint)local_40;
    uVar13 = uVar13 + (uint)local_40;
    uVar2 = (uint)local_40 + 3;
    local_18 = local_50;
    uStack_10 = (undefined4)_uStack_48;
    _uStack_10 = CONCAT44(uVar13,uStack_10);
    local_38 = local_70;
    uStack_30 = uStack_68;
    local_74 = 0;
    local_40 = CONCAT44(local_40._4_4_,uVar13);
    local_28 = local_60;
    local_20 = local_58;
    if (uVar2 < uVar13) {
      *puVar10 = *(undefined4 *)(local_50 + (uVar14 & 0xffffffff));
      _local_8 = CONCAT44(local_40._4_4_,iVar7 + 4);
      iVar7 = FUN_005432a0(&local_38,&local_78,&local_74);
      if (iVar7 == 0) {
        if (local_78 == 0x45505954) {
          if (local_74 < 8) {
            iVar7 = 3;
            (*local_28)(&local_38,3,"Reported size for block TYPE is smaller than expected");
          }
          else {
            iVar7 = FUN_00547da0(&local_38,puVar10 + 2);
          }
        }
        else {
          iVar7 = 3;
          (*local_28)(&local_38,3,"Unexpected block type (was expecting TYPE)");
        }
      }
    }
    else {
      iVar7 = 3;
    }
    *param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 0;
LAB_00548190:
    param_2[4] = 0;
  }
  else {
    if (iVar7 == 0x45475054) {
      if (uVar13 < 0xc) {
        (*local_60)(&local_70,3,"Reported size for block TPGE is smaller than expected");
        return 3;
      }
      lVar11 = (*local_70)(local_58,0x1c);
      param_2[2] = lVar11;
      if (lVar11 == 0) {
        (*local_60)(&local_70,2,"Could not allocate memory for optional_block TPGE");
        return 2;
      }
      iVar7 = FUN_005430c0(&local_70,lVar11,uVar13);
      *param_2 = 0;
      param_2[1] = 0;
      param_2[3] = 0;
      goto LAB_00548190;
    }
    if (iVar7 == 0x42495054) {
      if (uVar13 < 0xc) {
        (*local_60)(&local_70,3,"Reported size for block TPIB is smaller than expected");
        return 3;
      }
      puVar9 = (uint *)(*local_70)(local_58,0x20);
      uVar14 = local_40;
      param_2[3] = puVar9;
      if (puVar9 == (uint *)0x0) {
        (*local_60)(&local_70,2,"Could not allocate memory for optional_block TPIB");
        return 2;
      }
      uVar2 = (uint)local_40;
      uVar13 = uVar13 + (uint)local_40;
      local_18 = local_50;
      uStack_10 = (undefined4)_uStack_48;
      _uStack_10 = CONCAT44(uVar13,uStack_10);
      bVar4 = (uint)local_40 < uVar13;
      local_38 = local_70;
      uStack_30 = uStack_68;
      local_74 = 0;
      local_40 = CONCAT44(local_40._4_4_,uVar13);
      local_28 = local_60;
      local_20 = local_58;
      if (bVar4) {
        uVar1 = uVar2 + 1;
        _local_8 = CONCAT44(local_40._4_4_,uVar1);
        uVar5 = (uint)*(byte *)(local_50 + (uVar14 & 0xffffffff));
        *puVar9 = uVar5;
        if (uVar5 < 0x10) {
          if (uVar1 < uVar13) {
            _local_8 = CONCAT44(local_40._4_4_,uVar2 + 2);
            bVar3 = *(byte *)(local_50 + (ulong)uVar1);
            puVar9[1] = (uint)bVar3;
            if (3 < bVar3) {
              iVar7 = 3;
              (*local_60)(&local_38,3,
                          "Value read for \'kind\' larger than TPIB_kind_MAX_VALUE_ALLOWED");
              goto LAB_005484dc;
            }
            if (uVar2 + 3 < uVar13) {
              _local_8 = CONCAT44(local_40._4_4_,uVar2 + 4);
              if (*(short *)(local_50 + (ulong)(uVar2 + 2)) != 0) {
                iVar7 = 3;
                (*local_60)(&local_38,3,"Padding is not set to zero in field \'reserved\'");
                goto LAB_005484dc;
              }
              if (uVar2 + 7 < uVar13) {
                puVar9[2] = *(uint *)(local_50 + (ulong)(uVar2 + 4));
                if (uVar2 + 0xb < uVar13) {
                  puVar9[3] = *(uint *)(local_50 + (ulong)(uVar2 + 8));
                  _local_8 = CONCAT44(local_40._4_4_,uVar2 + 0xc);
                  if (puVar9[3] == 0) {
                    puVar9[4] = 0;
                    puVar9[5] = 0;
LAB_005484ac:
                    iVar7 = FUN_005432a0(&local_38,&local_78,&local_74);
                    if (iVar7 == 0) {
                      if (local_78 == 0x49525453) {
                        lVar11 = (*local_38)(local_20,0x10);
                        *(long *)(puVar9 + 6) = lVar11;
                        if (lVar11 == 0) {
                          iVar7 = 2;
                          (*local_28)(&local_38,2,"Could not allocate memory for block STRI");
                        }
                        else {
                          iVar7 = FUN_00543b60(&local_38,lVar11,local_74);
                        }
                      }
                      else {
                        puVar9[6] = 0;
                        puVar9[7] = 0;
                      }
                    }
                  }
                  else {
                    lVar11 = (*local_70)(local_58,(ulong)puVar9[3] * 0x78);
                    *(long *)(puVar9 + 4) = lVar11;
                    if (lVar11 == 0) {
                      iVar7 = 2;
                      (*local_28)(&local_38,2,"Could not allocate memory for block TPSE");
                    }
                    else {
                      if (puVar9[3] == 0) goto LAB_005484ac;
                      uVar14 = 0;
                      while( true ) {
                        lVar12 = uVar14 * 0x78;
                        uVar13 = (int)uVar14 + 1;
                        uVar14 = (ulong)uVar13;
                        iVar7 = FUN_00547aa0(&local_38,lVar11 + lVar12);
                        if (iVar7 != 0) break;
                        if (puVar9[3] <= uVar13) goto LAB_005484ac;
                        lVar11 = *(long *)(puVar9 + 4);
                      }
                    }
                  }
                  goto LAB_005484dc;
                }
              }
            }
          }
          goto LAB_005489ec;
        }
        iVar7 = 3;
        (*local_60)(&local_38,3,
                    "Value read for \'layout\' larger than TPIB_layout_MAX_VALUE_ALLOWED");
      }
      else {
LAB_005489ec:
        iVar7 = 3;
      }
LAB_005484dc:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[4] = 0;
    }
    else {
      if (iVar7 != 0x414d5054) {
        if (iVar7 != 0x4f505054) {
          if (iVar7 != 0x55515054) {
            if (iVar7 != 0x52505054) {
              if (iVar7 != 0x57505054) {
                if (iVar7 == 0x41535054) {
                  if (uVar13 < 4) {
                    (*local_60)(&local_70,3,"Reported size for block TPSA is smaller than expected")
                    ;
                    return 3;
                  }
                  puVar10 = (undefined4 *)(*local_70)(local_58,4);
                  param_2[9] = puVar10;
                  if (puVar10 == (undefined4 *)0x0) {
                    (*local_60)(&local_70,2,"Could not allocate memory for optional_block TPSA");
                    return 2;
                  }
                  if ((uint)local_40 + 3 < uVar13 + (uint)local_40) {
                    iVar7 = 0;
                    *puVar10 = *(undefined4 *)(local_50 + (local_40 & 0xffffffff));
                  }
                  else {
                    iVar7 = 3;
                  }
                  *param_2 = 0;
                  param_2[1] = 0;
                  param_2[2] = 0;
                  param_2[3] = 0;
                  param_2[4] = 0;
                  param_2[5] = 0;
                  param_2[6] = 0;
                  param_2[7] = 0;
                  param_2[8] = 0;
                  param_2[10] = 0;
                  return iVar7;
                }
                if (iVar7 != 0x54535054) goto LAB_00548064;
                if (uVar13 < 0x10) {
                  (*local_60)(&local_70,3,"Reported size for block TPST is smaller than expected");
                  return 3;
                }
                puVar10 = (undefined4 *)(*local_70)(local_58,0x20);
                uVar14 = local_40;
                param_2[10] = puVar10;
                if (puVar10 == (undefined4 *)0x0) {
                  (*local_60)(&local_70,2,"Could not allocate memory for optional_block TPST");
                  return 2;
                }
                iVar7 = (uint)local_40;
                uVar13 = uVar13 + (uint)local_40;
                local_18 = local_50;
                uVar2 = (uint)local_40 + 3;
                uStack_10 = (undefined4)_uStack_48;
                _uStack_10 = CONCAT44(uVar13,uStack_10);
                local_38 = local_70;
                uStack_30 = uStack_68;
                local_40 = CONCAT44(local_40._4_4_,uVar13);
                local_28 = local_60;
                local_20 = local_58;
                if (uVar2 < uVar13) {
                  *puVar10 = *(undefined4 *)(local_50 + (uVar14 & 0xffffffff));
                  if (iVar7 + 7U < uVar13) {
                    uVar2 = iVar7 + 8;
                    puVar10[1] = *(undefined4 *)(local_50 + (ulong)(iVar7 + 4));
                    _local_8 = CONCAT44(local_40._4_4_,uVar2);
                    if (uVar13 == uVar2) {
LAB_00548c20:
                      (*local_60)(&local_38,3,"Unexpected block type (was expecting STRI)");
                      iVar7 = 3;
                      goto LAB_00548c3c;
                    }
                    if (uVar13 - uVar2 < 4) {
                      (*local_60)(&local_38,3,"Stream truncated");
                    }
                    else if (iVar7 + 0xbU < uVar13) {
                      if (iVar7 + 0xfU < uVar13) {
                        _local_8 = CONCAT44(local_40._4_4_,iVar7 + 0x10);
                        if (*(int *)(local_50 + (ulong)uVar2) == 0x49525453) {
                          iVar6 = FUN_00543b60(&local_38,puVar10 + 2,
                                               *(undefined4 *)(local_50 + (ulong)(iVar7 + 0xc)));
                          iVar7 = iVar6;
                          if (iVar6 == 0) {
                            if (puVar10[1] == 0) {
                              *(undefined8 *)(puVar10 + 6) = 0;
                            }
                            else {
                              uVar14 = 0;
                              lVar11 = (*local_38)(local_20,(ulong)(uint)puVar10[1] * 0x78);
                              *(long *)(puVar10 + 6) = lVar11;
                              if (lVar11 == 0) {
                                iVar7 = 2;
                                (*local_28)(&local_38,2,"Could not allocate memory for block TPSE");
                              }
                              else {
                                do {
                                  lVar11 = uVar14 * 0x78;
                                  uVar13 = (uint)uVar14;
                                  uVar14 = (ulong)(uVar13 + 1);
                                  iVar7 = iVar6;
                                  if ((uint)puVar10[1] <= uVar13) break;
                                  iVar7 = FUN_00547aa0(&local_38,*(long *)(puVar10 + 6) + lVar11);
                                } while (iVar7 == 0);
                              }
                            }
                          }
                          goto LAB_00548c3c;
                        }
                        goto LAB_00548c20;
                      }
                    }
                  }
                }
                iVar7 = 3;
LAB_00548c3c:
                param_2[1] = 0;
                *param_2 = 0;
                param_2[3] = 0;
                param_2[2] = 0;
                param_2[5] = 0;
                param_2[4] = 0;
                param_2[7] = 0;
                param_2[6] = 0;
                param_2[9] = 0;
                param_2[8] = 0;
                return iVar7;
              }
              if (uVar13 < 4) {
                (*local_60)(&local_70,3,"Reported size for block TPPW is smaller than expected");
                return 3;
              }
              puVar9 = (uint *)(*local_70)(local_58,4);
              uVar14 = local_40;
              param_2[8] = puVar9;
              if (puVar9 == (uint *)0x0) {
                (*local_60)(&local_70,2,"Could not allocate memory for optional_block TPPW");
                return 2;
              }
              uVar2 = (uint)local_40;
              uVar13 = uVar13 + (uint)local_40;
              local_18 = local_50;
              uStack_10 = (undefined4)_uStack_48;
              _uStack_10 = CONCAT44(uVar13,uStack_10);
              bVar4 = (uint)local_40 < uVar13;
              local_38 = local_70;
              uStack_30 = uStack_68;
              local_40 = CONCAT44(local_40._4_4_,uVar13);
              local_28 = local_60;
              local_20 = local_58;
              if (bVar4) {
                uVar1 = uVar2 + 1;
                _local_8 = CONCAT44(local_40._4_4_,uVar1);
                uVar5 = (uint)*(byte *)(local_50 + (uVar14 & 0xffffffff));
                *puVar9 = uVar5;
                if (3 < uVar5) {
                  iVar7 = 3;
                  (*local_60)(&local_38,3,
                              "Value read for \'scalar_size\' larger than TPGE_scalar_size_MAX_VALUE_ALLOWED"
                             );
                  goto LAB_005489bc;
                }
                if (uVar1 < uVar13) {
                  uVar5 = uVar2 + 2;
                  if (*(char *)(local_50 + (ulong)uVar1) == '\0') {
                    if (uVar13 <= uVar2 + 3) goto LAB_00548e04;
                    uVar14 = (ulong)uVar5;
                    uVar5 = uVar2 + 4;
                    iVar7 = 0;
                    if (*(short *)(local_50 + uVar14) == 0) goto LAB_005489bc;
                  }
                  _local_8 = CONCAT44(local_40._4_4_,uVar5);
                  iVar7 = 3;
                  (*local_60)(&local_38,3,"Padding is not set to zero in field \'reserved\'");
                  goto LAB_005489bc;
                }
              }
LAB_00548e04:
              iVar7 = 3;
LAB_005489bc:
              *param_2 = 0;
              param_2[1] = 0;
              param_2[2] = 0;
              param_2[3] = 0;
              param_2[4] = 0;
              param_2[5] = 0;
              param_2[6] = 0;
              param_2[7] = 0;
              param_2[9] = 0;
              param_2[10] = 0;
              return iVar7;
            }
            if (uVar13 < 4) {
              (*local_60)(&local_70,3,"Reported size for block TPPR is smaller than expected");
              return 3;
            }
            puVar9 = (uint *)(*local_70)(local_58,4);
            uVar14 = local_40;
            param_2[7] = puVar9;
            if (puVar9 == (uint *)0x0) {
              (*local_60)(&local_70,2,"Could not allocate memory for optional_block TPPR");
              return 2;
            }
            uVar2 = (uint)local_40;
            uVar13 = uVar13 + (uint)local_40;
            local_18 = local_50;
            uStack_10 = (undefined4)_uStack_48;
            _uStack_10 = CONCAT44(uVar13,uStack_10);
            bVar4 = (uint)local_40 < uVar13;
            local_38 = local_70;
            uStack_30 = uStack_68;
            local_40 = CONCAT44(local_40._4_4_,uVar13);
            local_28 = local_60;
            local_20 = local_58;
            if (bVar4) {
              uVar1 = uVar2 + 1;
              _local_8 = CONCAT44(local_40._4_4_,uVar1);
              uVar5 = (uint)*(byte *)(local_50 + (uVar14 & 0xffffffff));
              *puVar9 = uVar5;
              if (3 < uVar5) {
                iVar7 = 3;
                (*local_60)(&local_38,3,
                            "Value read for \'scalar_size\' larger than TPGE_scalar_size_MAX_VALUE_ALLOWED"
                           );
                goto LAB_00548888;
              }
              if (uVar1 < uVar13) {
                uVar5 = uVar2 + 2;
                if (*(char *)(local_50 + (ulong)uVar1) == '\0') {
                  if (uVar13 <= uVar2 + 3) goto LAB_00548d44;
                  uVar14 = (ulong)uVar5;
                  uVar5 = uVar2 + 4;
                  iVar7 = 0;
                  if (*(short *)(local_50 + uVar14) == 0) goto LAB_00548888;
                }
                _local_8 = CONCAT44(local_40._4_4_,uVar5);
                iVar7 = 3;
                (*local_60)(&local_38,3,"Padding is not set to zero in field \'reserved\'");
                goto LAB_00548888;
              }
            }
LAB_00548d44:
            iVar7 = 3;
LAB_00548888:
            *param_2 = 0;
            param_2[1] = 0;
            param_2[2] = 0;
            param_2[3] = 0;
            param_2[4] = 0;
            param_2[5] = 0;
            param_2[6] = 0;
            param_2[8] = 0;
            param_2[9] = 0;
            param_2[10] = 0;
            return iVar7;
          }
          if (uVar13 < 4) {
            (*local_60)(&local_70,3,"Reported size for block TPQU is smaller than expected");
            return 3;
          }
          puVar9 = (uint *)(*local_70)(local_58,4);
          uVar14 = local_40;
          param_2[6] = puVar9;
          if (puVar9 == (uint *)0x0) {
            (*local_60)(&local_70,2,"Could not allocate memory for optional_block TPQU");
            return 2;
          }
          uVar2 = (uint)local_40;
          uVar13 = uVar13 + (uint)local_40;
          local_18 = local_50;
          uStack_10 = (undefined4)_uStack_48;
          _uStack_10 = CONCAT44(uVar13,uStack_10);
          bVar4 = (uint)local_40 < uVar13;
          local_38 = local_70;
          uStack_30 = uStack_68;
          local_40 = CONCAT44(local_40._4_4_,uVar13);
          local_28 = local_60;
          local_20 = local_58;
          if (bVar4) {
            uVar1 = uVar2 + 1;
            _local_8 = CONCAT44(local_40._4_4_,uVar1);
            uVar5 = (uint)*(byte *)(local_50 + (uVar14 & 0xffffffff));
            *puVar9 = uVar5;
            if (3 < uVar5) {
              iVar7 = 3;
              (*local_60)(&local_38,3,
                          "Value read for \'scalar_size\' larger than TPGE_scalar_size_MAX_VALUE_ALLOWED"
                         );
              goto LAB_0054877c;
            }
            if (uVar1 < uVar13) {
              uVar5 = uVar2 + 2;
              if (*(char *)(local_50 + (ulong)uVar1) == '\0') {
                if (uVar13 <= uVar2 + 3) goto LAB_00548d1c;
                uVar14 = (ulong)uVar5;
                uVar5 = uVar2 + 4;
                iVar7 = 0;
                if (*(short *)(local_50 + uVar14) == 0) goto LAB_0054877c;
              }
              _local_8 = CONCAT44(local_40._4_4_,uVar5);
              iVar7 = 3;
              (*local_60)(&local_38,3,"Padding is not set to zero in field \'reserved\'");
              goto LAB_0054877c;
            }
          }
LAB_00548d1c:
          iVar7 = 3;
LAB_0054877c:
          *param_2 = 0;
          param_2[1] = 0;
          param_2[2] = 0;
          param_2[3] = 0;
          param_2[4] = 0;
          param_2[5] = 0;
          param_2[7] = 0;
          param_2[8] = 0;
          param_2[9] = 0;
          param_2[10] = 0;
          return iVar7;
        }
        if (uVar13 < 0x14) {
          (*local_60)(&local_70,3,"Reported size for block TPPO is smaller than expected");
          return 3;
        }
        puVar9 = (uint *)(*local_70)(local_58,0x60);
        uVar14 = local_40;
        param_2[5] = puVar9;
        if (puVar9 == (uint *)0x0) {
          (*local_60)(&local_70,2,"Could not allocate memory for optional_block TPPO");
          return 2;
        }
        uVar2 = (uint)local_40;
        uVar13 = uVar13 + (uint)local_40;
        local_18 = local_50;
        uStack_10 = (undefined4)_uStack_48;
        _uStack_10 = CONCAT44(uVar13,uStack_10);
        bVar4 = (uint)local_40 < uVar13;
        local_38 = local_70;
        uStack_30 = uStack_68;
        local_40 = CONCAT44(local_40._4_4_,uVar13);
        local_28 = local_60;
        local_20 = local_58;
        if (bVar4) {
          uVar1 = uVar2 + 1;
          _local_8 = CONCAT44(local_40._4_4_,uVar1);
          uVar5 = (uint)*(byte *)(local_50 + (uVar14 & 0xffffffff));
          *puVar9 = uVar5;
          if (uVar5 < 4) {
            if (uVar13 <= uVar1) goto LAB_00548c74;
            _local_8 = CONCAT44(local_40._4_4_,uVar2 + 2);
            bVar3 = *(byte *)(local_50 + (ulong)uVar1);
            puVar9[1] = (uint)bVar3;
            if (bVar3 < 4) {
              if (uVar13 <= uVar2 + 3) goto LAB_00548c74;
              uVar1 = uVar2 + 4;
              _local_8 = CONCAT44(local_40._4_4_,uVar1);
              if (*(short *)(local_50 + (ulong)(uVar2 + 2)) == 0) {
                if (uVar13 != uVar1) {
                  if (uVar13 - uVar1 < 4) {
                    (*local_60)(&local_38,3,"Stream truncated");
                  }
                  else if (uVar2 + 7 < uVar13) {
                    if (uVar2 + 0xb < uVar13) {
                      _local_8 = CONCAT44(local_40._4_4_,uVar2 + 0xc);
                      if (*(int *)(local_50 + (ulong)uVar1) == 0x45505954) {
                        if (*(uint *)(local_50 + (ulong)(uVar2 + 8)) < 8) {
                          iVar7 = 3;
                          (*local_60)(&local_38,3,
                                      "Reported size for block TYPE is smaller than expected");
                        }
                        else {
                          iVar7 = FUN_00547da0(&local_38,puVar9 + 2);
                        }
                        goto LAB_00548654;
                      }
                      goto LAB_00548638;
                    }
                  }
                  goto LAB_00548c74;
                }
LAB_00548638:
                iVar7 = 3;
                (*local_60)(&local_38,3,"Unexpected block type (was expecting TYPE)");
              }
              else {
                iVar7 = 3;
                (*local_60)(&local_38,3,"Padding is not set to zero in field \'reserved\'");
              }
            }
            else {
              iVar7 = 3;
              (*local_60)(&local_38,3,
                          "Value read for \'address_space\' larger than TPPO_address_space_MAX_VALUE_ALLOWED"
                         );
            }
          }
          else {
            iVar7 = 3;
            (*local_60)(&local_38,3,
                        "Value read for \'scalar_size\' larger than TPGE_scalar_size_MAX_VALUE_ALLOWED"
                       );
          }
        }
        else {
LAB_00548c74:
          iVar7 = 3;
        }
LAB_00548654:
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        goto LAB_00548198;
      }
      if (uVar13 < 0x18) {
        (*local_60)(&local_70,3,"Reported size for block TPMA is smaller than expected");
        return 3;
      }
      puVar8 = (undefined1 *)(*local_70)(local_58,0x20);
      uVar14 = local_40;
      param_2[4] = puVar8;
      if (puVar8 == (undefined1 *)0x0) {
        (*local_60)(&local_70,2,"Could not allocate memory for optional_block TPMA");
        return 2;
      }
      uVar2 = (uint)local_40;
      uVar13 = uVar13 + (uint)local_40;
      local_18 = local_50;
      uStack_10 = (undefined4)_uStack_48;
      _uStack_10 = CONCAT44(uVar13,uStack_10);
      bVar4 = (uint)local_40 < uVar13;
      local_38 = local_70;
      uStack_30 = uStack_68;
      local_74 = 0;
      local_40 = CONCAT44(local_40._4_4_,uVar13);
      local_28 = local_60;
      local_20 = local_58;
      if (bVar4) {
        *puVar8 = *(undefined1 *)(local_50 + (uVar14 & 0xffffffff));
        if (uVar13 <= uVar2 + 1) goto LAB_00548a34;
        puVar8[1] = *(char *)(local_50 + (ulong)(uVar2 + 1)) != '\0';
        if (uVar13 <= uVar2 + 3) goto LAB_00548a34;
        *(undefined2 *)(puVar8 + 2) = *(undefined2 *)(local_50 + (ulong)(uVar2 + 2));
        _local_8 = CONCAT44(local_40._4_4_,uVar2 + 4);
        iVar7 = FUN_005432a0(&local_38,&local_78,&local_74);
        if (iVar7 == 0) {
          if (local_78 == 0x45475054) {
            if (local_74 < 0xc) {
              iVar7 = 3;
              (*local_28)(&local_38,3,"Reported size for block TPGE is smaller than expected");
            }
            else {
              iVar7 = FUN_005430c0(&local_38,puVar8 + 4);
            }
          }
          else {
            iVar7 = 3;
            (*local_28)(&local_38,3,"Unexpected block type (was expecting TPGE)");
          }
        }
      }
      else {
LAB_00548a34:
        iVar7 = 3;
      }
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
    }
  }
  param_2[5] = 0;
LAB_00548198:
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  return iVar7;
}

