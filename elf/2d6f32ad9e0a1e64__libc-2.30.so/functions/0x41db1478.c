// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、FUN_41db3100、strchrnul、ExclusiveAccess、hasExclusiveAccess，使用字符串 "*** %n in writable segment detected *** "，并访问全局量 DAT_41e6467c，按多分支选择处理路径。
// 名称：FUN_41db1478
// 地址：0x41db1478
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

byte * FUN_41db1478(_IO_FILE *param_1,char *param_2,_union_54 param_3,int param_4)

{
  undefined1 *puVar1;
  char *pcVar2;
  _union_54 *p_Var3;
  char *pcVar4;
  byte *pbVar5;
  int *piVar6;
  int *piVar7;
  size_t sVar8;
  wchar_t wVar9;
  mbstate_t *pmVar10;
  code *pcVar11;
  size_t sVar12;
  char *pcVar13;
  int iVar14;
  code *UNRECOVERED_JUMPTABLE_00;
  byte *pbVar15;
  _union_54 _Var16;
  _union_54 _Var17;
  _union_54 _Var18;
  int iVar19;
  uint *puVar20;
  uint uVar21;
  wchar_t wVar22;
  uint uVar23;
  byte *pbVar24;
  int *piVar25;
  short sVar26;
  uint uVar27;
  uint *puVar28;
  bool bVar29;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar30;
  undefined1 local_4f0 [40];
  code *local_4c8;
  char *local_4c4;
  uint local_4c0;
  uint uStack_4bc;
  uint *local_4b8;
  char *local_4b4;
  int local_4b0;
  char *local_4ac;
  uint local_4a8;
  mbstate_t *local_4a4;
  mbstate_t *local_4a0;
  int local_49c;
  _union_54 local_498;
  _union_54 local_494;
  _union_54 local_490;
  _union_54 *local_48c;
  int local_488;
  char *local_484;
  _union_54 local_480;
  _union_54 local_47c;
  mbstate_t *local_478;
  _union_54 local_474;
  int local_470;
  undefined4 *local_46c;
  uint local_468;
  int local_464;
  byte *local_460;
  undefined **local_45c;
  _union_54 local_458;
  int *local_454;
  byte *local_450;
  _union_54 local_44c;
  mbstate_t *local_448;
  mbstate_t *local_444;
  mbstate_t local_440;
  undefined *local_434;
  _IO_FILE *p_Stack_430;
  undefined8 local_424;
  uint local_41c;
  uint local_418;
  int local_414;
  char acStack_410 [1000];
  undefined1 auStack_28 [4];

  puVar28 = (uint *)local_4f0;
  piVar6 = (int *)local_4f0;
  local_454 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_488 = local_454[2];
  local_45c = &__DT_PLTGOT;
  if (param_1->_mode == 0) {
    param_1->_mode = -1;
  }
  else if (param_1->_mode != -1) {
    return (byte *)0xffffffff;
  }
  uVar23 = param_1->_flags;
  if ((int)(uVar23 << 0x1c) < 0) {
    param_1->_flags = uVar23 | 0x20;
    local_454[2] = 9;
    return (byte *)0xffffffff;
  }
  if (param_2 == (char *)0x0) {
    local_454[2] = 0x16;
    return (byte *)0xffffffff;
  }
  local_458.__wch = param_3.__wch;
  local_470 = param_4;
  if ((uVar23 & 2) != 0) {
    pbVar5 = (byte *)FUN_41db3100(param_1,param_2,param_3.__wch,param_4);
    return pbVar5;
  }
  local_48c = &local_44c;
  local_44c.__wch = param_3.__wch;
  local_460 = (byte *)strchrnul(param_2,0x25);
  local_450 = local_460;
  if ((int)(uVar23 << 0x10) < 0) {
    local_464 = 0;
  }
  else {
    local_464 = DAT_41e6467c;
    if (DAT_41e6467c == 0) {
      local_434 = local_45c[0x5d];
      p_Stack_430 = param_1;
    }
    else {
      (*(code *)(DAT_41e64660 ^ *(uint *)local_45c[0x34]))(&local_434,local_45c[0x5d],param_1);
      if (param_1->_flags << 0x10 < 0) goto LAB_41db14e8;
    }
    piVar7 = param_1->_lock;
    piVar25 = local_454 + -0x130;
    if ((int *)piVar7[2] != piVar25) {
      do {
        ExclusiveAccess(piVar7);
        bVar29 = *piVar7 == 0;
        if (!bVar29) goto LAB_41db159a;
        bVar29 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar29);
      *piVar7 = 1;
      DataMemoryBarrier(0x1b);
      bVar29 = true;
LAB_41db159a:
      if (!bVar29) {
        FUN_41dc3328();
      }
      piVar7 = param_1->_lock;
      piVar7[2] = (int)piVar25;
    }
    piVar7[1] = piVar7[1] + 1;
  }
LAB_41db14e8:
  _Var16.__wch = param_1[1]._flags;
  local_46c = &DAT_41e5fc08;
  local_468 = 0x5e8;
  if ((mbstate_t *)0x5e7 < (mbstate_t *)(_Var16.__wch + 0xbe1a03f8)) {
    local_474.__wch = _Var16.__wch;
    FUN_41dbf290();
    _Var16.__wch = local_474.__wch;
  }
  pbVar24 = local_460 + -(int)param_2;
  pbVar5 = (byte *)(*(code *)((_union_54 *)((int)_Var16.__wchb + 0x1c))->__wch)
                             (param_1,param_2,pbVar24);
  if (pbVar24 == pbVar5) {
    if (*local_450 != 0) {
      local_4b4 = DAT_41e645a0;
      pcVar13 = (char *)0x0;
      if (DAT_41e645a0 == (char *)0x0) {
        if ((DAT_41e645a4 == 0) && (DAT_41e622ac == 0)) {
          local_4c4 = DAT_41e645a0;
          local_4b8 = &switchD_41db01f2::switchdataD_41e3f24c;
          local_484 = DAT_41e645a0;
          local_4c8 = (code *)0x41db18f8;
          local_4ac = (char *)0xffffffff;
LAB_41db15f0:
          pbVar5 = local_450 + 1;
          uVar23 = (uint)local_450[1];
          if (0x5a < uVar23 - 0x20) {
            local_478 = (void *)0x0;
            goto switchD_41db1658_caseD_41db18f8;
          }
          local_49c = 0x20;
          sVar26 = 0;
          uVar27 = 0;
          local_474.__wch = 0;
          _Var16.__wch = 0;
          local_4c0 = 0;
          local_480.__wch = 0;
          local_4b0 = 0;
          local_4a0 = (mbstate_t *)0x0;
          local_490.__wch = 0;
          local_4a8 = 0;
          local_4a4 = (mbstate_t *)0x0;
          local_478 = (void *)0x0;
          local_47c.__wch = 0xffffffff;
          local_494.__wch = (uint)auStack_28;
          local_450 = pbVar5;
          switch(local_4b8[*(byte *)((int)local_4b8 + uVar23 + 0x58) + 0x35] + 0x41db18f8 &
                 0xfffffffe) {
          case 0x41db16c0:
switchD_41db1658_caseD_41db16c0:
            _Var16.__wch = local_458.__wch + 4;
            wVar9 = *(wchar_t *)local_458.__wch;
            local_440.__count = 0;
            local_440.__value.__wch = 0;
            local_458.__wch = (uint)&local_424;
            sVar12 = wcrtomb((char *)&local_424,wVar9,&local_440);
            if (sVar12 != 0xffffffff) {
              uVar23 = local_474.__wch - sVar12;
              local_474.__wch._1_3_ = 0;
              local_474.__wchb[0] = 0 < (int)uVar23;
              if ((local_474.__wch & (local_490.__wch ^ 1)) == 0) {
LAB_41db1708:
                if ((int)pbVar24 < 0) goto LAB_41db3020;
                _Var17.__wch = param_1[1]._flags;
                if (local_468 <= _Var17.__wch - (int)local_46c) {
                  local_47c.__wch = local_458.__wch;
                  local_458.__wch = _Var17.__wch;
                  FUN_41dbf290();
                  _Var17.__wch = local_458.__wch;
                  local_458.__wch = local_47c.__wch;
                }
                _Var18.__wch = local_458.__wch;
                local_458.__wch = *(uint *)((int)_Var17.__wchb + 0x1c);
                sVar8 = (*(code *)*(uint *)((int)_Var17.__wchb + 0x1c))(param_1,_Var18.__wch,sVar12)
                ;
                if (sVar8 == sVar12) {
                  if (0x7fffffffU - (int)pbVar24 < sVar12) {
                    local_454[2] = 0x4b;
                  }
                  else {
                    pbVar24 = pbVar24 + sVar12;
                    if ((local_474.__wch & local_490.__wch) == 0) {
LAB_41db174e:
                      local_458.__wch = _Var16.__wch;
                      goto LAB_41db1752;
                    }
                    uVar27 = _IO_padn(param_1,0x20,uVar23);
                    if (uVar23 == uVar27) {
                      if ((byte *)0x7ffffffe < pbVar24) goto LAB_41db3034;
                      if (uVar23 <= 0x7fffffffU - (int)pbVar24) {
                        pbVar24 = pbVar24 + uVar23;
                        goto LAB_41db174e;
                      }
                      local_454[2] = 0x4b;
                    }
                  }
                }
              }
              else {
                uVar27 = _IO_padn(param_1,0x20,uVar23);
                if (uVar23 == uVar27) {
                  if ((byte *)0x7ffffffe < pbVar24) goto LAB_41db3034;
                  if (uVar23 <= 0x7fffffffU - (int)pbVar24) {
                    pbVar24 = pbVar24 + uVar23;
                    goto LAB_41db1708;
                  }
                  local_454[2] = 0x4b;
                }
              }
            }
            break;
          default:
            goto switchD_41db1658_caseD_41db18f8;
          case 0x41db1994:
switchD_41db1658_caseD_41db1994:
            pcVar13 = *(char **)local_458.__wch;
            local_458.__wch = local_458.__wch + 4;
            goto LAB_41db199c;
          case 0x41db1a16:
switchD_41db1658_caseD_41db1a16:
            pbVar15 = local_450 + 1;
            local_424 = CONCAT44(local_424._4_4_,pbVar15);
            pbVar5 = local_450 + 1;
            local_450 = pbVar15;
            if (*pbVar5 - 0x30 < 10) {
              local_474.__wch = 0;
              iVar19 = FUN_41daf914(&local_424);
              if (iVar19 == -1) {
                local_454[2] = 0x4b;
                break;
              }
              _Var16.__wch = local_474.__wch;
              if ((iVar19 != 0) && (*(char *)local_424 == '$')) goto LAB_41db278c;
            }
            _Var17.__wch = (int)local_458.__wchb + 4;
            local_474.__wch = *(uint *)local_458.__wch;
            if ((int)local_474.__wch < 0) {
              local_474.__wch = -local_474.__wch;
              local_49c = 0x20;
              local_490.__wch = 1;
            }
            if (0x7fffffde < (int)local_474.__wch) {
              local_454[2] = 0x4b;
              break;
            }
            local_458.__wch = _Var17.__wch;
            if (0x3c7 < (int)local_474.__wch) {
              pmVar10 = (mbstate_t *)(local_474.__wch + 0x20);
              local_494.__wch = _Var16.__wch;
              iVar19 = __libc_alloca_cutoff(pmVar10);
              if (iVar19 == 0 && (mbstate_t *)0x1000 < pmVar10) {
                local_478 = malloc((size_t)pmVar10);
                if (local_478 == (void *)0x0) goto LAB_41db1514;
                _Var16.__wch = local_494.__wch;
                local_494.__wch = (int)local_478 + (int)pmVar10;
              }
              else {
                iVar19 = -((uint)(local_474.__wch + 0x27) & 0xfffffff8);
                puVar1 = (undefined1 *)((int)puVar28 + iVar19 + 0x28);
                _Var16.__wch = local_494.__wch;
                puVar28 = (uint *)((int)puVar28 + iVar19);
                local_494.__wch = (int)puVar1 + (int)pmVar10;
              }
            }
            uVar23 = (uint)*local_450;
            pbVar5 = local_450;
            switch(*local_450) {
            case 0x20:
            case 0x21:
            case 0x22:
            case 0x23:
            case 0x24:
            case 0x26:
            case 0x27:
            case 0x28:
            case 0x29:
            case 0x2a:
            case 0x2b:
            case 0x2c:
            case 0x2d:
            case 0x2f:
            case 0x30:
            case 0x31:
            case 0x32:
            case 0x33:
            case 0x34:
            case 0x35:
            case 0x36:
            case 0x37:
            case 0x38:
            case 0x39:
            case 0x3a:
            case 0x3b:
            case 0x3c:
            case 0x3d:
            case 0x3e:
            case 0x3f:
            case 0x40:
            case 0x42:
            case 0x44:
            case 0x48:
            case 0x49:
            case 0x4a:
            case 0x4b:
            case 0x4d:
            case 0x4e:
            case 0x4f:
            case 0x50:
            case 0x51:
            case 0x52:
            case 0x54:
            case 0x55:
            case 0x56:
            case 0x57:
            case 0x59:
            case 0x5b:
            case 0x5c:
            case 0x5d:
            case 0x5e:
            case 0x5f:
            case 0x60:
            case 0x62:
            case 0x6b:
            case 0x72:
            case 0x76:
            case 0x77:
            case 0x79:
              break;
            case 0x25:
              goto switchD_41db1658_caseD_41db2338;
            case 0x2e:
              goto switchD_41db1658_caseD_41db21d0;
            case 0x41:
            case 0x61:
              goto switchD_41db1658_caseD_41db1d22;
            case 0x43:
              goto switchD_41db1658_caseD_41db16c0;
            case 0x45:
            case 0x46:
            case 0x47:
            case 0x65:
            case 0x66:
            case 0x67:
              goto switchD_41db1658_caseD_41db1db8;
            case 0x4c:
            case 0x71:
              goto switchD_41db1658_caseD_41db22ba;
            case 0x53:
            case 0x73:
              goto switchD_41db1658_caseD_41db1994;
            case 0x58:
            case 0x78:
              goto switchD_41db1658_caseD_41db1e5e;
            case 0x5a:
            case 0x7a:
              goto switchD_41db1658_caseD_41db2104;
            case 99:
              goto switchD_41db1658_caseD_41db1c96;
            case 100:
            case 0x69:
              goto switchD_41db1658_caseD_41db235c;
            case 0x68:
              goto switchD_41db1658_caseD_41db2192;
            case 0x6a:
              goto switchD_41db1658_caseD_41db2396;
            case 0x6c:
              goto switchD_41db1658_caseD_41db22fc;
            case 0x6d:
              goto switchD_41db1658_caseD_41db20b0;
            case 0x6e:
              goto switchD_41db1658_caseD_41db201e;
            case 0x6f:
              goto switchD_41db1658_caseD_41db2018;
            case 0x70:
              goto switchD_41db1658_caseD_41db2050;
            case 0x74:
              goto switchD_41db1658_caseD_41db20c6;
            case 0x75:
              goto switchD_41db1658_caseD_41db2126;
            default:
            }
            goto switchD_41db1658_caseD_41db18f8;
          case 0x41db1aba:
            goto switchD_41db1658_caseD_41db1aba;
          case 0x41db1af6:
            goto switchD_41db1658_caseD_41db1af6;
          case 0x41db1b32:
            goto switchD_41db1658_caseD_41db1b32;
          case 0x41db1b76:
            goto switchD_41db1658_caseD_41db1b76;
          case 0x41db1bb2:
switchD_41db1658_caseD_41db1bb2:
            pbVar5 = local_450 + 1;
            pbVar15 = local_450 + 1;
            uVar23 = (uint)*pbVar15;
            local_4a4 = (mbstate_t *)0x1;
            local_450 = pbVar5;
            switch(*pbVar15) {
            case 0x20:
              goto switchD_41db1658_caseD_41db1bb2;
            case 0x21:
            case 0x22:
            case 0x24:
            case 0x26:
            case 0x28:
            case 0x29:
            case 0x2c:
            case 0x2f:
            case 0x3a:
            case 0x3b:
            case 0x3c:
            case 0x3d:
            case 0x3e:
            case 0x3f:
            case 0x40:
            case 0x42:
            case 0x44:
            case 0x48:
            case 0x4a:
            case 0x4b:
            case 0x4d:
            case 0x4e:
            case 0x4f:
            case 0x50:
            case 0x51:
            case 0x52:
            case 0x54:
            case 0x55:
            case 0x56:
            case 0x57:
            case 0x59:
            case 0x5b:
            case 0x5c:
            case 0x5d:
            case 0x5e:
            case 0x5f:
            case 0x60:
            case 0x62:
            case 0x6b:
            case 0x72:
            case 0x76:
            case 0x77:
            case 0x79:
              goto switchD_41db1658_caseD_41db18f8;
            case 0x23:
switchD_41db1658_caseD_41db1af6:
              pbVar5 = local_450 + 1;
              pbVar15 = local_450 + 1;
              uVar23 = (uint)*pbVar15;
              local_4a8 = 1;
              local_450 = pbVar5;
              switch(*pbVar15) {
              case 0x20:
                goto switchD_41db1658_caseD_41db1bb2;
              case 0x21:
              case 0x22:
              case 0x24:
              case 0x26:
              case 0x28:
              case 0x29:
              case 0x2c:
              case 0x2f:
              case 0x3a:
              case 0x3b:
              case 0x3c:
              case 0x3d:
              case 0x3e:
              case 0x3f:
              case 0x40:
              case 0x42:
              case 0x44:
              case 0x48:
              case 0x4a:
              case 0x4b:
              case 0x4d:
              case 0x4e:
              case 0x4f:
              case 0x50:
              case 0x51:
              case 0x52:
              case 0x54:
              case 0x55:
              case 0x56:
              case 0x57:
              case 0x59:
              case 0x5b:
              case 0x5c:
              case 0x5d:
              case 0x5e:
              case 0x5f:
              case 0x60:
              case 0x62:
              case 0x6b:
              case 0x72:
              case 0x76:
              case 0x77:
              case 0x79:
                goto switchD_41db1658_caseD_41db18f8;
              case 0x23:
                goto switchD_41db1658_caseD_41db1af6;
              case 0x25:
                goto switchD_41db1658_caseD_41db2338;
              case 0x27:
switchD_41db1658_caseD_41db1b32:
                if (local_4ac == (char *)0xffffffff) {
                  local_4b4 = *(char **)(*(int *)(*local_454 + 4) + 0x28);
                  local_4ac = *(char **)(*(int *)(*local_454 + 4) + 0x2c);
                  if ((byte)(*local_4ac - 1U) < 0xfe) {
                    if (*local_4b4 == '\0') {
                      local_4ac = (char *)0x0;
                    }
                  }
                  else {
                    local_4ac = (char *)0x0;
                  }
                }
                pbVar5 = local_450 + 1;
                pbVar15 = local_450 + 1;
                uVar23 = (uint)*pbVar15;
                local_4b0 = 1;
                local_450 = pbVar5;
                switch(*pbVar15) {
                case 0x20:
                  goto switchD_41db1658_caseD_41db1bb2;
                case 0x21:
                case 0x22:
                case 0x24:
                case 0x26:
                case 0x28:
                case 0x29:
                case 0x2c:
                case 0x2f:
                case 0x3a:
                case 0x3b:
                case 0x3c:
                case 0x3d:
                case 0x3e:
                case 0x3f:
                case 0x40:
                case 0x42:
                case 0x44:
                case 0x48:
                case 0x4a:
                case 0x4b:
                case 0x4d:
                case 0x4e:
                case 0x4f:
                case 0x50:
                case 0x51:
                case 0x52:
                case 0x54:
                case 0x55:
                case 0x56:
                case 0x57:
                case 0x59:
                case 0x5b:
                case 0x5c:
                case 0x5d:
                case 0x5e:
                case 0x5f:
                case 0x60:
                case 0x62:
                case 0x6b:
                case 0x72:
                case 0x76:
                case 0x77:
                case 0x79:
                  goto switchD_41db1658_caseD_41db18f8;
                case 0x23:
                  goto switchD_41db1658_caseD_41db1af6;
                case 0x25:
                  goto switchD_41db1658_caseD_41db2338;
                case 0x27:
                  goto switchD_41db1658_caseD_41db1b32;
                case 0x2a:
                  goto switchD_41db1658_caseD_41db1a16;
                case 0x2b:
switchD_41db1658_caseD_41db1b76:
                  pbVar5 = local_450 + 1;
                  pbVar15 = local_450 + 1;
                  uVar23 = (uint)*pbVar15;
                  local_4a0 = (mbstate_t *)0x1;
                  local_450 = pbVar5;
                  switch(*pbVar15) {
                  case 0x20:
                    goto switchD_41db1658_caseD_41db1bb2;
                  case 0x21:
                  case 0x22:
                  case 0x24:
                  case 0x26:
                  case 0x28:
                  case 0x29:
                  case 0x2c:
                  case 0x2f:
                  case 0x3a:
                  case 0x3b:
                  case 0x3c:
                  case 0x3d:
                  case 0x3e:
                  case 0x3f:
                  case 0x40:
                  case 0x42:
                  case 0x44:
                  case 0x48:
                  case 0x4a:
                  case 0x4b:
                  case 0x4d:
                  case 0x4e:
                  case 0x4f:
                  case 0x50:
                  case 0x51:
                  case 0x52:
                  case 0x54:
                  case 0x55:
                  case 0x56:
                  case 0x57:
                  case 0x59:
                  case 0x5b:
                  case 0x5c:
                  case 0x5d:
                  case 0x5e:
                  case 0x5f:
                  case 0x60:
                  case 0x62:
                  case 0x6b:
                  case 0x72:
                  case 0x76:
                  case 0x77:
                  case 0x79:
                    goto switchD_41db1658_caseD_41db18f8;
                  case 0x23:
                    goto switchD_41db1658_caseD_41db1af6;
                  case 0x25:
                    goto switchD_41db1658_caseD_41db2338;
                  case 0x27:
                    goto switchD_41db1658_caseD_41db1b32;
                  case 0x2a:
                    goto switchD_41db1658_caseD_41db1a16;
                  case 0x2b:
                    goto switchD_41db1658_caseD_41db1b76;
                  case 0x2d:
switchD_41db1658_caseD_41db1c52:
                    pbVar5 = local_450 + 1;
                    pbVar15 = local_450 + 1;
                    uVar23 = (uint)*pbVar15;
                    local_49c = 0x20;
                    local_490.__wch = 1;
                    local_450 = pbVar5;
                    switch(*pbVar15) {
                    case 0x20:
                      goto switchD_41db1658_caseD_41db1bb2;
                    default:
                      goto switchD_41db1658_caseD_41db18f8;
                    case 0x23:
                      goto switchD_41db1658_caseD_41db1af6;
                    case 0x25:
                      goto switchD_41db1658_caseD_41db2338;
                    case 0x27:
                      goto switchD_41db1658_caseD_41db1b32;
                    case 0x2a:
                      goto switchD_41db1658_caseD_41db1a16;
                    case 0x2b:
                      goto switchD_41db1658_caseD_41db1b76;
                    case 0x2d:
                      goto switchD_41db1658_caseD_41db1c52;
                    case 0x2e:
                      goto switchD_41db1658_caseD_41db21d0;
                    case 0x30:
switchD_41db1658_caseD_41db1c08:
                      pbVar5 = local_450 + 1;
                      pbVar15 = local_450 + 1;
                      uVar23 = (uint)*pbVar15;
                      if ((mbstate_t *)local_490.__wch == (mbstate_t *)0x0) {
                        local_49c = 0x30;
                      }
                      local_450 = pbVar5;
                      switch(*pbVar15) {
                      case 0x20:
                        goto switchD_41db1658_caseD_41db1bb2;
                      case 0x21:
                      case 0x22:
                      case 0x24:
                      case 0x26:
                      case 0x28:
                      case 0x29:
                      case 0x2c:
                      case 0x2f:
                      case 0x3a:
                      case 0x3b:
                      case 0x3c:
                      case 0x3d:
                      case 0x3e:
                      case 0x3f:
                      case 0x40:
                      case 0x42:
                      case 0x44:
                      case 0x48:
                      case 0x4a:
                      case 0x4b:
                      case 0x4d:
                      case 0x4e:
                      case 0x4f:
                      case 0x50:
                      case 0x51:
                      case 0x52:
                      case 0x54:
                      case 0x55:
                      case 0x56:
                      case 0x57:
                      case 0x59:
                      case 0x5b:
                      case 0x5c:
                      case 0x5d:
                      case 0x5e:
                      case 0x5f:
                      case 0x60:
                      case 0x62:
                      case 0x6b:
                      case 0x72:
                      case 0x76:
                      case 0x77:
                      case 0x79:
                        goto switchD_41db1658_caseD_41db18f8;
                      case 0x23:
                        goto switchD_41db1658_caseD_41db1af6;
                      case 0x25:
                        goto switchD_41db1658_caseD_41db2338;
                      case 0x27:
                        goto switchD_41db1658_caseD_41db1b32;
                      case 0x2a:
                        goto switchD_41db1658_caseD_41db1a16;
                      case 0x2b:
                        goto switchD_41db1658_caseD_41db1b76;
                      case 0x2d:
                        goto switchD_41db1658_caseD_41db1c52;
                      case 0x2e:
                        goto switchD_41db1658_caseD_41db21d0;
                      case 0x30:
                        goto switchD_41db1658_caseD_41db1c08;
                      case 0x31:
                      case 0x32:
                      case 0x33:
                      case 0x34:
                      case 0x35:
                      case 0x36:
                      case 0x37:
                      case 0x38:
                      case 0x39:
                        goto switchD_41db1658_caseD_41db2224;
                      case 0x41:
                      case 0x61:
                        goto switchD_41db1658_caseD_41db1d22;
                      case 0x43:
                        goto switchD_41db1658_caseD_41db16c0;
                      case 0x45:
                      case 0x46:
                      case 0x47:
                      case 0x65:
                      case 0x66:
                      case 0x67:
                        goto switchD_41db1658_caseD_41db1db8;
                      case 0x49:
switchD_41db1658_caseD_41db1aba:
                        pbVar5 = local_450 + 1;
                        pbVar15 = local_450 + 1;
                        uVar23 = (uint)*pbVar15;
                        sVar26 = 1;
                        local_450 = pbVar5;
                        switch(*pbVar15) {
                        case 0x20:
                          goto switchD_41db1658_caseD_41db1bb2;
                        case 0x21:
                        case 0x22:
                        case 0x24:
                        case 0x26:
                        case 0x28:
                        case 0x29:
                        case 0x2c:
                        case 0x2f:
                        case 0x3a:
                        case 0x3b:
                        case 0x3c:
                        case 0x3d:
                        case 0x3e:
                        case 0x3f:
                        case 0x40:
                        case 0x42:
                        case 0x44:
                        case 0x48:
                        case 0x4a:
                        case 0x4b:
                        case 0x4d:
                        case 0x4e:
                        case 0x4f:
                        case 0x50:
                        case 0x51:
                        case 0x52:
                        case 0x54:
                        case 0x55:
                        case 0x56:
                        case 0x57:
                        case 0x59:
                        case 0x5b:
                        case 0x5c:
                        case 0x5d:
                        case 0x5e:
                        case 0x5f:
                        case 0x60:
                        case 0x62:
                        case 0x6b:
                        case 0x72:
                        case 0x76:
                        case 0x77:
                        case 0x79:
                          goto switchD_41db1658_caseD_41db18f8;
                        case 0x23:
                          goto switchD_41db1658_caseD_41db1af6;
                        case 0x25:
                          goto switchD_41db1658_caseD_41db2338;
                        case 0x27:
                          goto switchD_41db1658_caseD_41db1b32;
                        case 0x2a:
                          goto switchD_41db1658_caseD_41db1a16;
                        case 0x2b:
                          goto switchD_41db1658_caseD_41db1b76;
                        case 0x2d:
                          goto switchD_41db1658_caseD_41db1c52;
                        case 0x2e:
                          goto switchD_41db1658_caseD_41db21d0;
                        case 0x30:
                          goto switchD_41db1658_caseD_41db1c08;
                        case 0x31:
                        case 0x32:
                        case 0x33:
                        case 0x34:
                        case 0x35:
                        case 0x36:
                        case 0x37:
                        case 0x38:
                        case 0x39:
                          goto switchD_41db1658_caseD_41db2224;
                        case 0x41:
                        case 0x61:
                          goto switchD_41db1658_caseD_41db1d22;
                        case 0x43:
                          goto switchD_41db1658_caseD_41db16c0;
                        case 0x45:
                        case 0x46:
                        case 0x47:
                        case 0x65:
                        case 0x66:
                        case 0x67:
                          goto switchD_41db1658_caseD_41db1db8;
                        case 0x49:
                          goto switchD_41db1658_caseD_41db1aba;
                        case 0x4c:
                        case 0x71:
                          goto switchD_41db1658_caseD_41db22ba;
                        case 0x53:
                        case 0x73:
                          goto switchD_41db1658_caseD_41db1994;
                        case 0x58:
                        case 0x78:
                          goto switchD_41db1658_caseD_41db1e5e;
                        case 0x5a:
                        case 0x7a:
                          goto switchD_41db1658_caseD_41db2104;
                        case 99:
                          goto switchD_41db1658_caseD_41db1c96;
                        case 100:
                        case 0x69:
                          goto switchD_41db1658_caseD_41db235c;
                        case 0x68:
                          goto switchD_41db1658_caseD_41db2192;
                        case 0x6a:
                          goto switchD_41db1658_caseD_41db2396;
                        case 0x6c:
                          goto switchD_41db1658_caseD_41db22fc;
                        case 0x6d:
                          goto switchD_41db1658_caseD_41db20b0;
                        case 0x6e:
                          goto switchD_41db1658_caseD_41db201e;
                        case 0x6f:
                          goto switchD_41db1658_caseD_41db2018;
                        case 0x70:
                          goto switchD_41db1658_caseD_41db2050;
                        case 0x74:
                          goto switchD_41db1658_caseD_41db20c6;
                        case 0x75:
                          goto switchD_41db1658_caseD_41db2126;
                        default:
                          goto switchD_41db1658_caseD_41db18f8;
                        }
                      case 0x4c:
                      case 0x71:
                        goto switchD_41db1658_caseD_41db22ba;
                      case 0x53:
                      case 0x73:
                        goto switchD_41db1658_caseD_41db1994;
                      case 0x58:
                      case 0x78:
                        goto switchD_41db1658_caseD_41db1e5e;
                      case 0x5a:
                      case 0x7a:
                        goto switchD_41db1658_caseD_41db2104;
                      case 99:
                        goto switchD_41db1658_caseD_41db1c96;
                      case 100:
                      case 0x69:
                        goto switchD_41db1658_caseD_41db235c;
                      case 0x68:
                        goto switchD_41db1658_caseD_41db2192;
                      case 0x6a:
                        goto switchD_41db1658_caseD_41db2396;
                      case 0x6c:
                        goto switchD_41db1658_caseD_41db22fc;
                      case 0x6d:
                        goto switchD_41db1658_caseD_41db20b0;
                      case 0x6e:
                        goto switchD_41db1658_caseD_41db201e;
                      case 0x6f:
                        goto switchD_41db1658_caseD_41db2018;
                      case 0x70:
                        goto switchD_41db1658_caseD_41db2050;
                      case 0x74:
                        goto switchD_41db1658_caseD_41db20c6;
                      case 0x75:
                        goto switchD_41db1658_caseD_41db2126;
                      default:
                        goto switchD_41db1658_caseD_41db18f8;
                      }
                    case 0x31:
                    case 0x32:
                    case 0x33:
                    case 0x34:
                    case 0x35:
                    case 0x36:
                    case 0x37:
                    case 0x38:
                    case 0x39:
                      goto switchD_41db1658_caseD_41db2224;
                    case 0x41:
                    case 0x61:
                      goto switchD_41db1658_caseD_41db1d22;
                    case 0x43:
                      goto switchD_41db1658_caseD_41db16c0;
                    case 0x45:
                    case 0x46:
                    case 0x47:
                    case 0x65:
                    case 0x66:
                    case 0x67:
                      goto switchD_41db1658_caseD_41db1db8;
                    case 0x49:
                      goto switchD_41db1658_caseD_41db1aba;
                    case 0x4c:
                    case 0x71:
                      goto switchD_41db1658_caseD_41db22ba;
                    case 0x53:
                    case 0x73:
                      goto switchD_41db1658_caseD_41db1994;
                    case 0x58:
                    case 0x78:
                      goto switchD_41db1658_caseD_41db1e5e;
                    case 0x5a:
                    case 0x7a:
                      goto switchD_41db1658_caseD_41db2104;
                    case 99:
                      goto switchD_41db1658_caseD_41db1c96;
                    case 100:
                    case 0x69:
                      goto switchD_41db1658_caseD_41db235c;
                    case 0x68:
                      goto switchD_41db1658_caseD_41db2192;
                    case 0x6a:
                      goto switchD_41db1658_caseD_41db2396;
                    case 0x6c:
                      goto switchD_41db1658_caseD_41db22fc;
                    case 0x6d:
                      goto switchD_41db1658_caseD_41db20b0;
                    case 0x6e:
                      goto switchD_41db1658_caseD_41db201e;
                    case 0x6f:
                      goto switchD_41db1658_caseD_41db2018;
                    case 0x70:
                      goto switchD_41db1658_caseD_41db2050;
                    case 0x74:
                      goto switchD_41db1658_caseD_41db20c6;
                    case 0x75:
                      goto switchD_41db1658_caseD_41db2126;
                    }
                  case 0x2e:
                    goto switchD_41db1658_caseD_41db21d0;
                  case 0x30:
                    goto switchD_41db1658_caseD_41db1c08;
                  case 0x31:
                  case 0x32:
                  case 0x33:
                  case 0x34:
                  case 0x35:
                  case 0x36:
                  case 0x37:
                  case 0x38:
                  case 0x39:
                    goto switchD_41db1658_caseD_41db2224;
                  case 0x41:
                  case 0x61:
                    goto switchD_41db1658_caseD_41db1d22;
                  case 0x43:
                    goto switchD_41db1658_caseD_41db16c0;
                  case 0x45:
                  case 0x46:
                  case 0x47:
                  case 0x65:
                  case 0x66:
                  case 0x67:
                    goto switchD_41db1658_caseD_41db1db8;
                  case 0x49:
                    goto switchD_41db1658_caseD_41db1aba;
                  case 0x4c:
                  case 0x71:
                    goto switchD_41db1658_caseD_41db22ba;
                  case 0x53:
                  case 0x73:
                    goto switchD_41db1658_caseD_41db1994;
                  case 0x58:
                  case 0x78:
                    goto switchD_41db1658_caseD_41db1e5e;
                  case 0x5a:
                  case 0x7a:
                    goto switchD_41db1658_caseD_41db2104;
                  case 99:
                    goto switchD_41db1658_caseD_41db1c96;
                  case 100:
                  case 0x69:
                    goto switchD_41db1658_caseD_41db235c;
                  case 0x68:
                    goto switchD_41db1658_caseD_41db2192;
                  case 0x6a:
                    goto switchD_41db1658_caseD_41db2396;
                  case 0x6c:
                    goto switchD_41db1658_caseD_41db22fc;
                  case 0x6d:
                    goto switchD_41db1658_caseD_41db20b0;
                  case 0x6e:
                    goto switchD_41db1658_caseD_41db201e;
                  case 0x6f:
                    goto switchD_41db1658_caseD_41db2018;
                  case 0x70:
                    goto switchD_41db1658_caseD_41db2050;
                  case 0x74:
                    goto switchD_41db1658_caseD_41db20c6;
                  case 0x75:
                    goto switchD_41db1658_caseD_41db2126;
                  default:
                    local_4a0 = (mbstate_t *)0x1;
                    goto switchD_41db1658_caseD_41db18f8;
                  }
                case 0x2d:
                  goto switchD_41db1658_caseD_41db1c52;
                case 0x2e:
                  goto switchD_41db1658_caseD_41db21d0;
                case 0x30:
                  goto switchD_41db1658_caseD_41db1c08;
                case 0x31:
                case 0x32:
                case 0x33:
                case 0x34:
                case 0x35:
                case 0x36:
                case 0x37:
                case 0x38:
                case 0x39:
                  goto switchD_41db1658_caseD_41db2224;
                case 0x41:
                case 0x61:
                  goto switchD_41db1658_caseD_41db1d22;
                case 0x43:
                  goto switchD_41db1658_caseD_41db16c0;
                case 0x45:
                case 0x46:
                case 0x47:
                case 0x65:
                case 0x66:
                case 0x67:
                  goto switchD_41db1658_caseD_41db1db8;
                case 0x49:
                  goto switchD_41db1658_caseD_41db1aba;
                case 0x4c:
                case 0x71:
                  goto switchD_41db1658_caseD_41db22ba;
                case 0x53:
                case 0x73:
                  goto switchD_41db1658_caseD_41db1994;
                case 0x58:
                case 0x78:
                  goto switchD_41db1658_caseD_41db1e5e;
                case 0x5a:
                case 0x7a:
                  goto switchD_41db1658_caseD_41db2104;
                case 99:
                  goto switchD_41db1658_caseD_41db1c96;
                case 100:
                case 0x69:
                  goto switchD_41db1658_caseD_41db235c;
                case 0x68:
                  goto switchD_41db1658_caseD_41db2192;
                case 0x6a:
                  goto switchD_41db1658_caseD_41db2396;
                case 0x6c:
                  goto switchD_41db1658_caseD_41db22fc;
                case 0x6d:
                  goto switchD_41db1658_caseD_41db20b0;
                case 0x6e:
                  goto switchD_41db1658_caseD_41db201e;
                case 0x6f:
                  goto switchD_41db1658_caseD_41db2018;
                case 0x70:
                  goto switchD_41db1658_caseD_41db2050;
                case 0x74:
                  goto switchD_41db1658_caseD_41db20c6;
                case 0x75:
                  goto switchD_41db1658_caseD_41db2126;
                default:
                  local_4b0 = 1;
                  goto switchD_41db1658_caseD_41db18f8;
                }
              case 0x2a:
                goto switchD_41db1658_caseD_41db1a16;
              case 0x2b:
                goto switchD_41db1658_caseD_41db1b76;
              case 0x2d:
                goto switchD_41db1658_caseD_41db1c52;
              case 0x2e:
                goto switchD_41db1658_caseD_41db21d0;
              case 0x30:
                goto switchD_41db1658_caseD_41db1c08;
              case 0x31:
              case 0x32:
              case 0x33:
              case 0x34:
              case 0x35:
              case 0x36:
              case 0x37:
              case 0x38:
              case 0x39:
                goto switchD_41db1658_caseD_41db2224;
              case 0x41:
              case 0x61:
                goto switchD_41db1658_caseD_41db1d22;
              case 0x43:
                goto switchD_41db1658_caseD_41db16c0;
              case 0x45:
              case 0x46:
              case 0x47:
              case 0x65:
              case 0x66:
              case 0x67:
                goto switchD_41db1658_caseD_41db1db8;
              case 0x49:
                goto switchD_41db1658_caseD_41db1aba;
              case 0x4c:
              case 0x71:
                goto switchD_41db1658_caseD_41db22ba;
              case 0x53:
              case 0x73:
                goto switchD_41db1658_caseD_41db1994;
              case 0x58:
              case 0x78:
                goto switchD_41db1658_caseD_41db1e5e;
              case 0x5a:
              case 0x7a:
                goto switchD_41db1658_caseD_41db2104;
              case 99:
                goto switchD_41db1658_caseD_41db1c96;
              case 100:
              case 0x69:
                goto switchD_41db1658_caseD_41db235c;
              case 0x68:
                goto switchD_41db1658_caseD_41db2192;
              case 0x6a:
                goto switchD_41db1658_caseD_41db2396;
              case 0x6c:
                goto switchD_41db1658_caseD_41db22fc;
              case 0x6d:
                goto switchD_41db1658_caseD_41db20b0;
              case 0x6e:
                goto switchD_41db1658_caseD_41db201e;
              case 0x6f:
                goto switchD_41db1658_caseD_41db2018;
              case 0x70:
                goto switchD_41db1658_caseD_41db2050;
              case 0x74:
                goto switchD_41db1658_caseD_41db20c6;
              case 0x75:
                goto switchD_41db1658_caseD_41db2126;
              default:
                local_4a8 = 1;
                goto switchD_41db1658_caseD_41db18f8;
              }
            case 0x25:
              goto switchD_41db1658_caseD_41db2338;
            case 0x27:
              goto switchD_41db1658_caseD_41db1b32;
            case 0x2a:
              goto switchD_41db1658_caseD_41db1a16;
            case 0x2b:
              goto switchD_41db1658_caseD_41db1b76;
            case 0x2d:
              goto switchD_41db1658_caseD_41db1c52;
            case 0x2e:
              goto switchD_41db1658_caseD_41db21d0;
            case 0x30:
              goto switchD_41db1658_caseD_41db1c08;
            case 0x31:
            case 0x32:
            case 0x33:
            case 0x34:
            case 0x35:
            case 0x36:
            case 0x37:
            case 0x38:
            case 0x39:
              goto switchD_41db1658_caseD_41db2224;
            case 0x41:
            case 0x61:
              goto switchD_41db1658_caseD_41db1d22;
            case 0x43:
              goto switchD_41db1658_caseD_41db16c0;
            case 0x45:
            case 0x46:
            case 0x47:
            case 0x65:
            case 0x66:
            case 0x67:
              goto switchD_41db1658_caseD_41db1db8;
            case 0x49:
              goto switchD_41db1658_caseD_41db1aba;
            case 0x4c:
            case 0x71:
              goto switchD_41db1658_caseD_41db22ba;
            case 0x53:
            case 0x73:
              goto switchD_41db1658_caseD_41db1994;
            case 0x58:
            case 0x78:
              goto switchD_41db1658_caseD_41db1e5e;
            case 0x5a:
            case 0x7a:
              goto switchD_41db1658_caseD_41db2104;
            case 99:
              goto switchD_41db1658_caseD_41db1c96;
            case 100:
            case 0x69:
              goto switchD_41db1658_caseD_41db235c;
            case 0x68:
              goto switchD_41db1658_caseD_41db2192;
            case 0x6a:
              goto switchD_41db1658_caseD_41db2396;
            case 0x6c:
              goto switchD_41db1658_caseD_41db22fc;
            case 0x6d:
              goto switchD_41db1658_caseD_41db20b0;
            case 0x6e:
              goto switchD_41db1658_caseD_41db201e;
            case 0x6f:
              goto switchD_41db1658_caseD_41db2018;
            case 0x70:
              goto switchD_41db1658_caseD_41db2050;
            case 0x74:
              goto switchD_41db1658_caseD_41db20c6;
            case 0x75:
              goto switchD_41db1658_caseD_41db2126;
            default:
              local_4a4 = (mbstate_t *)0x1;
              goto switchD_41db1658_caseD_41db18f8;
            }
          case 0x41db1c08:
            goto switchD_41db1658_caseD_41db1c08;
          case 0x41db1c52:
            goto switchD_41db1658_caseD_41db1c52;
          case 0x41db1c96:
switchD_41db1658_caseD_41db1c96:
            if (uVar27 != 0) goto switchD_41db1658_caseD_41db16c0;
            _Var17.__wch = local_474.__wch - 1;
            _Var16.__wch = _Var17.__wch;
            if (((uint)(0 < (int)_Var17.__wch) & (local_490.__wch ^ 1)) != 0) {
              local_474.__wch = _Var17.__wch;
              pmVar10 = (mbstate_t *)_IO_padn(param_1,0x20,_Var17.__wch);
              if ((mbstate_t *)local_474.__wch == pmVar10) {
                if ((byte *)0x7ffffffe < pbVar24) goto LAB_41db3034;
                if (local_474.__wch <= (mbstate_t *)(0x7fffffff - (int)pbVar24)) {
                  pbVar24 = pbVar24 + local_474.__wch;
                  _Var16.__wch = local_474.__wch;
                  goto LAB_41db1cbc;
                }
                local_454[2] = 0x4b;
              }
              break;
            }
LAB_41db1cbc:
            pcVar13 = param_1->_IO_write_ptr;
            _Var18.__wch = local_458.__wch + 4;
            wVar9 = *(wchar_t *)local_458.__wch;
            bVar29 = pcVar13 < param_1->_IO_write_end;
            if (bVar29) {
              param_1->_IO_write_ptr = pcVar13 + 1;
            }
            if (bVar29) {
              *pcVar13 = (char)wVar9;
            }
            else {
              local_458.__wch = _Var16.__wch;
              iVar19 = __overflow(param_1,wVar9 & 0xff);
              _Var16.__wch = local_458.__wch;
              if (iVar19 == -1) break;
            }
            if (pbVar24 == (byte *)0x7fffffff) break;
            pbVar24 = pbVar24 + 1;
            if ((0 < (int)_Var17.__wch & local_490.__wch) != 0) {
              local_458.__wch = _Var16.__wch;
              pmVar10 = (mbstate_t *)_IO_padn(param_1,0x20,_Var16.__wch);
              if ((mbstate_t *)local_458.__wch == pmVar10) {
                if ((byte *)0x7ffffffe < pbVar24) goto LAB_41db3034;
                if (local_458.__wch <= (mbstate_t *)(0x7fffffff - (int)pbVar24)) {
                  pbVar24 = pbVar24 + local_458.__wch;
                  local_458.__wch = _Var18.__wch;
                  goto LAB_41db1752;
                }
                local_454[2] = 0x4b;
              }
              break;
            }
            local_458.__wch = _Var18.__wch;
            goto LAB_41db1752;
          case 0x41db1d22:
switchD_41db1658_caseD_41db1d22:
            if (local_470 << 0x1f < 0) {
              local_480.__wch = 0;
            }
            local_424 = CONCAT44(local_474.__wch,local_47c.__wch);
            local_414 = local_49c;
            local_418 = (uint)(((ushort)local_480.__wch | (ushort)(_Var16.__wch << 1) |
                                (ushort)(uVar27 << 2) | (ushort)(local_4a8 << 3) |
                                (ushort)((int)local_4a4 << 4) | (ushort)(local_490.__wch << 5) |
                                (ushort)((int)local_4a0 << 6) | (ushort)(local_4b0 << 7)) & 0x10ff);
            local_444 = &local_440;
            pmVar10 = (mbstate_t *)((uint)(local_458.__wch + 7) & 0xfffffff8);
            local_458.__wch = (uint)(pmVar10 + 1);
            local_440 = *pmVar10;
            local_41c = uVar23;
            uVar23 = FUN_41da56b8(param_1,&local_424);
            if (-1 < (int)uVar23) {
              if ((byte *)0x7ffffffe < pbVar24) goto LAB_41db2f80;
              if (uVar23 <= 0x7fffffffU - (int)pbVar24) goto LAB_41db1db4;
              local_454[2] = 0x4b;
            }
            break;
          case 0x41db1db8:
switchD_41db1658_caseD_41db1db8:
            if (local_470 << 0x1f < 0) {
              local_480.__wch = 0;
            }
            local_424 = CONCAT44(local_474.__wch,local_47c.__wch);
            local_414 = local_49c;
            local_418 = (uint)(ushort)(((ushort)local_480.__wch | (ushort)(_Var16.__wch << 1) |
                                        (ushort)(uVar27 << 2) | (ushort)(local_4a8 << 3) |
                                        (ushort)((int)local_4a4 << 4) |
                                        (ushort)(local_490.__wch << 5) |
                                        (ushort)((int)local_4a0 << 6) | (ushort)(local_4b0 << 7)) &
                                       0x18ff | sVar26 << 0xb);
            local_448 = &local_440;
            pmVar10 = (mbstate_t *)((uint)(local_458.__wch + 7) & 0xfffffff8);
            local_458.__wch = (uint)(pmVar10 + 1);
            local_440 = *pmVar10;
            local_41c = uVar23;
            uVar23 = __printf_fp(param_1,&local_424);
            if (-1 < (int)uVar23) {
              if ((byte *)0x7ffffffe < pbVar24) goto LAB_41db2f80;
              if (0x7fffffffU - (int)pbVar24 < uVar23) {
                local_454[2] = 0x4b;
                break;
              }
LAB_41db1db4:
              pbVar24 = pbVar24 + uVar23;
              goto LAB_41db1752;
            }
            break;
          case 0x41db1e5e:
switchD_41db1658_caseD_41db1e5e:
            local_450 = pbVar5;
            local_498.__wch = 0x10;
            goto LAB_41db1e62;
          case 0x41db2018:
switchD_41db1658_caseD_41db2018:
            local_450 = pbVar5;
            local_498.__wch = 8;
            goto LAB_41db1e62;
          case 0x41db201e:
switchD_41db1658_caseD_41db201e:
            local_450 = pbVar5;
            if ((local_470 << 0x1e < 0) && (local_4c4 == (char *)0x0)) {
              local_474.__wch = _Var16.__wch;
              sVar12 = strlen(param_2);
              local_4c4 = (char *)FUN_41e117a0(param_2,sVar12 + 1);
              _Var16.__wch = local_474.__wch;
              if ((int)local_4c4 < 0) {
                    /* WARNING: Subroutine does not return */
                __libc_fatal("*** %n in writable segment detected ***\n");
              }
            }
            if ((mbstate_t *)local_480.__wch == (mbstate_t *)0x0) {
              if (local_4c0 == 0) {
                if ((mbstate_t *)_Var16.__wch == (mbstate_t *)0x0) {
                  **(undefined4 **)local_458.__wch = pbVar24;
                  local_458.__wch = local_458.__wch + 4;
                }
                else {
                  *(short *)*(undefined4 **)local_458.__wch = (short)pbVar24;
                  local_458.__wch = local_458.__wch + 4;
                }
              }
              else {
                **(undefined1 **)local_458.__wch = (char)pbVar24;
                local_458.__wch = local_458.__wch + 4;
              }
            }
            else {
              uVar30 = VectorShiftRight(CONCAT44(pbVar24,pbVar24),0x20);
              **(undefined8 **)local_458.__wch = uVar30;
              local_458.__wch = local_458.__wch + 4;
            }
            goto LAB_41db1752;
          case 0x41db2050:
switchD_41db1658_caseD_41db2050:
            _Var16.__wch = local_458.__wch + 4;
            wVar9 = *(wchar_t *)local_458.__wch;
            local_458.__wch = _Var16.__wch;
            if (wVar9 != L'\0') {
              uVar23 = 0x78;
              local_4b0 = 0;
              local_480.__wch = 0;
              local_4a8 = 1;
              local_498.__wch = 0x10;
              goto LAB_41db2072;
            }
            if ((int)local_47c.__wch < 5) {
              local_47c.__wch = (uint)&DAT_00000005;
            }
            if (uVar23 != 0x53) {
              pcVar13 = "(nil)";
              goto LAB_41db19c2;
            }
            local_440.__count = (int)"(nil)";
            goto LAB_41db2900;
          case 0x41db20b0:
switchD_41db1658_caseD_41db20b0:
            uVar27 = 0;
            pcVar13 = strerror_r(local_488,acStack_410,1000);
LAB_41db199c:
            if (pcVar13 != (char *)0x0) {
              uVar27 = uVar27 ^ 1;
              if (uVar23 == 0x53) {
                uVar27 = 0;
              }
              if (uVar27 != 0) {
                if ((mbstate_t *)local_47c.__wch == (mbstate_t *)0xffffffff) {
                  local_480.__wch = 0;
                  uVar23 = strlen(pcVar13);
                }
                else {
LAB_41db19c2:
                  uVar23 = strnlen(pcVar13,local_47c.__wch);
                  local_480.__wch = 0;
                }
                goto LAB_41db19d0;
              }
              local_440.__count = (int)pcVar13;
              local_424 = 0;
              if ((int)local_47c.__wch < 0) {
                local_47c.__wch = (uint)&local_424;
                uVar23 = wcsrtombs((char *)0x0,(wchar_t **)&local_440,0,(mbstate_t *)&local_424);
                if (uVar23 != 0xffffffff) {
                  local_480.__wch = *(uint *)local_47c.__wch;
                  if ((mbstate_t *)local_480.__wch != (mbstate_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    __assert_fail("__mbsinit (&mbstate)","vfprintf-internal.c",0x698,
                                  "__vfprintf_internal");
                  }
                  local_494.__wch = local_47c.__wch;
                  local_47c.__wch = uVar23 + 1;
                  iVar19 = __libc_alloca_cutoff(uVar23 + 1);
                  if (local_47c.__wch < (mbstate_t *)0x1001 || iVar19 != 0) {
                    iVar19 = -(uVar23 + 8 & 0xfffffff8);
                    pcVar13 = (char *)((int)puVar28 + iVar19 + 0x28);
                    puVar28 = (uint *)((int)puVar28 + iVar19);
                  }
                  else {
                    pcVar13 = malloc(local_47c.__wch);
                    if (pcVar13 == (char *)0x0) break;
                    local_480.__wch = 1;
                  }
                  wcsrtombs(pcVar13,(wchar_t **)&local_440,local_47c.__wch,
                            (mbstate_t *)local_494.__wch);
                  goto LAB_41db19d0;
                }
              }
              else {
LAB_41db2900:
                _Var17.__wch = local_47c.__wch;
                local_424 = 0;
                local_480.__wch = (uint)&local_424;
                iVar19 = __libc_alloca_cutoff(local_47c.__wch);
                _Var16.__wch = local_480.__wch;
                if ((int)_Var17.__wch < 0x1001 || iVar19 != 0) {
                  local_480.__wch = 0;
                  iVar19 = -((uint)(local_47c.__wch + 7) & 0xfffffff8);
                  pcVar13 = (char *)((int)puVar28 + iVar19 + 0x28);
                  puVar28 = (uint *)((int)puVar28 + iVar19);
                }
                else {
                  local_494.__wch = local_480.__wch;
                  pcVar13 = malloc(_Var17.__wch);
                  if (pcVar13 == (char *)0x0) break;
                  local_480.__wch = 1;
                  _Var16.__wch = local_494.__wch;
                }
                uVar23 = wcsrtombs(pcVar13,(wchar_t **)&local_440,local_47c.__wch,
                                   (mbstate_t *)_Var16.__wch);
                if (uVar23 != 0xffffffff) goto LAB_41db19d0;
              }
              break;
            }
            local_480.__wch = 0;
            if ((mbstate_t *)local_47c.__wch == (mbstate_t *)0xffffffff || 5 < (int)local_47c.__wch)
            {
              uVar23 = 6;
              pcVar13 = "(null)";
LAB_41db19d0:
              _Var16.__wch = local_474.__wch - uVar23;
              local_474.__wch = _Var16.__wch;
              if (-1 < (int)_Var16.__wch) goto LAB_41db2486;
              if ((int)pbVar24 < 0) goto LAB_41db3020;
              local_474.__wch = param_1[1]._flags;
              _Var17.__wch = local_474.__wch;
              if (local_468 <= local_474.__wch - (int)local_46c) {
                FUN_41dbf290();
                _Var17.__wch = local_474.__wch;
                _Var16.__wch = local_474.__wch;
              }
              local_474.__wch = _Var16.__wch;
              uVar27 = (*(code *)((_union_54 *)((int)_Var17.__wchb + 0x1c))->__wch)
                                 (param_1,pcVar13,uVar23);
              if (uVar23 != uVar27) break;
              if (0x7fffffffU - (int)pbVar24 < uVar23) {
                local_454[2] = 0x4b;
                break;
              }
              goto LAB_41db1a12;
            }
            pcVar13 = "";
            uVar23 = 0;
LAB_41db2486:
            _Var16.__wch = local_474.__wch;
            local_47c.__wch._1_3_ = 0;
            local_47c.__wchb[0] = (mbstate_t *)local_474.__wch != (mbstate_t *)0x0;
            if ((local_47c.__wch & (local_490.__wch ^ 1)) != 0) {
              pmVar10 = (mbstate_t *)_IO_padn(param_1,0x20,local_474.__wch);
              if (pmVar10 == (mbstate_t *)_Var16.__wch) {
                if ((byte *)0x7ffffffe < pbVar24) goto LAB_41db3034;
                if (_Var16.__wch <= (mbstate_t *)(0x7fffffff - (int)pbVar24)) {
                  pbVar24 = pbVar24 + local_474.__wch;
                  goto LAB_41db249c;
                }
                local_454[2] = 0x4b;
              }
              break;
            }
LAB_41db249c:
            if ((int)pbVar24 < 0) {
LAB_41db3020:
                    /* WARNING: Subroutine does not return */
              __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf-internal.c",0x698,
                            "__vfprintf_internal");
            }
            _Var16.__wch = param_1[1]._flags;
            if (local_468 <= _Var16.__wch - (int)local_46c) {
              local_494.__wch = _Var16.__wch;
              FUN_41dbf290();
              _Var16.__wch = local_494.__wch;
            }
            uVar27 = (*(code *)((_union_54 *)((int)_Var16.__wchb + 0x1c))->__wch)
                               (param_1,pcVar13,uVar23);
            _Var16.__wch = local_474.__wch;
            if (uVar27 != uVar23) break;
            if (0x7fffffffU - (int)pbVar24 < uVar23) {
              local_454[2] = 0x4b;
              break;
            }
            pbVar24 = pbVar24 + uVar23;
            if ((local_47c.__wch & local_490.__wch) != 0) {
              pmVar10 = (mbstate_t *)_IO_padn(param_1,0x20,local_474.__wch);
              if (pmVar10 == (mbstate_t *)_Var16.__wch) {
                if ((byte *)0x7ffffffe < pbVar24) {
LAB_41db3034:
                    /* WARNING: Subroutine does not return */
                  __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf-internal.c"
                                ,0x698,"__vfprintf_internal");
                }
                if (_Var16.__wch <= (mbstate_t *)(0x7fffffff - (int)pbVar24)) {
                  pbVar24 = pbVar24 + local_474.__wch;
                  goto LAB_41db24da;
                }
                local_454[2] = 0x4b;
              }
              break;
            }
LAB_41db24da:
            if ((mbstate_t *)local_480.__wch != (mbstate_t *)0x0) {
              free(pcVar13);
            }
            goto LAB_41db1752;
          case 0x41db20c6:
switchD_41db1658_caseD_41db20c6:
            pbVar5 = local_450 + 1;
            uVar23 = (uint)local_450[1];
            local_450 = pbVar5;
            if (0x5a < uVar23 - 0x20) {
              UNRECOVERED_JUMPTABLE_00 = (code *)0x41db18f8;
              goto LAB_41db20f8;
            }
LAB_41db20e6:
            UNRECOVERED_JUMPTABLE_00 =
                 (code *)((&switchD_41db2190::switchdataD_41e3f500)
                          [*(byte *)((int)&UINT_41e3f2a4 + uVar23)] + 0x41db18f8);
LAB_41db20f8:
            local_480.__wch = 0;
                    /* WARNING: Could not recover jumptable at 0x41db2102. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            pbVar5 = (byte *)(*UNRECOVERED_JUMPTABLE_00)();
            return pbVar5;
          case 0x41db2104:
switchD_41db1658_caseD_41db2104:
            pbVar5 = local_450 + 1;
            uVar23 = (uint)local_450[1];
            local_450 = pbVar5;
            if (0x5a < uVar23 - 0x20) {
              UNRECOVERED_JUMPTABLE_00 = (code *)0x41db18f8;
              goto LAB_41db20f8;
            }
            goto LAB_41db20e6;
          case 0x41db2126:
switchD_41db1658_caseD_41db2126:
            local_450 = pbVar5;
            local_498.__wch = (uint)&DAT_0000000a;
LAB_41db1e62:
            if ((mbstate_t *)local_480.__wch == (mbstate_t *)0x0) {
              if (local_4c0 == 0) {
                if ((mbstate_t *)_Var16.__wch == (mbstate_t *)0x0) {
                  wVar9 = *(wchar_t *)local_458.__wch;
                  local_4a0 = (mbstate_t *)local_480.__wch;
                  local_4a4 = (mbstate_t *)local_480.__wch;
                  local_458.__wch = local_458.__wch + 4;
                }
                else {
                  wVar9 = *(wchar_t *)local_458.__wch & 0xffff;
                  local_4a0 = (mbstate_t *)local_480.__wch;
                  local_4a4 = (mbstate_t *)local_480.__wch;
                  local_458.__wch = local_458.__wch + 4;
                }
              }
              else {
                local_4a0 = (mbstate_t *)local_480.__wch;
                local_4a4 = (mbstate_t *)local_480.__wch;
                wVar9 = *(wchar_t *)local_458.__wch & 0xff;
                local_458.__wch = local_458.__wch + 4;
              }
LAB_41db2072:
              _Var16.__wch = local_494.__wch;
              if ((int)local_47c.__wch < 0) {
                local_47c.__wch = 1;
LAB_41db23fe:
                _Var16.__wch = FUN_41da320c(wVar9,local_494.__wch,local_498.__wch,uVar23 == 0x58);
                pcVar13 = local_4ac;
                iVar19 = local_4b0;
                if (local_4ac == (char *)0x0) {
                  iVar19 = 0;
                }
                if (iVar19 != 0) {
                  *puVar28 = (uint)local_4b4;
                  _Var16.__wch = FUN_41daf970(acStack_410,_Var16.__wch,local_494.__wch,pcVar13);
                }
                _Var17.__wch = local_494.__wch;
                if ((mbstate_t *)local_498.__wch != (mbstate_t *)&DAT_0000000a) {
                  sVar26 = 0;
                }
                if (sVar26 == 0) {
                  iVar19 = local_494.__wch - _Var16.__wch;
                }
                else {
                  local_498.__wch = (uint)&DAT_0000000a;
                  _Var16.__wch = FUN_41dafa34(_Var16.__wch,local_494.__wch,local_494.__wch);
                  iVar19 = _Var17.__wch - _Var16.__wch;
                }
              }
              else {
                if (((mbstate_t *)local_47c.__wch != (mbstate_t *)0x0) || (wVar9 != L'\0')) {
                  local_49c = 0x20;
                  goto LAB_41db23fe;
                }
                if ((mbstate_t *)local_498.__wch == (mbstate_t *)0x8) {
                  uVar27 = local_4a8 & 1;
                }
                else {
                  uVar27 = 0;
                }
                if (uVar27 == 0) {
                  local_49c = 0x20;
                  iVar19 = 0;
                }
                else {
                  iVar19 = 1;
                  local_4a8 = 1;
                  *(code *)((int)local_494.__wchb + -1) = (code)0x30;
                  local_49c = 0x20;
                  _Var16.__wch = _Var16.__wch - 1;
                }
              }
            }
            else {
              local_4a0 = (mbstate_t *)0x0;
              local_4a4 = (mbstate_t *)0x0;
              puVar20 = (uint *)((uint)(local_458.__wch + 7) & 0xfffffff8);
              local_480.__wch = 0;
              local_4c0 = *puVar20;
              uStack_4bc = puVar20[1];
LAB_41db1e86:
              _Var16.__wch = local_498.__wch;
              uVar21 = uStack_4bc;
              uVar27 = local_4c0;
              local_458.__wch = (uint)(puVar20 + 2);
              if ((int)local_47c.__wch < 0) {
                local_47c.__wch = 1;
LAB_41db2558:
                *puVar28 = (uint)(uVar23 == 0x58);
                _Var16.__wch = FUN_41da32a0(uVar27,uVar21,local_494.__wch,_Var16.__wch);
                pcVar13 = local_4ac;
                iVar19 = local_4b0;
                if (local_4ac == (char *)0x0) {
                  iVar19 = 0;
                }
                if (iVar19 != 0) {
                  *puVar28 = (uint)local_4b4;
                  _Var16.__wch = FUN_41daf970(acStack_410,_Var16.__wch,local_494.__wch,pcVar13);
                }
                _Var17.__wch = local_494.__wch;
                if ((mbstate_t *)local_498.__wch != (mbstate_t *)&DAT_0000000a) {
                  sVar26 = 0;
                }
                if (sVar26 == 0) {
                  iVar19 = local_494.__wch - _Var16.__wch;
                }
                else {
                  _Var16.__wch = FUN_41dafa34(_Var16.__wch,local_494.__wch,local_494.__wch);
                  iVar19 = _Var17.__wch - _Var16.__wch;
                }
              }
              else {
                if (((mbstate_t *)local_47c.__wch != (mbstate_t *)0x0) ||
                   (uStack_4bc != 0 || local_4c0 != 0)) {
                  local_49c = 0x20;
                  goto LAB_41db2558;
                }
                if ((mbstate_t *)local_498.__wch == (mbstate_t *)0x8) {
                  uVar27 = local_4a8 & 1;
                }
                else {
                  uVar27 = 0;
                }
                if (uVar27 == 0) {
                  local_49c = 0x20;
                  iVar19 = 0;
                  _Var16.__wch = local_494.__wch;
                }
                else {
                  iVar19 = 1;
                  _Var16.__wch = local_494.__wch - 1;
                  *(code *)((int)local_494.__wchb + -1) = (code)0x30;
                  local_49c = 0x20;
                }
              }
              wVar9 = (wchar_t)(local_4c0 != 0 || uStack_4bc != 0);
            }
            if ((int)local_47c.__wch <= iVar19) {
              if (wVar9 == L'\0') {
                if ((mbstate_t *)local_490.__wch == (mbstate_t *)0x0) {
                  _Var17.__wch = local_474.__wch - iVar19;
                  local_47c.__wch = 0;
                  goto LAB_41db1f32;
                }
                _Var18.__wch = 0;
                local_47c.__wch = local_47c.__wch - iVar19;
                goto LAB_41db17d6;
              }
              if ((mbstate_t *)local_498.__wch == (mbstate_t *)0x8) {
                uVar27 = local_4a8 & 1;
              }
              else {
                uVar27 = 0;
              }
              _Var17.__wch = _Var16.__wch;
              if (uVar27 != 0) {
                _Var17.__wch = _Var16.__wch - 1;
                *(code *)((int)_Var16.__wchb + -1) = (code)0x30;
                iVar19 = local_494.__wch - _Var17.__wch;
              }
              local_47c.__wch = local_47c.__wch - iVar19;
              _Var18.__wch = local_47c.__wch & ~((int)local_47c.__wch >> 0x1f);
              _Var16.__wch = _Var17.__wch;
              if ((mbstate_t *)local_490.__wch != (mbstate_t *)0x0) goto LAB_41db17d6;
              _Var17.__wch = local_474.__wch - (int)(iVar19 + _Var18.__wch);
              local_47c.__wch = _Var18.__wch;
LAB_41db1f22:
              if ((mbstate_t *)local_498.__wch == (mbstate_t *)0x10) {
                uVar27 = local_4a8 & 1;
              }
              else {
                uVar27 = 0;
              }
              if (uVar27 != 0) {
                _Var17.__wch = _Var17.__wch - 2;
              }
LAB_41db1f32:
              if ((local_4a4 == (mbstate_t *)0x0 && local_4a0 == (mbstate_t *)0x0) &&
                  (mbstate_t *)local_480.__wch == (mbstate_t *)0x0) {
                if (local_49c == 0x20) {
                  if (0 < (int)_Var17.__wch) goto LAB_41db2526;
                  _Var17.__wch = 0;
                }
              }
              else {
                _Var17.__wch = _Var17.__wch - 1;
                if (local_49c == 0x20) {
                  if (0 < (int)_Var17.__wch) {
LAB_41db2526:
                    local_490.__wch = _Var16.__wch;
                    local_474.__wch = _Var17.__wch;
                    pmVar10 = (mbstate_t *)_IO_padn(param_1,0x20,_Var17.__wch);
                    if (pmVar10 == (mbstate_t *)local_474.__wch) {
                      if ((byte *)0x7ffffffe < pbVar24) goto LAB_41db2f80;
                      if (local_474.__wch <= (mbstate_t *)(0x7fffffff - (int)pbVar24)) {
                        pbVar24 = pbVar24 + local_474.__wch;
                        _Var17.__wch = 0;
                        _Var16.__wch = local_490.__wch;
                        goto LAB_41db1f4a;
                      }
                      local_454[2] = 0x4b;
                    }
                    break;
                  }
                  _Var17.__wch = 0;
                }
LAB_41db1f4a:
                if ((mbstate_t *)local_480.__wch == (mbstate_t *)0x0) {
                  if (local_4a0 == (mbstate_t *)0x0) {
                    if (local_4a4 == (mbstate_t *)0x0) goto LAB_41db1f78;
                    pcVar13 = param_1->_IO_write_ptr;
                    if (param_1->_IO_write_end <= pcVar13) {
                      iVar14 = 0x20;
                      goto LAB_41db2aa4;
                    }
                    param_1->_IO_write_ptr = pcVar13 + 1;
                    *pcVar13 = ' ';
                  }
                  else {
                    pcVar13 = param_1->_IO_write_ptr;
                    if (param_1->_IO_write_end <= pcVar13) {
                      iVar14 = 0x2b;
                      goto LAB_41db2aa4;
                    }
                    param_1->_IO_write_ptr = pcVar13 + 1;
                    *pcVar13 = '+';
                  }
                }
                else {
                  pcVar13 = param_1->_IO_write_ptr;
                  if (pcVar13 < param_1->_IO_write_end) {
                    param_1->_IO_write_ptr = pcVar13 + 1;
                    *pcVar13 = '-';
                  }
                  else {
                    iVar14 = 0x2d;
LAB_41db2aa4:
                    local_480.__wch = _Var16.__wch;
                    local_474.__wch = _Var17.__wch;
                    iVar14 = __overflow(param_1,iVar14);
                    _Var17.__wch = local_474.__wch;
                    _Var16.__wch = local_480.__wch;
                    if (iVar14 == -1) break;
                  }
                }
                if (pbVar24 == (byte *)0x7fffffff) break;
                pbVar24 = pbVar24 + 1;
              }
LAB_41db1f78:
              if (wVar9 != L'\0') {
                if ((mbstate_t *)local_498.__wch == (mbstate_t *)0x10) {
                  uVar27 = local_4a8 & 1;
                }
                else {
                  uVar27 = 0;
                }
                if (uVar27 != 0) {
                  pcVar13 = param_1->_IO_write_ptr;
                  if (pcVar13 < param_1->_IO_write_end) {
                    param_1->_IO_write_ptr = pcVar13 + 1;
                    *pcVar13 = '0';
                  }
                  else {
                    local_480.__wch = _Var16.__wch;
                    local_474.__wch = _Var17.__wch;
                    iVar14 = __overflow(param_1,0x30);
                    _Var17.__wch = local_474.__wch;
                    _Var16.__wch = local_480.__wch;
                    if (iVar14 == -1) break;
                  }
                  if (pbVar24 != (byte *)0x7fffffff) {
                    pcVar13 = param_1->_IO_write_ptr;
                    if (pcVar13 < param_1->_IO_write_end) {
                      param_1->_IO_write_ptr = pcVar13 + 1;
                      *pcVar13 = (char)uVar23;
                    }
                    else {
                      local_480.__wch = _Var16.__wch;
                      local_474.__wch = _Var17.__wch;
                      iVar14 = __overflow(param_1,uVar23);
                      _Var17.__wch = local_474.__wch;
                      _Var16.__wch = local_480.__wch;
                      if (iVar14 == -1) break;
                    }
                    if (pbVar24 != (byte *)0x7ffffffe) {
                      pbVar24 = pbVar24 + 2;
                      goto LAB_41db1fce;
                    }
                  }
                  break;
                }
              }
LAB_41db1fce:
              UNRECOVERED_JUMPTABLE_00 = (code *)(local_47c.__wch + _Var17.__wch);
              if (0 < (int)UNRECOVERED_JUMPTABLE_00) {
                local_474.__wch = _Var16.__wch;
                pcVar11 = (code *)_IO_padn(param_1,0x30,(__ssize_t)UNRECOVERED_JUMPTABLE_00);
                if (UNRECOVERED_JUMPTABLE_00 == pcVar11) {
                  if ((byte *)0x7ffffffe < pbVar24) goto LAB_41db2f80;
                  if (UNRECOVERED_JUMPTABLE_00 <= (code *)(0x7fffffff - (int)pbVar24)) {
                    pbVar24 = pbVar24 + (int)UNRECOVERED_JUMPTABLE_00;
                    _Var16.__wch = local_474.__wch;
                    goto LAB_41db1fda;
                  }
                  local_454[2] = 0x4b;
                }
                break;
              }
LAB_41db1fda:
              if ((int)pbVar24 < 0) goto LAB_41db2f6c;
              _Var17.__wch = param_1[1]._flags;
              if (local_468 <= _Var17.__wch - (int)local_46c) {
                local_47c.__wch = _Var16.__wch;
                local_474.__wch = _Var17.__wch;
                FUN_41dbf290();
                _Var17.__wch = local_474.__wch;
                _Var16.__wch = local_47c.__wch;
              }
              iVar14 = (*(code *)((_union_54 *)((int)_Var17.__wchb + 0x1c))->__wch)
                                 (param_1,_Var16.__wch,iVar19);
              if (iVar19 != iVar14) break;
              if (0x7fffffff - (int)pbVar24 < iVar19) {
                local_454[2] = 0x4b;
                break;
              }
              pbVar24 = pbVar24 + iVar19;
              goto LAB_41db1752;
            }
            _Var18.__wch = local_47c.__wch - iVar19;
            if ((mbstate_t *)local_490.__wch == (mbstate_t *)0x0) {
              _Var17.__wch = local_474.__wch - local_47c.__wch;
              local_47c.__wch = _Var18.__wch;
              if (wVar9 != L'\0') {
                goto LAB_41db1f22;
              }
              goto LAB_41db1f32;
            }
            local_47c.__wch = _Var18.__wch;
LAB_41db17d6:
            if ((mbstate_t *)local_480.__wch == (mbstate_t *)0x0) {
              if (local_4a0 != (mbstate_t *)0x0) {
                pcVar13 = param_1->_IO_write_ptr;
                if (param_1->_IO_write_end <= pcVar13) {
                  iVar14 = 0x2b;
                  goto LAB_41db271a;
                }
                param_1->_IO_write_ptr = pcVar13 + 1;
                *pcVar13 = '+';
                goto LAB_41db17f8;
              }
              if (local_4a4 != (mbstate_t *)0x0) {
                pcVar13 = param_1->_IO_write_ptr;
                if (param_1->_IO_write_end <= pcVar13) {
                  iVar14 = 0x20;
                  goto LAB_41db271a;
                }
                param_1->_IO_write_ptr = pcVar13 + 1;
                *pcVar13 = ' ';
                goto LAB_41db17f8;
              }
            }
            else {
              pcVar13 = param_1->_IO_write_ptr;
              if (pcVar13 < param_1->_IO_write_end) {
                param_1->_IO_write_ptr = pcVar13 + 1;
                *pcVar13 = '-';
              }
              else {
                iVar14 = 0x2d;
LAB_41db271a:
                local_490.__wch = _Var18.__wch;
                local_480.__wch = _Var16.__wch;
                iVar14 = __overflow(param_1,iVar14);
                _Var18.__wch = local_490.__wch;
                _Var16.__wch = local_480.__wch;
                if (iVar14 == -1) break;
              }
LAB_41db17f8:
              if (pbVar24 == (byte *)0x7fffffff) break;
              pbVar24 = pbVar24 + 1;
              local_474.__wch = local_474.__wch - 1;
            }
            if (wVar9 != L'\0') {
              if ((mbstate_t *)local_498.__wch == (mbstate_t *)0x10) {
                uVar27 = local_4a8 & 1;
              }
              else {
                uVar27 = 0;
              }
              if (uVar27 != 0) {
                pcVar13 = param_1->_IO_write_ptr;
                if (pcVar13 < param_1->_IO_write_end) {
                  param_1->_IO_write_ptr = pcVar13 + 1;
                  *pcVar13 = '0';
                }
                else {
                  local_490.__wch = _Var18.__wch;
                  local_480.__wch = _Var16.__wch;
                  iVar14 = __overflow(param_1,0x30);
                  _Var18.__wch = local_490.__wch;
                  _Var16.__wch = local_480.__wch;
                  if (iVar14 == -1) break;
                }
                if (pbVar24 != (byte *)0x7fffffff) {
                  pcVar13 = param_1->_IO_write_ptr;
                  if (pcVar13 < param_1->_IO_write_end) {
                    param_1->_IO_write_ptr = pcVar13 + 1;
                    *pcVar13 = (char)uVar23;
                  }
                  else {
                    local_490.__wch = _Var18.__wch;
                    local_480.__wch = _Var16.__wch;
                    iVar14 = __overflow(param_1,uVar23);
                    _Var18.__wch = local_490.__wch;
                    _Var16.__wch = local_480.__wch;
                    if (iVar14 == -1) break;
                  }
                  if (pbVar24 != (byte *)0x7ffffffe) {
                    pbVar24 = pbVar24 + 2;
                    local_474.__wch = local_474.__wch - 2;
                    goto LAB_41db1860;
                  }
                }
                break;
              }
            }
LAB_41db1860:
            uVar23 = local_474.__wch - (int)(iVar19 + _Var18.__wch);
            if (0 < (int)local_47c.__wch) {
              local_47c.__wch = _Var16.__wch;
              local_474.__wch = _Var18.__wch;
              pmVar10 = (mbstate_t *)_IO_padn(param_1,0x30,_Var18.__wch);
              if ((mbstate_t *)local_474.__wch == pmVar10) {
                if ((byte *)0x7ffffffe < pbVar24) goto LAB_41db2f80;
                if (local_474.__wch <= (mbstate_t *)(0x7fffffff - (int)pbVar24)) {
                  pbVar24 = pbVar24 + local_474.__wch;
                  _Var16.__wch = local_47c.__wch;
                  goto LAB_41db1872;
                }
                local_454[2] = 0x4b;
              }
              break;
            }
LAB_41db1872:
            if ((int)pbVar24 < 0) {
LAB_41db2f6c:
                    /* WARNING: Subroutine does not return */
              __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf-internal.c",0x697,
                            "__vfprintf_internal");
            }
            local_474.__wch = param_1[1]._flags;
            if (local_468 <= local_474.__wch - (int)local_46c) {
              local_47c.__wch = _Var16.__wch;
              FUN_41dbf290();
              _Var16.__wch = local_47c.__wch;
            }
            local_474.__wch = *(uint *)((int)local_474.__wchb + 0x1c);
            iVar14 = (*(code *)local_474.__wch)(param_1,_Var16.__wch,iVar19);
            if (iVar19 != iVar14) break;
            if (0x7fffffff - (int)pbVar24 < iVar19) {
              local_454[2] = 0x4b;
              break;
            }
            pbVar24 = pbVar24 + iVar19;
            if (0 < (int)uVar23) {
              uVar27 = _IO_padn(param_1,0x20,uVar23);
              if (uVar23 == uVar27) {
                if ((byte *)0x7ffffffe < pbVar24) {
LAB_41db2f80:
                    /* WARNING: Subroutine does not return */
                  __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf-internal.c"
                                ,0x697,"__vfprintf_internal");
                }
                if (uVar23 <= 0x7fffffffU - (int)pbVar24) {
LAB_41db1a12:
                  pbVar24 = pbVar24 + uVar23;
                  goto LAB_41db1752;
                }
                local_454[2] = 0x4b;
              }
              break;
            }
LAB_41db1752:
            local_484 = local_484 + 1;
            if (local_478 != (void *)0x0) {
              free(local_478);
            }
            pbVar5 = local_450 + 1;
            local_450 = pbVar5;
            local_450 = (byte *)strchrnul((char *)pbVar5,0x25);
            if ((int)pbVar24 < 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf-internal.c",0x6b7,
                            "__vfprintf_internal");
            }
            _Var16.__wch = param_1[1]._flags;
            if (local_468 <= _Var16.__wch - (int)local_46c) {
              local_474.__wch = _Var16.__wch;
              FUN_41dbf290();
              _Var16.__wch = local_474.__wch;
            }
            iVar19 = (*(code *)((_union_54 *)((int)_Var16.__wchb + 0x1c))->__wch)
                               (param_1,pbVar5,(int)local_450 - (int)pbVar5);
            if (iVar19 != (int)local_450 - (int)pbVar5) goto LAB_41db1514;
            if (iVar19 <= 0x7fffffff - (int)pbVar24) goto code_r0x41db17b8;
LAB_41db259e:
            pbVar24 = (byte *)0xffffffff;
            local_454[2] = 0x4b;
            goto LAB_41db1518;
          case 0x41db2192:
switchD_41db1658_caseD_41db2192:
            pbVar5 = local_450 + 1;
            uVar23 = (uint)local_450[1];
            _Var16.__wch = 1;
            switch(local_450[1]) {
            case 0x20:
            case 0x21:
            case 0x22:
            case 0x23:
            case 0x24:
            case 0x26:
            case 0x27:
            case 0x28:
            case 0x29:
            case 0x2a:
            case 0x2b:
            case 0x2c:
            case 0x2d:
            case 0x2e:
            case 0x2f:
            case 0x30:
            case 0x31:
            case 0x32:
            case 0x33:
            case 0x34:
            case 0x35:
            case 0x36:
            case 0x37:
            case 0x38:
            case 0x39:
            case 0x3a:
            case 0x3b:
            case 0x3c:
            case 0x3d:
            case 0x3e:
            case 0x3f:
            case 0x40:
            case 0x41:
            case 0x42:
            case 0x43:
            case 0x44:
            case 0x45:
            case 0x46:
            case 0x47:
            case 0x48:
            case 0x49:
            case 0x4a:
            case 0x4b:
            case 0x4c:
            case 0x4d:
            case 0x4e:
            case 0x4f:
            case 0x50:
            case 0x51:
            case 0x52:
            case 0x53:
            case 0x54:
            case 0x55:
            case 0x56:
            case 0x57:
            case 0x59:
            case 0x5a:
            case 0x5b:
            case 0x5c:
            case 0x5d:
            case 0x5e:
            case 0x5f:
            case 0x60:
            case 0x61:
            case 0x62:
            case 99:
            case 0x65:
            case 0x66:
            case 0x67:
            case 0x6a:
            case 0x6b:
            case 0x6c:
            case 0x6d:
            case 0x70:
            case 0x71:
            case 0x72:
            case 0x73:
            case 0x74:
            case 0x76:
            case 0x77:
            case 0x79:
            case 0x7a:
              break;
            case 0x25:
              goto switchD_41db1658_caseD_41db2338;
            case 0x58:
            case 0x78:
              goto switchD_41db1658_caseD_41db1e5e;
            case 100:
            case 0x69:
              goto switchD_41db1658_caseD_41db235c;
            case 0x68:
              pbVar5 = local_450 + 2;
              pbVar15 = local_450 + 2;
              uVar23 = (uint)*pbVar15;
              _Var16.__wch = 0;
              local_4c0 = 1;
              local_450 = pbVar5;
              switch(*pbVar15) {
              case 0x25:
                goto switchD_41db1658_caseD_41db2338;
              case 0x41:
              case 0x61:
                goto switchD_41db1658_caseD_41db1d22;
              case 0x43:
                goto switchD_41db1658_caseD_41db16c0;
              case 0x45:
              case 0x46:
              case 0x47:
              case 0x65:
              case 0x66:
              case 0x67:
                goto switchD_41db1658_caseD_41db1db8;
              case 0x53:
              case 0x73:
                goto switchD_41db1658_caseD_41db1994;
              case 0x58:
              case 0x78:
                goto switchD_41db1658_caseD_41db1e5e;
              case 99:
                goto switchD_41db1658_caseD_41db1c96;
              case 100:
              case 0x69:
                goto switchD_41db1658_caseD_41db235c;
              case 0x6d:
                goto switchD_41db1658_caseD_41db20b0;
              case 0x6e:
                goto switchD_41db1658_caseD_41db201e;
              case 0x6f:
                goto switchD_41db1658_caseD_41db2018;
              case 0x70:
                goto switchD_41db1658_caseD_41db2050;
              case 0x75:
                goto switchD_41db1658_caseD_41db2126;
              }
              break;
            case 0x6e:
              goto switchD_41db1658_caseD_41db201e;
            case 0x6f:
              goto switchD_41db1658_caseD_41db2018;
            case 0x75:
              goto switchD_41db1658_caseD_41db2126;
            default:
            }
            goto switchD_41db1658_caseD_41db18f8;
          case 0x41db21d0:
switchD_41db1658_caseD_41db21d0:
            uVar23 = (uint)local_450[1];
            if (uVar23 == 0x2a) {
              pbVar15 = local_450 + 2;
              local_424 = CONCAT44(local_424._4_4_,pbVar15);
              pbVar5 = local_450 + 2;
              local_450 = pbVar15;
              if (*pbVar5 - 0x30 < 10) {
                local_47c.__wch = _Var16.__wch;
                iVar19 = FUN_41daf914(&local_424);
                if (iVar19 == -1) {
                  local_454[2] = 0x4b;
                  break;
                }
                _Var16.__wch = local_47c.__wch;
                if ((iVar19 != 0) && (*(char *)local_424 == '$')) goto LAB_41db278c;
              }
              local_47c.__wch = *(wchar_t *)local_458.__wch | *(wchar_t *)local_458.__wch >> 0x1f;
              local_458.__wch = (int)local_458.__wchb + 4;
LAB_41db29ac:
              _Var17.__wch = local_474.__wch;
              if ((int)local_474.__wch < 0x3c8) {
                _Var17.__wch = (uint)&DAT_000003c8;
              }
              if ((int)local_47c.__wch <= (int)_Var17.__wch) {
                uVar23 = (uint)*local_450;
                goto LAB_41db21f6;
              }
              if (local_478 != (void *)0x0) {
                local_494.__wch = _Var16.__wch;
                free(local_478);
                _Var16.__wch = local_494.__wch;
              }
              if (0x7fffffde < (int)local_47c.__wch) goto LAB_41db259e;
              local_478 = (mbstate_t *)(local_47c.__wch + 0x20);
              local_494.__wch = _Var16.__wch;
              iVar19 = __libc_alloca_cutoff(local_478);
              pmVar10 = local_478;
              if (!(iVar19 == 0 && (mbstate_t *)0x1000 < local_478)) {
                iVar19 = -((uint)(local_47c.__wch + 0x27) & 0xfffffff8);
                local_478 = (void *)0x0;
                puVar1 = (undefined1 *)((int)puVar28 + iVar19 + 0x28);
                uVar23 = (uint)*local_450;
                _Var16.__wch = local_494.__wch;
                puVar28 = (uint *)((int)puVar28 + iVar19);
                local_494.__wch = (int)puVar1 + (int)pmVar10;
                goto LAB_41db21f6;
              }
              local_498.__wch = local_494.__wch;
              local_494.__wch = (uint)local_478;
              local_478 = malloc((size_t)local_478);
              if (local_478 == (void *)0x0) goto LAB_41db1514;
              uVar23 = (uint)*local_450;
              local_494.__wch = (int)local_478 + (int)local_494.__wchb;
              _Var16.__wch = local_498.__wch;
            }
            else {
              if (uVar23 - 0x30 < 10) {
                local_498.__wch = _Var16.__wch;
                local_450 = local_450 + 1;
                local_47c.__wch = FUN_41daf914(&local_450);
                _Var16.__wch = local_498.__wch;
                if ((mbstate_t *)local_47c.__wch == (mbstate_t *)0xffffffff) {
                  local_454[2] = 0x4b;
                  break;
                }
                goto LAB_41db29ac;
              }
              local_47c.__wch = 0;
              local_450 = local_450 + 1;
            }
LAB_41db21f6:
            pbVar5 = local_450;
            switch(uVar23) {
            case 0x20:
            case 0x21:
            case 0x22:
            case 0x23:
            case 0x24:
            case 0x26:
            case 0x27:
            case 0x28:
            case 0x29:
            case 0x2a:
            case 0x2b:
            case 0x2c:
            case 0x2d:
            case 0x2e:
            case 0x2f:
            case 0x30:
            case 0x31:
            case 0x32:
            case 0x33:
            case 0x34:
            case 0x35:
            case 0x36:
            case 0x37:
            case 0x38:
            case 0x39:
            case 0x3a:
            case 0x3b:
            case 0x3c:
            case 0x3d:
            case 0x3e:
            case 0x3f:
            case 0x40:
            case 0x42:
            case 0x44:
            case 0x48:
            case 0x49:
            case 0x4a:
            case 0x4b:
            case 0x4d:
            case 0x4e:
            case 0x4f:
            case 0x50:
            case 0x51:
            case 0x52:
            case 0x54:
            case 0x55:
            case 0x56:
            case 0x57:
            case 0x59:
            case 0x5b:
            case 0x5c:
            case 0x5d:
            case 0x5e:
            case 0x5f:
            case 0x60:
            case 0x62:
            case 0x6b:
            case 0x72:
            case 0x76:
            case 0x77:
            case 0x79:
              break;
            case 0x25:
              goto switchD_41db1658_caseD_41db2338;
            case 0x41:
            case 0x61:
              goto switchD_41db1658_caseD_41db1d22;
            case 0x43:
              goto switchD_41db1658_caseD_41db16c0;
            case 0x45:
            case 0x46:
            case 0x47:
            case 0x65:
            case 0x66:
            case 0x67:
              goto switchD_41db1658_caseD_41db1db8;
            case 0x4c:
            case 0x71:
              goto switchD_41db1658_caseD_41db22ba;
            case 0x53:
            case 0x73:
              goto switchD_41db1658_caseD_41db1994;
            case 0x58:
            case 0x78:
              goto switchD_41db1658_caseD_41db1e5e;
            case 0x5a:
            case 0x7a:
              goto switchD_41db1658_caseD_41db2104;
            case 99:
              goto switchD_41db1658_caseD_41db1c96;
            case 100:
            case 0x69:
              goto switchD_41db1658_caseD_41db235c;
            case 0x68:
              goto switchD_41db1658_caseD_41db2192;
            case 0x6a:
              goto switchD_41db1658_caseD_41db2396;
            case 0x6c:
              goto switchD_41db1658_caseD_41db22fc;
            case 0x6d:
              goto switchD_41db1658_caseD_41db20b0;
            case 0x6e:
              goto switchD_41db1658_caseD_41db201e;
            case 0x6f:
              goto switchD_41db1658_caseD_41db2018;
            case 0x70:
              goto switchD_41db1658_caseD_41db2050;
            case 0x74:
              goto switchD_41db1658_caseD_41db20c6;
            case 0x75:
              goto switchD_41db1658_caseD_41db2126;
            default:
            }
            goto switchD_41db1658_caseD_41db18f8;
          case 0x41db2224:
switchD_41db1658_caseD_41db2224:
            local_498.__wch = 0;
            local_474.__wch = FUN_41daf914(&local_450);
            if ((mbstate_t *)0x7fffffde < local_474.__wch) {
              local_454[2] = 0x4b;
              break;
            }
            _Var16.__wch = local_498.__wch;
            if (0x3c7 < (int)local_474.__wch) {
              pmVar10 = (mbstate_t *)(local_474.__wch + 0x20);
              local_494.__wch = local_498.__wch;
              iVar19 = __libc_alloca_cutoff(pmVar10);
              if (iVar19 == 0 && (mbstate_t *)0x1000 < pmVar10) {
                local_478 = malloc((size_t)pmVar10);
                if (local_478 == (void *)0x0) goto LAB_41db1514;
                _Var16.__wch = local_494.__wch;
                local_494.__wch = (int)local_478 + (int)pmVar10;
              }
              else {
                iVar19 = -((uint)(local_474.__wch + 0x27) & 0xfffffff8);
                puVar1 = (undefined1 *)((int)puVar28 + iVar19 + 0x28);
                _Var16.__wch = local_494.__wch;
                puVar28 = (uint *)((int)puVar28 + iVar19);
                local_494.__wch = (int)puVar1 + (int)pmVar10;
              }
            }
            uVar23 = (uint)*local_450;
            if (uVar23 != 0x24) {
              pbVar5 = local_450;
              switch(*local_450) {
              case 0x20:
              case 0x21:
              case 0x22:
              case 0x23:
              case 0x24:
              case 0x26:
              case 0x27:
              case 0x28:
              case 0x29:
              case 0x2a:
              case 0x2b:
              case 0x2c:
              case 0x2d:
              case 0x2f:
              case 0x30:
              case 0x31:
              case 0x32:
              case 0x33:
              case 0x34:
              case 0x35:
              case 0x36:
              case 0x37:
              case 0x38:
              case 0x39:
              case 0x3a:
              case 0x3b:
              case 0x3c:
              case 0x3d:
              case 0x3e:
              case 0x3f:
              case 0x40:
              case 0x42:
              case 0x44:
              case 0x48:
              case 0x49:
              case 0x4a:
              case 0x4b:
              case 0x4d:
              case 0x4e:
              case 0x4f:
              case 0x50:
              case 0x51:
              case 0x52:
              case 0x54:
              case 0x55:
              case 0x56:
              case 0x57:
              case 0x59:
              case 0x5b:
              case 0x5c:
              case 0x5d:
              case 0x5e:
              case 0x5f:
              case 0x60:
              case 0x62:
              case 0x6b:
              case 0x72:
              case 0x76:
              case 0x77:
              case 0x79:
                break;
              case 0x25:
                goto switchD_41db1658_caseD_41db2338;
              case 0x2e:
                goto switchD_41db1658_caseD_41db21d0;
              case 0x41:
              case 0x61:
                goto switchD_41db1658_caseD_41db1d22;
              case 0x43:
                goto switchD_41db1658_caseD_41db16c0;
              case 0x45:
              case 0x46:
              case 0x47:
              case 0x65:
              case 0x66:
              case 0x67:
                goto switchD_41db1658_caseD_41db1db8;
              case 0x4c:
              case 0x71:
                goto switchD_41db1658_caseD_41db22ba;
              case 0x53:
              case 0x73:
                goto switchD_41db1658_caseD_41db1994;
              case 0x58:
              case 0x78:
                goto switchD_41db1658_caseD_41db1e5e;
              case 0x5a:
              case 0x7a:
                goto switchD_41db1658_caseD_41db2104;
              case 99:
                goto switchD_41db1658_caseD_41db1c96;
              case 100:
              case 0x69:
                goto switchD_41db1658_caseD_41db235c;
              case 0x68:
                goto switchD_41db1658_caseD_41db2192;
              case 0x6a:
                goto switchD_41db1658_caseD_41db2396;
              case 0x6c:
                goto switchD_41db1658_caseD_41db22fc;
              case 0x6d:
                goto switchD_41db1658_caseD_41db20b0;
              case 0x6e:
                goto switchD_41db1658_caseD_41db201e;
              case 0x6f:
                goto switchD_41db1658_caseD_41db2018;
              case 0x70:
                goto switchD_41db1658_caseD_41db2050;
              case 0x74:
                goto switchD_41db1658_caseD_41db20c6;
              case 0x75:
                goto switchD_41db1658_caseD_41db2126;
              default:
              }
              goto switchD_41db1658_caseD_41db18f8;
            }
            goto LAB_41db278c;
          case 0x41db22ba:
switchD_41db1658_caseD_41db22ba:
            pbVar5 = local_450 + 1;
            uVar23 = (uint)local_450[1];
            local_450 = pbVar5;
            if (0x5a < uVar23 - 0x20) {
              UNRECOVERED_JUMPTABLE_00 = (code *)0x41db18f8;
              goto LAB_41db22f0;
            }
            goto LAB_41db22de;
          case 0x41db22fc:
switchD_41db1658_caseD_41db22fc:
            pbVar5 = local_450 + 1;
            pbVar15 = local_450 + 1;
            uVar23 = (uint)*pbVar15;
            uVar27 = 1;
            local_450 = pbVar5;
            switch(*pbVar15) {
            case 0x20:
            case 0x21:
            case 0x22:
            case 0x23:
            case 0x24:
            case 0x26:
            case 0x27:
            case 0x28:
            case 0x29:
            case 0x2a:
            case 0x2b:
            case 0x2c:
            case 0x2d:
            case 0x2e:
            case 0x2f:
            case 0x30:
            case 0x31:
            case 0x32:
            case 0x33:
            case 0x34:
            case 0x35:
            case 0x36:
            case 0x37:
            case 0x38:
            case 0x39:
            case 0x3a:
            case 0x3b:
            case 0x3c:
            case 0x3d:
            case 0x3e:
            case 0x3f:
            case 0x40:
            case 0x42:
            case 0x44:
            case 0x48:
            case 0x49:
            case 0x4a:
            case 0x4b:
            case 0x4c:
            case 0x4d:
            case 0x4e:
            case 0x4f:
            case 0x50:
            case 0x51:
            case 0x52:
            case 0x54:
            case 0x55:
            case 0x56:
            case 0x57:
            case 0x59:
            case 0x5a:
            case 0x5b:
            case 0x5c:
            case 0x5d:
            case 0x5e:
            case 0x5f:
            case 0x60:
            case 0x62:
            case 0x68:
            case 0x6a:
            case 0x6b:
            case 0x71:
            case 0x72:
            case 0x74:
            case 0x76:
            case 0x77:
            case 0x79:
            case 0x7a:
              break;
            case 0x25:
              goto switchD_41db1658_caseD_41db2338;
            case 0x41:
            case 0x61:
              goto switchD_41db1658_caseD_41db1d22;
            case 0x43:
              goto switchD_41db1658_caseD_41db16c0;
            case 0x45:
            case 0x46:
            case 0x47:
            case 0x65:
            case 0x66:
            case 0x67:
              goto switchD_41db1658_caseD_41db1db8;
            case 0x53:
            case 0x73:
              goto switchD_41db1658_caseD_41db1994;
            case 0x58:
            case 0x78:
              goto switchD_41db1658_caseD_41db1e5e;
            case 99:
              goto switchD_41db1658_caseD_41db1c96;
            case 100:
            case 0x69:
              goto switchD_41db1658_caseD_41db235c;
            case 0x6c:
              goto switchD_41db1658_caseD_41db22ba;
            case 0x6d:
              goto switchD_41db1658_caseD_41db20b0;
            case 0x6e:
              goto switchD_41db1658_caseD_41db201e;
            case 0x6f:
              goto switchD_41db1658_caseD_41db2018;
            case 0x70:
              goto switchD_41db1658_caseD_41db2050;
            case 0x75:
              goto switchD_41db1658_caseD_41db2126;
            default:
            }
switchD_41db1658_caseD_41db18f8:
            local_450 = pbVar5;
            if (uVar23 != 0) {
LAB_41db278c:
              pcVar13 = local_4c4;
              piVar6 = (int *)puVar28;
              if (local_478 != (void *)0x0) {
                free(local_478);
              }
              goto LAB_41db1960;
            }
            local_454[2] = 0x16;
            break;
          case 0x41db2338:
switchD_41db1658_caseD_41db2338:
            local_450 = pbVar5;
            pcVar13 = param_1->_IO_write_ptr;
            if (pcVar13 < param_1->_IO_write_end) {
              param_1->_IO_write_ptr = pcVar13 + 1;
              *pcVar13 = '%';
            }
            else {
              iVar19 = __overflow(param_1,0x25);
              if (iVar19 == -1) break;
            }
            if (pbVar24 != (byte *)0x7fffffff) {
              pbVar24 = pbVar24 + 1;
              goto LAB_41db1752;
            }
            break;
          case 0x41db235c:
switchD_41db1658_caseD_41db235c:
            local_450 = pbVar5;
            if ((mbstate_t *)local_480.__wch == (mbstate_t *)0x0) {
              if (local_4c0 == 0) {
                if ((mbstate_t *)_Var16.__wch == (mbstate_t *)0x0) {
                  wVar22 = *(wchar_t *)local_458.__wch;
                }
                else {
                  wVar22 = (wchar_t)(short)*(wchar_t *)local_458.__wch;
                }
              }
              else {
                wVar22 = (wchar_t)(char)*(wchar_t *)local_458.__wch;
              }
              local_458.__wch = local_458.__wch + 4;
              wVar9 = (wVar22 ^ wVar22 >> 0x1f) - (wVar22 >> 0x1f);
              local_480.__wch = (uint)wVar22 >> 0x1f;
              local_498.__wch = (uint)&DAT_0000000a;
              goto LAB_41db2072;
            }
            local_498.__wch = (uint)&DAT_0000000a;
            puVar20 = (uint *)((uint)(local_458.__wch + 7) & 0xfffffff8);
            uVar21 = puVar20[1];
            uVar27 = (int)uVar21 >> 0x1f;
            local_480.__wch = uVar21 >> 0x1f;
            local_4c0 = (uVar27 ^ *puVar20) - uVar27;
            uStack_4bc = ((uVar27 ^ uVar21) - uVar27) - (uint)((uVar27 ^ *puVar20) < uVar27);
            goto LAB_41db1e86;
          case 0x41db2396:
switchD_41db1658_caseD_41db2396:
            pbVar5 = local_450 + 1;
            uVar23 = (uint)local_450[1];
            local_450 = pbVar5;
            if (0x5a < uVar23 - 0x20) {
              UNRECOVERED_JUMPTABLE_00 = local_4c8;
              goto LAB_41db22f0;
            }
LAB_41db22de:
            UNRECOVERED_JUMPTABLE_00 =
                 (code *)((&switchD_41db2190::switchdataD_41e3f500)
                          [*(byte *)((int)&UINT_41e3f2a4 + uVar23)] + 0x41db18f8);
LAB_41db22f0:
            local_480.__wch = 1;
                    /* WARNING: Could not recover jumptable at 0x41db22fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            pbVar5 = (byte *)(*UNRECOVERED_JUMPTABLE_00)();
            return pbVar5;
          }
          if (local_478 == (void *)0x0) goto LAB_41db1514;
          pbVar24 = (byte *)0xffffffff;
          free(local_478);
          goto LAB_41db1518;
        }
        local_484 = DAT_41e645a0;
        local_4ac = (char *)0xffffffff;
        piVar6 = (int *)local_4f0;
      }
      else {
        local_484 = (char *)0x0;
        local_4ac = (char *)0xffffffff;
        local_4b4 = (char *)0x0;
      }
LAB_41db1960:
      iVar14 = local_470;
      iVar19 = local_488;
      piVar6[6] = (int)local_4ac;
      pcVar4 = local_484;
      pcVar2 = local_4b4;
      piVar6[5] = iVar19;
      piVar6[1] = (int)pbVar24;
      piVar6[2] = (int)pcVar4;
      pbVar5 = local_460;
      p_Var3 = local_48c;
      piVar6[8] = iVar14;
      piVar6[7] = (int)pcVar2;
      piVar6[3] = (int)pbVar5;
      *piVar6 = (int)p_Var3->__wchb;
      _Var16.__wch = local_458.__wch;
      piVar6[4] = (int)acStack_410;
      pbVar24 = (byte *)FUN_41dafc2c(param_1,param_2,pcVar13,_Var16.__wch);
    }
  }
  else {
LAB_41db1514:
    pbVar24 = (byte *)0xffffffff;
  }
LAB_41db1518:
  if (-1 < param_1->_flags << 0x10) {
    piVar6 = param_1->_lock;
    iVar19 = piVar6[1];
    piVar6[1] = iVar19 + -1;
    if (iVar19 + -1 == 0) {
      piVar6[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar19 = *piVar6;
        bVar29 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar29);
      *piVar6 = 0;
      if (1 < iVar19) {
        FUN_41d88d10(piVar6,0x81,1);
      }
    }
  }
  if (local_464 != 0) {
    (*(code *)(DAT_41e64664 ^ *(uint *)local_45c[0x34]))(&local_434,0);
  }
  return pbVar24;
code_r0x41db17b8:
  pbVar24 = pbVar24 + iVar19;
  if (*local_450 == 0) goto LAB_41db1518;
  goto LAB_41db15f0;
}
