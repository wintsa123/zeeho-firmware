// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __aeabi_idivmod、memcpy、FUN_4153e31c、FUN_4153e3ac、FUN_4153f230，操作全局量 LAB_41522aa0、DAT_416501e0，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_415226b4
// 地址：0x415226b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415226b4(int *param_1,ushort *param_2,ushort *param_3,int param_4,int *param_5,uint param_6,
                uint *param_7,int param_8,int param_9)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  ushort *puVar8;
  int extraout_r1;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  ushort *puVar16;
  uint *puVar17;
  uint *puVar18;
  ushort *puVar19;
  ushort *puVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint *puVar27;
  uint *puVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  uint *puVar34;
  ushort *puVar35;
  int iVar36;
  uint uVar37;
  int *piVar38;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  ushort *local_2008;
  uint local_2004;
  uint local_1ffc;
  uint local_1ff8;
  int local_1fe8;
  ushort *local_1fe0;
  ushort *local_1fd4;
  uint *local_1fc8;
  int local_1fb0;
  uint *local_1fa4;
  uint local_1f90;
  int local_1f74;
  uint local_1f70;
  ushort *local_1f6c;
  int local_1f68 [1000];
  undefined4 local_fc8;
  uint local_fc4;
  int *local_fc0;
  ushort *local_fbc;
  int local_fb8;
  int local_fb4;
  int local_fb0;
  undefined4 local_fac;
  undefined4 local_fa8;
  int local_fa4;
  uint local_fa0;
  uint local_f9c;
  undefined4 local_f98;

  puVar19 = (ushort *)param_1[1];
  puVar20 = (ushort *)param_1[2];
  iVar21 = *param_1;
  uVar22 = param_1[7] & 0x800;
  param_9 = param_9 + 1;
  __aeabi_idivmod(param_8 + -2,6);
  iVar23 = (param_8 + -2) - extraout_r1;
  uVar3 = iVar23 / 6;
  iVar24 = param_1[4];
  local_1fa4 = param_7 + 2;
  local_1fc8 = local_1fa4 + uVar3 * 3;
  uVar25 = (uint)*param_2;
  uVar13 = uVar25 - 0x85 & 0xffff;
  if (uVar13 < 2) {
    iVar9 = 6;
  }
  else if (uVar25 - 0x8a < 2) {
    iVar9 = 6;
  }
  else {
    iVar9 = 4;
  }
  local_1fe0 = param_2;
  if (*(short *)((int)param_2 + iVar9) == 0x7c) {
    uVar13 = 0;
    do {
      if (uVar13 < param_2[3]) {
        uVar13 = (uint)param_2[3];
      }
      param_2 = param_2 + param_2[1];
    } while (*param_2 == 0x77);
    if (uVar22 == 0) {
      uVar26 = uVar13;
      if (param_3 + -uVar13 < puVar19) {
        uVar26 = (int)param_3 - (int)puVar19 >> 1;
      }
      local_1fd4 = param_3 + -uVar26;
    }
    else {
      uVar26 = 0;
      local_1fd4 = param_3;
      while ((uVar13 != uVar26 && (puVar19 < local_1fd4))) {
        puVar35 = local_1fd4 + -1;
        if ((puVar19 < puVar35) && ((local_1fd4[-1] & 0xfc00) == 0xdc00)) {
          puVar35 = local_1fd4 + -2;
        }
        uVar26 = uVar26 + 1;
        local_1fd4 = puVar35;
      }
    }
    if (local_1fd4 < (ushort *)param_1[3]) {
      param_1[3] = (int)local_1fd4;
    }
    puVar27 = local_1fc8;
    uVar13 = 0;
    do {
      uVar1 = local_1fe0[3];
      puVar28 = puVar27;
      uVar25 = uVar13;
      if ((int)(uint)uVar1 <= (int)uVar26) {
        uVar25 = uVar13 + 1;
        if ((int)uVar3 <= (int)uVar13) {
          return -0x13;
        }
        *puVar27 = -((int)local_1fe0 - iVar21 >> 1) - 4;
        puVar27[1] = 0;
        puVar28 = puVar27 + 3;
        puVar27[2] = uVar26 - uVar1;
      }
      local_1fe0 = local_1fe0 + local_1fe0[1];
      puVar27 = puVar28;
      uVar13 = uVar25;
    } while (*local_1fe0 == 0x77);
  }
  else {
    local_1fd4 = param_3;
    if ((param_9 == 1) && (param_1[6] << 0xe < 0)) {
      do {
        local_1fe0 = local_1fe0 + local_1fe0[1];
      } while (*local_1fe0 == 0x77);
      uVar25 = param_7[1];
      if (*param_7 == 0) {
        memcpy(local_1fc8,local_1fa4,uVar25 * 0xc);
      }
    }
    else {
      if (uVar13 < 2) {
        iVar9 = 1;
      }
      else if (uVar25 - 0x8a < 2) {
        iVar9 = 1;
      }
      else {
        iVar9 = 0;
      }
      iVar9 = iVar9 + 2;
      uVar13 = 0;
      puVar27 = local_1fc8;
      do {
        uVar25 = uVar13 + 1;
        if ((int)uVar3 <= (int)uVar13) {
          return -0x13;
        }
        *puVar27 = iVar9 + ((int)local_1fe0 - iVar21 >> 1);
        puVar27[1] = 0;
        local_1fe0 = local_1fe0 + local_1fe0[1];
        iVar9 = 2;
        uVar13 = uVar25;
        puVar27 = puVar27 + 3;
      } while (*local_1fe0 == 0x77);
    }
  }
  bVar39 = uVar22 != 0;
  param_6 = param_6 & 0xfffffffe;
  iVar29 = iVar24 + 0x340;
  iVar30 = iVar24 + 0x100;
  *param_7 = 0;
  local_1fe8 = -1;
  iVar9 = (int)puVar20 - (int)puVar19 >> 1;
  iVar14 = (int)local_1fd4 - (int)puVar19 >> 1;
  local_2008 = local_1fd4;
  bVar4 = false;
  do {
    puVar27 = local_1fa4;
    param_7[1] = uVar25;
    *param_7 = *param_7 ^ 1;
    puVar28 = local_1fc8 + uVar25 * 3;
    if (local_2008 < puVar20) {
      uVar13 = (uint)*local_2008;
      if ((uVar22 == 0) || ((uVar13 & 0xfffffc00) != 0xd800)) {
        local_1ff8 = 1;
      }
      else {
        uVar13 = ((uVar13 & 0x3ff) << 10 | local_2008[1] & 0x3ff) + 0x10000;
        local_1ff8 = 2;
      }
    }
    else {
      uVar13 = 0xffffffff;
      local_1ff8 = 0;
    }
    uVar26 = uVar13;
    if ((int)uVar13 < 0) {
      uVar26 = uVar13 + 0x7f;
    }
    uVar15 = uVar13 & 0x7f;
    iVar31 = (int)uVar26 >> 7;
    if (-1 < (int)-uVar13) {
      uVar15 = -(-uVar13 & 0x7f);
    }
    bVar6 = false;
    local_1f90 = 0;
    bVar5 = false;
    uVar26 = 0;
    for (local_1fb0 = 0; local_1fb0 < (int)uVar25; local_1fb0 = local_1fb0 + 1) {
      puVar34 = local_1fc8 + local_1fb0 * 3;
      local_2004 = local_1fc8[local_1fb0 * 3];
      if ((int)local_2004 < 0) {
        uVar32 = puVar34[2];
        if ((int)uVar32 < 1) {
          local_2004 = -local_2004;
          *puVar34 = local_2004;
          goto LAB_41522aa0;
        }
        if ((int)uVar3 <= (int)uVar26) {
          return -0x13;
        }
        *local_1fa4 = local_2004;
        uVar10 = puVar34[1];
        local_1fa4[2] = uVar32 - 1;
        local_1fa4[1] = uVar10;
        if (bVar4) {
          bVar5 = bVar4;
        }
        uVar32 = uVar26 + 1;
        local_1fa4 = local_1fa4 + 3;
        goto switchD_41522b40_caseD_a2;
      }
LAB_41522aa0:
      puVar17 = local_1fc8 + 1;
      for (iVar7 = 0; uVar32 = uVar26, local_1fb0 != iVar7; iVar7 = iVar7 + 1) {
        if (puVar17[-1] == local_2004) {
          if (*puVar17 == puVar34[1]) goto switchD_41522b40_caseD_a2;
        }
        puVar17 = puVar17 + 3;
      }
      puVar35 = (ushort *)(iVar21 + local_2004 * 2);
      local_1ffc = (uint)*(ushort *)(iVar21 + local_2004 * 2);
      if ((local_1ff8 == 0) && ((&DAT_416501e0)[local_1ffc] != '\0')) {
        bVar4 = true;
      }
      uVar10 = (uint)(byte)(&DAT_41650282)[local_1ffc];
      if (uVar10 == 0) {
        uVar33 = 0xffffffff;
        iVar7 = 0;
      }
      else {
        uVar33 = (uint)puVar35[uVar10];
        if ((uVar22 == 0) || ((uVar33 & 0xfffffc00) != 0xd800)) {
          if (0x54 < local_1ffc) {
            switch(uVar33) {
            case 0xe:
              goto LAB_41523418;
            case 0xf:
            case 0x10:
              local_1ffc = local_1ffc + 300;
              break;
            case 0x11:
              local_1ffc = local_1ffc + 0x154;
              uVar33 = 0x11;
              break;
            case 0x12:
            case 0x13:
              local_1ffc = local_1ffc + 0x168;
              break;
            case 0x14:
            case 0x15:
              local_1ffc = local_1ffc + 0x17c;
              break;
            case 0x16:
              local_1ffc = local_1ffc + 0x140;
              uVar33 = 0x16;
            }
          }
          iVar7 = 1;
        }
        else {
          iVar7 = 2;
          uVar33 = ((uVar33 & 0x3ff) << 10 | puVar35[uVar10 + 1] & 0x3ff) + 0x10000;
        }
      }
      switch(local_1ffc) {
      case 1:
        if (local_2008 == puVar19) {
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          puVar28[1] = 0;
          *puVar28 = local_2004 + 1;
          puVar28 = puVar28 + 3;
          uVar25 = uVar25 + 1;
        }
        break;
      case 2:
        if (puVar19 + param_4 == local_2008) {
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          puVar28[1] = 0;
          *puVar28 = local_2004 + 1;
          puVar28 = puVar28 + 3;
          uVar25 = uVar25 + 1;
        }
        break;
      default:
LAB_41523418:
        return -0x10;
      case 4:
      case 5:
        if (puVar19 < local_2008) {
          puVar35 = local_2008 + -1;
          if (puVar35 < (ushort *)param_1[3]) {
            param_1[3] = (int)puVar35;
          }
          if ((uVar22 != 0) && ((local_2008[-1] & 0xfc00) == 0xdc00)) {
            puVar35 = local_2008 + -2;
          }
          uVar10 = (uint)*puVar35;
          if ((uVar22 != 0) && ((uVar10 & 0xfffffc00) == 0xd800)) {
            uVar10 = ((uVar10 & 0x3ff) << 10 | puVar35[1] & 0x3ff) + 0x10000;
          }
          uVar33 = local_1ff8;
          if ((param_1[7] & 0x20000000U) == 0) {
            uVar26 = 0;
            if (uVar10 < 0x100) {
              uVar26 = (*(byte *)(iVar29 + uVar10) & 0x1f) >> 4;
            }
            if (local_1ff8 != 0) goto LAB_41523ba8;
          }
          else {
            if (uVar10 == 0x5f) {
              uVar26 = 1;
            }
            else {
              uVar26 = (uint)((*(uint *)(&DAT_41650d24 +
                                        (uint)(byte)(&DAT_4165fbb1)
                                                    [(uint)*(ushort *)
                                                            (&DAT_41650eb0 +
                                                            ((uVar10 & 0x7f) +
                                                            (uint)(byte)(&DAT_4165d9b0)
                                                                        [(int)uVar10 >> 7] * 0x80) *
                                                            2) * 8] * 4) & 0xfffffffd) == 1);
            }
            if (local_1ff8 != 0) goto LAB_41523bca;
          }
        }
        else {
          if (local_1ff8 == 0) {
            uVar26 = 0;
          }
          else {
            uVar26 = 0;
            if ((param_1[7] & 0x20000000U) != 0) {
              uVar26 = 0;
LAB_41523bca:
              if (uVar13 == 0x5f) {
                uVar33 = 1;
              }
              else {
                uVar33 = (uint)((*(uint *)(&DAT_41650d24 +
                                          (uint)(byte)(&DAT_4165fbb1)
                                                      [(uint)*(ushort *)
                                                              (&DAT_41650eb0 +
                                                              (uVar15 + (uint)(byte)(&DAT_4165d9b0)
                                                                                    [iVar31] * 0x80)
                                                              * 2) * 8] * 4) & 0xfffffffd) == 1);
              }
              goto LAB_41523c0a;
            }
LAB_41523ba8:
            if (uVar13 < 0x100) {
              uVar33 = (*(byte *)(iVar29 + uVar13) & 0x1f) >> 4;
              goto LAB_41523c0a;
            }
          }
          uVar33 = 0;
        }
LAB_41523c0a:
        if ((uint)(local_1ffc == 4) != ((uVar26 ^ uVar33) & 1)) {
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          puVar28[1] = 0;
          *puVar28 = local_2004 + 1;
          puVar28 = puVar28 + 3;
          uVar25 = uVar25 + 1;
        }
        break;
      case 6:
      case 8:
      case 10:
        if (local_1ff8 != 0) {
          if (uVar13 < 0x100) {
            if ((&DAT_41650332)[local_1ffc] ==
                (*(byte *)(iVar29 + uVar13) & (&DAT_41650324)[local_1ffc])) break;
          }
          if ((int)uVar3 <= (int)uVar26) {
            return -0x13;
          }
          local_1fa4[1] = 0;
          *local_1fa4 = local_2004 + 1;
          uVar32 = uVar26 + 1;
          local_1fa4 = local_1fa4 + 3;
        }
        break;
      case 7:
      case 9:
      case 0xb:
        if (local_1ff8 != 0) {
          if (uVar13 < 0x100) {
            if ((&DAT_41650332)[local_1ffc] !=
                (*(byte *)(iVar29 + uVar13) & (&DAT_41650324)[local_1ffc])) {
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              local_1fa4[1] = 0;
              *local_1fa4 = local_2004 + 1;
              uVar32 = uVar26 + 1;
              local_1fa4 = local_1fa4 + 3;
            }
          }
        }
        break;
      case 0xc:
        if (local_1ff8 != 0) {
          puVar35 = (ushort *)param_1[2];
          if (param_1[8] == 0) {
            if ((puVar35 + -param_1[9] < local_2008) || (*local_2008 != *(ushort *)(param_1 + 10)))
            {
              bVar40 = true;
            }
            else {
              bVar40 = false;
              if ((param_1[9] != 1) &&
                 (bVar40 = false, local_2008[1] != *(ushort *)((int)param_1 + 0x2a))) {
                bVar40 = true;
              }
            }
          }
          else if (local_2008 < puVar35) {
            iVar7 = FUN_4153e31c(local_2008,param_1[8],puVar35,param_1 + 9,bVar39);
            bVar40 = iVar7 == 0;
          }
          else {
            bVar40 = true;
          }
          if (bVar40) {
            if ((((local_2008 + 1 < (ushort *)param_1[2]) || (-1 < param_1[6] << 4)) ||
                (param_1[8] != 0)) || ((param_1[9] != 2 || (*(ushort *)(param_1 + 10) != uVar13))))
            {
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              local_1fa4[1] = 0;
              *local_1fa4 = local_2004 + 1;
              uVar32 = uVar26 + 1;
              local_1fa4 = local_1fa4 + 3;
            }
            else {
              bVar4 = true;
              bVar6 = true;
            }
          }
        }
        break;
      case 0xd:
        if (local_1ff8 != 0) {
          if ((int)uVar3 <= (int)uVar26) {
            return -0x13;
          }
          local_1fa4[1] = 0;
          *local_1fa4 = local_2004 + 1;
          uVar32 = uVar26 + 1;
          local_1fa4 = local_1fa4 + 3;
        }
        break;
      case 0xf:
      case 0x10:
        if (local_1ff8 == 0) break;
        iVar7 = (uint)*(ushort *)
                       (&DAT_41650eb0 + (uVar15 + (uint)(byte)(&DAT_4165d9b0)[iVar31] * 0x80) * 2) *
                8;
        switch(puVar35[1]) {
        case 0:
          goto switchD_41523c7e_caseD_0;
        case 1:
          if ((byte)(&DAT_4165fbb1)[iVar7] == 5) goto switchD_41523c7e_caseD_0;
          if ((byte)(&DAT_4165fbb1)[iVar7] - 8 < 2) {
            bVar40 = true;
          }
          else {
            bVar40 = false;
          }
          break;
        case 2:
          uVar1 = puVar35[2];
          uVar10 = *(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar7] * 4);
          goto LAB_41523ce0;
        case 3:
          bVar2 = (&DAT_4165fbb1)[iVar7];
          goto LAB_41523cec;
        case 4:
          bVar2 = (&DAT_4165fbb0)
                  [(uint)*(ushort *)
                          (&DAT_41650eb0 + (uVar15 + (uint)(byte)(&DAT_4165d9b0)[iVar31] * 0x80) * 2
                          ) * 8];
LAB_41523cec:
          uVar10 = (uint)bVar2;
          uVar1 = puVar35[2];
LAB_41523ce0:
          bVar40 = uVar10 == uVar1;
          break;
        case 5:
          bVar40 = (*(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar7] * 4) & 0xfffffffd)
                   == 1;
          break;
        case 6:
        case 7:
          if (uVar13 != 0x180e) {
            if (uVar13 < 0x180f) {
              if (uVar13 != 0x85) {
                if (uVar13 < 0x86) {
                  if (0xd < uVar13) {
                    bVar40 = uVar13 == 0x20;
                    goto LAB_41523d30;
                  }
                  if (uVar13 < 9) goto LAB_41523d58;
                }
                else if (uVar13 != 0xa0) {
                  bVar40 = uVar13 == 0x1680;
LAB_41523d30:
                  if (!bVar40) {
LAB_41523d58:
                    bVar40 = *(int *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar7] * 4) == 6;
                    break;
                  }
                }
              }
            }
            else if (uVar13 != 0x202f) {
              if (uVar13 < 0x2030) {
                if (uVar13 < 0x200b) {
                  if (uVar13 < 0x2000) goto LAB_41523d58;
                }
                else if (1 < uVar13 - 0x2028) goto LAB_41523d58;
              }
              else if (uVar13 != 0x205f) {
                bVar40 = uVar13 == 0x3000;
                goto LAB_41523d30;
              }
            }
          }
          goto switchD_41523c7e_caseD_0;
        case 8:
          bVar40 = true;
          if ((*(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar7] * 4) & 0xfffffffd) != 1)
          {
            bVar40 = uVar13 == 0x5f;
          }
          break;
        case 9:
          puVar34 = (uint *)(&UNK_41660f44 + (uint)puVar35[2] * 4);
          do {
            puVar34 = puVar34 + 1;
            if (uVar13 < *puVar34) {
              bVar40 = false;
              goto LAB_41523c9e;
            }
          } while (*puVar34 != uVar13);
switchD_41523c7e_caseD_0:
          bVar40 = true;
          break;
        case 10:
          if (((uVar13 == 0x24) || ((uVar13 & 0xffffffdf) == 0x40)) || (uVar13 - 0xa0 < 0xd760))
          goto switchD_41523c7e_caseD_0;
          bVar40 = 0xdfff < uVar13;
          break;
        default:
          bVar40 = local_1ffc != 0x10;
        }
LAB_41523c9e:
        if ((local_1ffc == 0x10) == bVar40) {
          if ((int)uVar3 <= (int)uVar26) {
            return -0x13;
          }
          local_1fa4[1] = 0;
          *local_1fa4 = local_2004 + 3;
          uVar32 = uVar26 + 1;
          local_1fa4 = local_1fa4 + 3;
        }
        break;
      case 0x11:
        if (local_1ff8 != 0) {
          if (uVar13 == 0xd) {
            uVar32 = uVar26 + 1;
            if (local_2008 + 1 < puVar20) {
              if (local_2008[1] == 10) {
                if ((int)uVar3 <= (int)uVar26) {
                  return -0x13;
                }
                *local_1fa4 = ~local_2004;
                local_1fa4[1] = 0;
                local_1fa4[2] = 1;
                local_1fa4 = local_1fa4 + 3;
              }
              else {
                if ((int)uVar3 <= (int)uVar26) {
                  return -0x13;
                }
                local_1fa4[1] = 0;
                *local_1fa4 = local_2004 + 1;
                local_1fa4 = local_1fa4 + 3;
              }
            }
            else {
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              local_1fa4[1] = 0;
              if ((param_1[6] & 0x8000000U) != 0) {
                bVar5 = true;
              }
              *local_1fa4 = local_2004 + 1;
              local_1fa4 = local_1fa4 + 3;
            }
          }
          else {
            if (uVar13 < 0xe) {
              if (uVar13 != 10) {
                uVar10 = uVar13 - 0xb;
                goto LAB_41525476;
              }
            }
            else {
              if (uVar13 != 0x85) {
                uVar10 = uVar13 - 0x2028;
LAB_41525476:
                if (1 < uVar10) break;
              }
              if (param_1[6] << 8 < 0) break;
            }
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            local_1fa4[1] = 0;
            *local_1fa4 = local_2004 + 1;
            uVar32 = uVar26 + 1;
            local_1fa4 = local_1fa4 + 3;
          }
        }
        break;
      case 0x12:
        if (local_1ff8 != 0) {
          if (uVar13 != 0x180e) {
            if (uVar13 < 0x180f) {
              if (uVar13 != 0xa0) {
                if (uVar13 < 0xa1) {
                  if (uVar13 == 9) break;
                  bVar40 = uVar13 == 0x20;
                }
                else {
                  bVar40 = uVar13 == 0x1680;
                }
                goto LAB_415255fa;
              }
            }
            else if (uVar13 != 0x205f) {
              if (uVar13 < 0x2060) {
                if (0x200a < uVar13) {
                  bVar40 = uVar13 == 0x202f;
                  goto LAB_415255fa;
                }
                if (0x1fff < uVar13) break;
              }
              else {
                bVar40 = uVar13 == 0x3000;
LAB_415255fa:
                if (bVar40) break;
              }
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              local_1fa4[1] = 0;
              *local_1fa4 = local_2004 + 1;
              uVar32 = uVar26 + 1;
              local_1fa4 = local_1fa4 + 3;
            }
          }
        }
        break;
      case 0x13:
        if (local_1ff8 != 0) {
          if (uVar13 != 0x180e) {
            if (uVar13 < 0x180f) {
              if (uVar13 != 0xa0) {
                if (uVar13 < 0xa1) {
                  if (uVar13 == 9) goto LAB_4152569e;
                  bVar40 = uVar13 == 0x20;
                }
                else {
                  bVar40 = uVar13 == 0x1680;
                }
                goto LAB_41525678;
              }
            }
            else if (uVar13 != 0x205f) {
              if (uVar13 < 0x2060) {
                if (uVar13 < 0x200b) {
                  if (uVar13 < 0x2000) break;
                  goto LAB_4152569e;
                }
                bVar40 = uVar13 == 0x202f;
              }
              else {
                bVar40 = uVar13 == 0x3000;
              }
LAB_41525678:
              if (!bVar40) break;
            }
          }
LAB_4152569e:
          if ((int)uVar3 <= (int)uVar26) {
            return -0x13;
          }
          local_1fa4[1] = 0;
          *local_1fa4 = local_2004 + 1;
          uVar32 = uVar26 + 1;
          local_1fa4 = local_1fa4 + 3;
        }
        break;
      case 0x14:
        if (local_1ff8 != 0) {
          if (uVar13 != 0x85) {
            if (uVar13 < 0x86) {
              bVar41 = 2 < uVar13 - 10;
              bVar40 = uVar13 - 10 == 3;
            }
            else {
              bVar41 = uVar13 != 0x2028;
              bVar40 = uVar13 == 0x2029;
            }
            if (bVar41 && !bVar40) {
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              local_1fa4[1] = 0;
              *local_1fa4 = local_2004 + 1;
              uVar32 = uVar26 + 1;
              local_1fa4 = local_1fa4 + 3;
            }
          }
        }
        break;
      case 0x15:
        if (local_1ff8 != 0) {
          if (uVar13 != 0x85) {
            if (uVar13 < 0x86) {
              bVar41 = 2 < uVar13 - 10;
              bVar40 = uVar13 - 10 == 3;
            }
            else {
              bVar41 = uVar13 != 0x2028;
              bVar40 = uVar13 == 0x2029;
            }
            if (bVar41 && !bVar40) break;
          }
          if ((int)uVar3 <= (int)uVar26) {
            return -0x13;
          }
          local_1fa4[1] = 0;
          *local_1fa4 = local_2004 + 1;
          uVar32 = uVar26 + 1;
          local_1fa4 = local_1fa4 + 3;
        }
        break;
      case 0x16:
        if (local_1ff8 != 0) {
          uVar10 = 0;
          uVar32 = (uint)(byte)(&DAT_4165fbb2)
                               [(uint)*(ushort *)
                                       (&DAT_41650eb0 +
                                       ((short)(ushort)(byte)(&DAT_4165d9b0)[iVar31] * 0x80 + uVar15
                                       ) * 2) * 8];
          for (puVar35 = local_2008 + local_1ff8; puVar35 < puVar20; puVar35 = puVar35 + iVar7) {
            uVar33 = (uint)*puVar35;
            if ((uVar22 == 0) || ((uVar33 & 0xfffffc00) != 0xd800)) {
              iVar7 = 1;
            }
            else {
              iVar7 = 2;
              uVar33 = ((uVar33 & 0x3ff) << 10 | puVar35[1] & 0x3ff) + 0x10000;
            }
            if ((1 << (uint)(byte)(&DAT_4165fbb2)
                                  [(uint)*(ushort *)
                                          (&DAT_41650eb0 +
                                          ((short)(ushort)(byte)(&DAT_4165d9b0)[(int)uVar33 >> 7] *
                                           0x80 + (uVar33 & 0x7f)) * 2) * 8] &
                *(uint *)(&DAT_41650cf0 + uVar32 * 4)) == 0) goto LAB_415253d2;
            uVar10 = uVar10 + 1;
            uVar32 = (uint)(byte)(&DAT_4165fbb2)
                                 [(uint)*(ushort *)
                                         (&DAT_41650eb0 +
                                         ((short)(ushort)(byte)(&DAT_4165d9b0)[(int)uVar33 >> 7] *
                                          0x80 + (uVar33 & 0x7f)) * 2) * 8];
          }
          if ((param_1[6] & 0x8000000U) != 0) {
            bVar5 = true;
          }
LAB_415253d2:
          if ((int)uVar3 <= (int)uVar26) {
            return -0x13;
          }
          *local_1fa4 = ~local_2004;
          local_1fa4[1] = 0;
          local_1fa4[2] = uVar10;
          uVar32 = uVar26 + 1;
          local_1fa4 = local_1fa4 + 3;
        }
        break;
      case 0x17:
        if (local_1ff8 == 0) {
          if (param_1[6] << 4 < 0) {
            bVar4 = true;
          }
          else {
LAB_41523780:
            if ((int)uVar3 <= (int)uVar25) {
              return -0x13;
            }
            puVar28[1] = 0;
            *puVar28 = local_2004 + 1;
            puVar28 = puVar28 + 3;
            uVar25 = uVar25 + 1;
          }
        }
        else {
          puVar35 = (ushort *)param_1[2];
          if (param_1[8] == 0) {
            if (local_2008 <= puVar35 + -param_1[9]) {
              if (*local_2008 == *(ushort *)(param_1 + 10)) {
                if (param_1[9] != 1) {
                  if (local_2008[1] != *(ushort *)((int)param_1 + 0x2a)) break;
                }
LAB_415237c4:
                if (local_2008 == puVar20 + -param_1[9]) goto LAB_41523780;
              }
            }
          }
          else if (local_2008 < puVar35) {
            iVar7 = FUN_4153e31c(local_2008,param_1[8],puVar35,param_1 + 9,bVar39);
            if (iVar7 != 0) goto LAB_415237c4;
          }
        }
        break;
      case 0x18:
        if (puVar20 <= local_2008) {
          if ((param_1[6] & 0x8000000U) == 0) {
            if ((int)uVar3 <= (int)uVar25) {
              return -0x13;
            }
            *puVar28 = local_2004 + 1;
            puVar28[1] = 0;
            puVar28 = puVar28 + 3;
            uVar25 = uVar25 + 1;
          }
          else {
            bVar4 = true;
          }
        }
        break;
      case 0x19:
        if (-1 < param_1[6] << 0x17) {
          if (local_1ff8 == 0) {
            if (param_1[6] << 4 < 0) {
              bVar4 = true;
            }
            else {
LAB_41523812:
              if ((int)uVar3 <= (int)uVar25) {
                return -0x13;
              }
              puVar28[1] = 0;
              *puVar28 = local_2004 + 1;
              puVar28 = puVar28 + 3;
              uVar25 = uVar25 + 1;
            }
          }
          else {
            if (-1 < param_1[7] << 0x1a) {
              puVar35 = (ushort *)param_1[2];
              if (param_1[8] == 0) {
                if (((local_2008 <= puVar35 + -param_1[9]) &&
                    (*local_2008 == *(ushort *)(param_1 + 10))) &&
                   ((param_1[9] == 1 || (local_2008[1] == *(ushort *)((int)param_1 + 0x2a)))))
                goto LAB_41523858;
              }
              else if ((local_2008 < puVar35) &&
                      (iVar7 = FUN_4153e31c(local_2008,param_1[8],puVar35,param_1 + 9,bVar39),
                      iVar7 != 0)) {
LAB_41523858:
                if (local_2008 == puVar20 + -param_1[9]) goto LAB_41523812;
              }
            }
            if ((ushort *)param_1[2] <= local_2008 + 1) {
              if ((param_1[6] & 0x8008000U) != 0) {
                if (param_1[8] == 0) {
                  if (param_1[9] == 2) {
                    if (*(ushort *)(param_1 + 10) == uVar13) {
                      if (param_1[6] << 4 < 0) {
                        if ((int)uVar3 <= (int)uVar26) {
                          return -0x13;
                        }
                        *local_1fa4 = ~local_2004;
                        local_1fa4[1] = 0;
                        local_1fa4[2] = 1;
                        bVar5 = true;
                        uVar32 = uVar26 + 1;
                        local_1fa4 = local_1fa4 + 3;
                      }
                      else {
                        bVar4 = true;
                        bVar6 = true;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        break;
      case 0x1a:
        if (param_1[6] << 0x17 < 0) {
          puVar35 = (ushort *)param_1[2];
          if (param_1[8] == 0) {
            bVar40 = false;
            if ((local_2008 <= puVar35 + -param_1[9]) && (*local_2008 == *(ushort *)(param_1 + 10)))
            {
              if (param_1[9] == 1) {
                bVar40 = true;
              }
              else {
                bVar40 = local_2008[1] == *(ushort *)((int)param_1 + 0x2a);
              }
            }
          }
          else if (local_2008 < puVar35) {
            iVar7 = FUN_4153e31c(local_2008,param_1[8],puVar35,param_1 + 9,bVar39);
            bVar40 = false;
            if (iVar7 != 0) {
              bVar40 = true;
            }
          }
          else {
            bVar40 = false;
          }
          if (bVar40) {
            if ((int)uVar3 <= (int)uVar25) {
              return -0x13;
            }
            puVar28[1] = 0;
            *puVar28 = local_2004 + 1;
            puVar28 = puVar28 + 3;
            uVar25 = uVar25 + 1;
          }
        }
        else if (local_1ff8 == 0) {
          if (-1 < param_1[6] << 4) goto LAB_415238f6;
          bVar4 = true;
        }
        else if (param_1[7] << 0x1a < 0) {
LAB_4152393e:
          if ((ushort *)param_1[2] <= local_2008 + 1) {
            if ((param_1[6] & 0x8008000U) != 0) {
              if (param_1[8] == 0) {
                if (param_1[9] == 2) {
                  if (*(ushort *)(param_1 + 10) == uVar13) {
                    if (param_1[6] << 4 < 0) {
                      if ((int)uVar3 <= (int)uVar26) {
                        return -0x13;
                      }
                      *local_1fa4 = ~local_2004;
                      local_1fa4[1] = 0;
                      local_1fa4[2] = 1;
                      bVar5 = true;
                      uVar32 = uVar26 + 1;
                      local_1fa4 = local_1fa4 + 3;
                    }
                    else {
                      bVar4 = true;
                      bVar6 = true;
                    }
                  }
                }
              }
            }
          }
        }
        else {
          puVar35 = (ushort *)param_1[2];
          if (param_1[8] == 0) {
            if (((puVar35 + -param_1[9] < local_2008) || (*local_2008 != *(ushort *)(param_1 + 10)))
               || ((param_1[9] != 1 && (local_2008[1] != *(ushort *)((int)param_1 + 0x2a)))))
            goto LAB_4152393e;
          }
          else if ((puVar35 <= local_2008) ||
                  (iVar7 = FUN_4153e31c(local_2008,param_1[8],puVar35,param_1 + 9,bVar39),
                  iVar7 == 0)) goto LAB_4152393e;
LAB_415238f6:
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          puVar28[1] = 0;
          *puVar28 = local_2004 + 1;
          puVar28 = puVar28 + 3;
          uVar25 = uVar25 + 1;
        }
        break;
      case 0x1b:
        if (local_2008 == puVar19) {
          if ((param_1[6] & 0x80U) == 0) {
            if ((int)uVar3 <= (int)uVar25) {
              return -0x13;
            }
            *puVar28 = local_2004 + 1;
            puVar28[1] = 0;
            puVar28 = puVar28 + 3;
            uVar25 = uVar25 + 1;
          }
        }
        break;
      case 0x1c:
        if ((local_2008 == puVar19) && (-1 < param_1[6] << 0x18)) goto LAB_41523598;
        if (local_2008 != puVar20) {
          puVar35 = (ushort *)param_1[1];
          if (param_1[8] == 0) {
            iVar7 = param_1[9];
            if (puVar35 + iVar7 <= local_2008) {
              if (local_2008[-iVar7] == *(ushort *)(param_1 + 10)) {
                if (iVar7 != 1) {
                  if (local_2008[1 - iVar7] != *(ushort *)((int)param_1 + 0x2a)) break;
                }
LAB_41523598:
                if ((int)uVar3 <= (int)uVar25) {
                  return -0x13;
                }
                puVar28[1] = 0;
                *puVar28 = local_2004 + 1;
                puVar28 = puVar28 + 3;
                uVar25 = uVar25 + 1;
              }
            }
          }
          else if ((puVar35 < local_2008) &&
                  (iVar7 = FUN_4153e3ac(local_2008,param_1[8],puVar35,param_1 + 9,bVar39),
                  iVar7 != 0)) goto LAB_41523598;
        }
        break;
      case 0x1d:
        if (local_1ff8 != 0) {
          if (uVar13 == uVar33) {
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            local_1fa4[1] = 0;
            *local_1fa4 = iVar7 + local_2004 + 1;
            uVar32 = uVar26 + 1;
            local_1fa4 = local_1fa4 + 3;
          }
        }
        break;
      case 0x1e:
        if (local_1ff8 != 0) {
          if (uVar22 == 0) {
            uVar10 = uVar13;
            if (uVar13 < 0x100) {
              uVar10 = (uint)*(byte *)(iVar24 + uVar13);
            }
            if (uVar33 < 0x100) {
              uVar33 = (uint)*(byte *)(iVar24 + uVar33);
            }
            if (uVar10 == uVar33) {
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              local_1fa4[1] = 0;
              *local_1fa4 = local_2004 + 2;
              uVar32 = uVar26 + 1;
              local_1fa4 = local_1fa4 + 3;
            }
          }
          else if (uVar13 == uVar33) {
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            local_1fa4[1] = 0;
            *local_1fa4 = iVar7 + local_2004 + 1;
            uVar32 = uVar26 + 1;
            local_1fa4 = local_1fa4 + 3;
          }
          else {
            if (uVar13 < 0x80) {
              uVar10 = (uint)*(byte *)(iVar30 + uVar13);
            }
            else {
              uVar10 = *(int *)(&LAB_4165fbb4 +
                               (uint)*(ushort *)
                                      (&DAT_41650eb0 +
                                      (uVar15 + (uint)(byte)(&DAT_4165d9b0)[iVar31] * 0x80) * 2) * 8
                               ) + uVar13;
            }
            if (uVar33 == uVar10) {
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              local_1fa4[1] = 0;
              *local_1fa4 = iVar7 + local_2004 + 1;
              uVar32 = uVar26 + 1;
              local_1fa4 = local_1fa4 + 3;
            }
          }
        }
        break;
      case 0x1f:
        if (local_1ff8 != 0) {
          if (uVar13 != uVar33) {
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            local_1fa4[1] = 0;
            *local_1fa4 = iVar7 + local_2004 + 1;
            uVar32 = uVar26 + 1;
            local_1fa4 = local_1fa4 + 3;
          }
        }
        break;
      case 0x20:
        if (local_1ff8 != 0) {
          if (uVar22 == 0) {
            uVar10 = uVar33;
            if (uVar33 < 0x100) goto LAB_415257a6;
          }
          else {
            if (uVar33 < 0x80) {
LAB_415257a6:
              uVar10 = (uint)*(byte *)(iVar30 + uVar33);
            }
            else {
              uVar10 = uVar33;
              if ((int)uVar33 < 0) {
                uVar10 = uVar33 + 0x7f;
              }
              uVar11 = uVar33 & 0x7f;
              if (-1 < (int)-uVar33) {
                uVar11 = -(-uVar33 & 0x7f);
              }
              uVar10 = *(int *)(&LAB_4165fbb4 +
                               (uint)*(ushort *)
                                      (&DAT_41650eb0 +
                                      (uVar11 + (uint)(byte)(&DAT_4165d9b0)[(int)uVar10 >> 7] * 0x80
                                      ) * 2) * 8) + uVar33;
            }
            if (uVar13 == uVar33) break;
          }
          if (uVar13 != uVar10) {
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            local_1fa4[1] = 0;
            *local_1fa4 = iVar7 + local_2004 + 1;
            uVar32 = uVar26 + 1;
            local_1fa4 = local_1fa4 + 3;
          }
        }
        break;
      case 0x21:
      case 0x22:
      case 0x2a:
      case 0x3b:
      case 0x3c:
      case 0x44:
        bVar40 = false;
        goto LAB_41525990;
      case 0x23:
      case 0x24:
      case 0x2b:
      case 0x3d:
      case 0x3e:
      case 0x45:
        bVar40 = false;
        goto LAB_415257b4;
      case 0x25:
      case 0x26:
      case 0x2c:
      case 0x3f:
      case 0x40:
      case 0x46:
        bVar40 = false;
        goto LAB_415258a6;
      case 0x27:
      case 0x28:
      case 0x2d:
      case 0x41:
      case 0x42:
      case 0x47:
        bVar40 = false;
        goto LAB_41525b60;
      case 0x29:
      case 0x43:
        if (local_1ff8 != 0) {
          uVar10 = 0xffffffff;
          goto LAB_41525ace;
        }
        break;
      case 0x2e:
      case 0x2f:
      case 0x37:
      case 0x48:
      case 0x49:
      case 0x51:
        bVar40 = true;
        local_1ffc = local_1ffc - 0xd;
LAB_41525990:
        uVar10 = uVar25 + 1;
        if ((int)uVar3 <= (int)uVar25) {
          return -0x13;
        }
        puVar34 = puVar28 + 3;
        puVar28[1] = 0;
        *puVar28 = iVar7 + local_2004 + 1;
        if (local_1ff8 == 0) {
          puVar28 = puVar34;
          uVar25 = uVar10;
        }
        else {
          if (bVar40) {
            if (uVar22 == 0) {
              if (uVar33 < 0x100) goto LAB_41525a5c;
              uVar11 = uVar33;
            }
            else if (uVar33 < 0x80) {
LAB_41525a5c:
              uVar11 = (uint)*(byte *)(iVar30 + uVar33);
            }
            else {
              uVar11 = uVar33;
              if ((int)uVar33 < 0) {
                uVar11 = uVar33 + 0x7f;
              }
              uVar37 = uVar33 & 0x7f;
              if (-1 < (int)-uVar33) {
                uVar37 = -(-uVar33 & 0x7f);
              }
              uVar11 = *(int *)(&LAB_4165fbb4 +
                               (uint)*(ushort *)
                                      (&DAT_41650eb0 +
                                      (uVar37 + (uint)(byte)(&DAT_4165d9b0)[(int)uVar11 >> 7] * 0x80
                                      ) * 2) * 8) + uVar33;
            }
          }
          else {
            uVar11 = 0xffffffff;
          }
          if ((int)local_1ffc < 0x3b == (uVar13 == uVar33 || uVar13 == uVar11)) {
            if (local_1ffc != 0x2a) {
              if (local_1ffc != 0x44) {
                puVar28 = puVar34;
                uVar25 = uVar10;
              }
            }
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            *local_1fa4 = local_2004;
            local_1fa4[1] = 0;
            uVar32 = uVar26 + 1;
            local_1fa4 = local_1fa4 + 3;
          }
          else {
            puVar28 = puVar34;
            uVar25 = uVar10;
          }
        }
        break;
      case 0x30:
      case 0x31:
      case 0x38:
      case 0x4a:
      case 0x4b:
      case 0x52:
        bVar40 = true;
        local_1ffc = local_1ffc - 0xd;
LAB_415257b4:
        uVar11 = puVar34[1];
        puVar34 = puVar28;
        uVar10 = uVar25;
        if (0 < (int)uVar11) {
          uVar10 = uVar25 + 1;
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          puVar34 = puVar28 + 3;
          puVar28[1] = 0;
          *puVar28 = iVar7 + local_2004 + 1;
        }
        puVar28 = puVar34;
        uVar25 = uVar10;
        if (local_1ff8 != 0) {
          if (bVar40) {
            if (uVar22 == 0) {
              if (uVar33 < 0x100) goto LAB_4152588a;
              uVar37 = uVar33;
            }
            else if (uVar33 < 0x80) {
LAB_4152588a:
              uVar37 = (uint)*(byte *)(iVar30 + uVar33);
            }
            else {
              uVar37 = uVar33;
              if ((int)uVar33 < 0) {
                uVar37 = uVar33 + 0x7f;
              }
              uVar12 = uVar33 & 0x7f;
              if (-1 < (int)-uVar33) {
                uVar12 = -(-uVar33 & 0x7f);
              }
              uVar37 = *(int *)(&LAB_4165fbb4 +
                               (uint)*(ushort *)
                                      (&DAT_41650eb0 +
                                      (uVar12 + (uint)(byte)(&DAT_4165d9b0)[(int)uVar37 >> 7] * 0x80
                                      ) * 2) * 8) + uVar33;
            }
          }
          else {
            uVar37 = 0xffffffff;
          }
          if ((int)local_1ffc < 0x3b == (uVar13 == uVar33 || uVar13 == uVar37)) {
            if ((0 < (int)uVar11) && ((local_1ffc == 0x2b || (local_1ffc == 0x45)))) {
              uVar10 = uVar10 - 1;
              puVar34 = puVar34 + -3;
            }
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            *local_1fa4 = local_2004;
            local_1fa4[1] = uVar11 + 1;
            puVar28 = puVar34;
            uVar32 = uVar26 + 1;
            local_1fa4 = local_1fa4 + 3;
            uVar25 = uVar10;
          }
        }
        break;
      case 0x32:
      case 0x33:
      case 0x39:
      case 0x4c:
      case 0x4d:
      case 0x53:
        bVar40 = true;
        local_1ffc = local_1ffc - 0xd;
LAB_415258a6:
        uVar10 = uVar25 + 1;
        if ((int)uVar3 <= (int)uVar25) {
          return -0x13;
        }
        puVar34 = puVar28 + 3;
        puVar28[1] = 0;
        uVar11 = iVar7 + local_2004 + 1;
        *puVar28 = uVar11;
        if (local_1ff8 == 0) {
          puVar28 = puVar34;
          uVar25 = uVar10;
        }
        else {
          if (bVar40) {
            if (uVar22 == 0) {
              if (uVar33 < 0x100) goto LAB_41525974;
              uVar37 = uVar33;
            }
            else if (uVar33 < 0x80) {
LAB_41525974:
              uVar37 = (uint)*(byte *)(iVar30 + uVar33);
            }
            else {
              uVar37 = uVar33;
              if ((int)uVar33 < 0) {
                uVar37 = uVar33 + 0x7f;
              }
              uVar12 = uVar33 & 0x7f;
              if (-1 < (int)-uVar33) {
                uVar12 = -(-uVar33 & 0x7f);
              }
              uVar37 = *(int *)(&LAB_4165fbb4 +
                               (uint)*(ushort *)
                                      (&DAT_41650eb0 +
                                      (uVar12 + (uint)(byte)(&DAT_4165d9b0)[(int)uVar37 >> 7] * 0x80
                                      ) * 2) * 8) + uVar33;
            }
          }
          else {
            uVar37 = 0xffffffff;
          }
          if ((int)local_1ffc < 0x3b == (uVar13 == uVar33 || uVar13 == uVar37)) {
            if (local_1ffc != 0x2c) {
              if (local_1ffc != 0x46) {
                puVar28 = puVar34;
                uVar25 = uVar10;
              }
            }
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            *local_1fa4 = uVar11;
            local_1fa4[1] = 0;
            uVar32 = uVar26 + 1;
            local_1fa4 = local_1fa4 + 3;
          }
          else {
            puVar28 = puVar34;
            uVar25 = uVar10;
          }
        }
        break;
      case 0x34:
      case 0x35:
      case 0x3a:
      case 0x4e:
      case 0x4f:
      case 0x54:
        bVar40 = true;
        local_1ffc = local_1ffc - 0xd;
LAB_41525b60:
        uVar10 = uVar25 + 1;
        if ((int)uVar3 <= (int)uVar25) {
          return -0x13;
        }
        puVar28[1] = 0;
        puVar17 = puVar28 + 3;
        uVar11 = iVar7 + local_2004 + 2;
        *puVar28 = uVar11;
        if (local_1ff8 == 0) {
          puVar28 = puVar17;
          uVar25 = uVar10;
        }
        else {
          if (bVar40) {
            if (uVar22 == 0) {
              if (uVar33 < 0x100) goto LAB_41525c3a;
              uVar37 = uVar33;
            }
            else if (uVar33 < 0x80) {
LAB_41525c3a:
              uVar37 = (uint)*(byte *)(iVar30 + uVar33);
            }
            else {
              uVar37 = uVar33;
              if ((int)uVar33 < 0) {
                uVar37 = uVar33 + 0x7f;
              }
              uVar12 = uVar33 & 0x7f;
              if (-1 < (int)-uVar33) {
                uVar12 = -(-uVar33 & 0x7f);
              }
              uVar37 = *(int *)(&LAB_4165fbb4 +
                               (uint)*(ushort *)
                                      (&DAT_41650eb0 +
                                      (uVar12 + (uint)(byte)(&DAT_4165d9b0)[(int)uVar37 >> 7] * 0x80
                                      ) * 2) * 8) + uVar33;
            }
          }
          else {
            uVar37 = 0xffffffff;
          }
          if ((int)local_1ffc < 0x3b == (uVar13 == uVar33 || uVar13 == uVar37)) {
            if (local_1ffc != 0x2d) {
              if (local_1ffc != 0x47) {
                puVar28 = puVar17;
                uVar25 = uVar10;
              }
            }
            uVar10 = puVar34[1];
            uVar32 = uVar26 + 1;
            if ((int)(uVar10 + 1) < (int)(uint)puVar35[1]) {
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              *local_1fa4 = local_2004;
              local_1fa4[1] = uVar10 + 1;
              local_1fa4 = local_1fa4 + 3;
            }
            else {
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              *local_1fa4 = uVar11;
              local_1fa4[1] = 0;
              local_1fa4 = local_1fa4 + 3;
            }
          }
          else {
            puVar28 = puVar17;
            uVar25 = uVar10;
          }
        }
        break;
      case 0x36:
      case 0x50:
        local_1ffc = local_1ffc - 0xd;
        if (local_1ff8 != 0) {
          if (uVar22 == 0) {
            if (uVar33 < 0x100) goto LAB_41525b32;
            uVar10 = uVar33;
          }
          else if (uVar33 < 0x80) {
LAB_41525b32:
            uVar10 = (uint)*(byte *)(iVar30 + uVar33);
          }
          else {
            uVar10 = uVar33;
            if ((int)uVar33 < 0) {
              uVar10 = uVar33 + 0x7f;
            }
            uVar11 = uVar33 & 0x7f;
            if (-1 < (int)-uVar33) {
              uVar11 = -(-uVar33 & 0x7f);
            }
            uVar10 = *(int *)(&LAB_4165fbb4 +
                             (uint)*(ushort *)
                                    (&DAT_41650eb0 +
                                    (uVar11 + (uint)(byte)(&DAT_4165d9b0)[(int)uVar10 >> 7] * 0x80)
                                    * 2) * 8) + uVar33;
          }
LAB_41525ace:
          if ((int)local_1ffc < 0x3b == (uVar13 == uVar33 || uVar13 == uVar10)) {
            uVar10 = puVar34[1];
            uVar32 = uVar26 + 1;
            if ((int)(uVar10 + 1) < (int)(uint)puVar35[1]) {
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              *local_1fa4 = local_2004;
              local_1fa4[1] = uVar10 + 1;
              local_1fa4 = local_1fa4 + 3;
            }
            else {
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              local_1fa4[1] = 0;
              *local_1fa4 = iVar7 + local_2004 + 2;
              local_1fa4 = local_1fa4 + 3;
            }
          }
        }
        break;
      case 0x55:
      case 0x56:
      case 0x5e:
        uVar10 = uVar25 + 1;
        if ((int)uVar3 <= (int)uVar25) {
          return -0x13;
        }
        puVar34 = puVar28 + 3;
        *puVar28 = local_2004 + 2;
        puVar28[1] = 0;
        if (local_1ff8 == 0) {
          puVar28 = puVar34;
          uVar25 = uVar10;
        }
        else if (uVar33 == 0xc) {
          puVar35 = (ushort *)param_1[2];
          if ((((local_2008 + 1 < puVar35) || (-1 < param_1[6] << 4)) || (param_1[8] != 0)) ||
             ((param_1[9] != 2 || (*(ushort *)(param_1 + 10) != uVar13)))) {
            if (uVar13 < 0x100) {
              if (param_1[8] == 0) {
                if ((local_2008 <= puVar35 + -param_1[9]) &&
                   (*local_2008 == *(ushort *)(param_1 + 10))) {
                  if (param_1[9] == 1) {
                    puVar28 = puVar34;
                    uVar25 = uVar10;
                  }
                  else {
                    if (local_2008[1] != *(ushort *)((int)param_1 + 0x2a)) goto LAB_415265b6;
                    puVar28 = puVar34;
                    uVar25 = uVar10;
                  }
                  break;
                }
              }
              else if ((local_2008 < puVar35) &&
                      (iVar7 = FUN_4153e31c(local_2008,param_1[8],puVar35,param_1 + 9,bVar39),
                      iVar7 != 0)) {
                puVar28 = puVar34;
                uVar25 = uVar10;
                break;
              }
            }
LAB_415265b6:
            if (local_1ffc == 0x5e) {
              puVar34 = puVar28;
              uVar10 = uVar25;
            }
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            *local_1fa4 = local_2004;
            local_1fa4[1] = 0;
            puVar28 = puVar34;
            uVar32 = uVar26 + 1;
            local_1fa4 = local_1fa4 + 3;
            uVar25 = uVar10;
          }
          else {
            bVar4 = true;
            bVar6 = true;
            puVar28 = puVar34;
            uVar25 = uVar10;
          }
        }
        else if (uVar13 < 0x100) {
          if ((&DAT_41650332)[uVar33] != (*(byte *)(iVar29 + uVar13) & (&DAT_41650324)[uVar33]))
          goto LAB_415265b6;
          puVar28 = puVar34;
          uVar25 = uVar10;
        }
        else if (uVar33 == 7) {
          puVar28 = puVar34;
          uVar25 = uVar10;
        }
        else {
          if ((uVar33 & 0xfffffffd) != 9) goto LAB_415265b6;
          puVar28 = puVar34;
          uVar25 = uVar10;
        }
        break;
      case 0x57:
      case 0x58:
      case 0x5f:
        uVar10 = puVar34[1];
        if (0 < (int)uVar10) {
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          *puVar28 = local_2004 + 2;
          puVar28[1] = 0;
          puVar28 = puVar28 + 3;
          uVar25 = uVar25 + 1;
        }
        if (local_1ff8 != 0) {
          if (uVar33 == 0xc) {
            puVar35 = (ushort *)param_1[2];
            if ((((local_2008 + 1 < puVar35) || (-1 < param_1[6] << 4)) || (param_1[8] != 0)) ||
               ((param_1[9] != 2 || (*(ushort *)(param_1 + 10) != uVar13)))) {
              if (uVar13 < 0x100) {
                if (param_1[8] == 0) {
                  if ((local_2008 <= puVar35 + -param_1[9]) &&
                     (*local_2008 == *(ushort *)(param_1 + 10))) {
                    if (param_1[9] != 1) {
                      bVar40 = local_2008[1] == *(ushort *)((int)param_1 + 0x2a);
                      goto LAB_41523e7a;
                    }
                    break;
                  }
                }
                else if (local_2008 < puVar35) {
                  iVar7 = FUN_4153e31c(local_2008,param_1[8],puVar35,param_1 + 9,bVar39);
                  if (iVar7 != 0) break;
                }
              }
              goto LAB_41526634;
            }
            bVar4 = true;
            bVar6 = true;
          }
          else {
            if (uVar13 < 0x100) {
              bVar40 = (&DAT_41650332)[uVar33] ==
                       (*(byte *)(iVar29 + uVar13) & (&DAT_41650324)[uVar33]);
            }
            else {
              if (uVar33 == 7) break;
              bVar40 = (uVar33 & 0xfffffffd) == 9;
            }
LAB_41523e7a:
            if (!bVar40) {
LAB_41526634:
              if ((0 < (int)uVar10) && (local_1ffc == 0x5f)) {
                uVar25 = uVar25 - 1;
                puVar28 = puVar28 + -3;
              }
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              *local_1fa4 = local_2004;
              local_1fa4[1] = uVar10 + 1;
              uVar32 = uVar26 + 1;
              local_1fa4 = local_1fa4 + 3;
            }
          }
        }
        break;
      case 0x59:
      case 0x5a:
      case 0x60:
        uVar10 = uVar25 + 1;
        if ((int)uVar3 <= (int)uVar25) {
          return -0x13;
        }
        puVar34 = puVar28 + 3;
        *puVar28 = local_2004 + 2;
        puVar28[1] = 0;
        if (local_1ff8 == 0) {
          puVar28 = puVar34;
          uVar25 = uVar10;
        }
        else if (uVar33 == 0xc) {
          puVar35 = (ushort *)param_1[2];
          if ((((local_2008 + 1 < puVar35) || (-1 < param_1[6] << 4)) || (param_1[8] != 0)) ||
             ((param_1[9] != 2 || (*(ushort *)(param_1 + 10) != uVar13)))) {
            if (uVar13 < 0x100) {
              if (param_1[8] == 0) {
                if ((local_2008 <= puVar35 + -param_1[9]) &&
                   (*local_2008 == *(ushort *)(param_1 + 10))) {
                  if (param_1[9] == 1) {
                    puVar28 = puVar34;
                    uVar25 = uVar10;
                  }
                  else {
                    if (local_2008[1] != *(ushort *)((int)param_1 + 0x2a)) goto LAB_41526696;
                    puVar28 = puVar34;
                    uVar25 = uVar10;
                  }
                  break;
                }
              }
              else if ((local_2008 < puVar35) &&
                      (iVar7 = FUN_4153e31c(local_2008,param_1[8],puVar35,param_1 + 9,bVar39),
                      iVar7 != 0)) {
                puVar28 = puVar34;
                uVar25 = uVar10;
                break;
              }
            }
LAB_41526696:
            if (local_1ffc == 0x60) {
              puVar34 = puVar28;
              uVar10 = uVar25;
            }
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            *local_1fa4 = local_2004 + 2;
            local_1fa4[1] = 0;
            puVar28 = puVar34;
            uVar32 = uVar26 + 1;
            local_1fa4 = local_1fa4 + 3;
            uVar25 = uVar10;
          }
          else {
            bVar4 = true;
            bVar6 = true;
            puVar28 = puVar34;
            uVar25 = uVar10;
          }
        }
        else if (uVar13 < 0x100) {
          if ((&DAT_41650332)[uVar33] != (*(byte *)(iVar29 + uVar13) & (&DAT_41650324)[uVar33]))
          goto LAB_41526696;
          puVar28 = puVar34;
          uVar25 = uVar10;
        }
        else if (uVar33 == 7) {
          puVar28 = puVar34;
          uVar25 = uVar10;
        }
        else {
          if ((uVar33 & 0xfffffffd) != 9) goto LAB_41526696;
          puVar28 = puVar34;
          uVar25 = uVar10;
        }
        break;
      case 0x5b:
      case 0x5c:
      case 0x61:
        uVar10 = uVar25 + 1;
        if ((int)uVar3 <= (int)uVar25) {
          return -0x13;
        }
        *puVar28 = local_2004 + 3;
        puVar28[1] = 0;
        puVar17 = puVar28 + 3;
        if (local_1ff8 == 0) {
          puVar28 = puVar17;
          uVar25 = uVar10;
        }
        else {
          uVar11 = puVar34[1];
          if (uVar33 == 0xc) {
            puVar16 = (ushort *)param_1[2];
            if ((((local_2008 + 1 < puVar16) || (-1 < param_1[6] << 4)) || (param_1[8] != 0)) ||
               ((param_1[9] != 2 || (*(ushort *)(param_1 + 10) != uVar13)))) {
              if (uVar13 < 0x100) {
                if (param_1[8] == 0) {
                  if ((local_2008 <= puVar16 + -param_1[9]) &&
                     (*local_2008 == *(ushort *)(param_1 + 10))) {
                    if (param_1[9] == 1) {
                      puVar28 = puVar17;
                      uVar25 = uVar10;
                    }
                    else {
                      if (local_2008[1] != *(ushort *)((int)param_1 + 0x2a)) goto LAB_415266ce;
                      puVar28 = puVar17;
                      uVar25 = uVar10;
                    }
                    break;
                  }
                }
                else if ((local_2008 < puVar16) &&
                        (iVar7 = FUN_4153e31c(local_2008,param_1[8],puVar16,param_1 + 9,bVar39),
                        iVar7 != 0)) {
                  puVar28 = puVar17;
                  uVar25 = uVar10;
                  break;
                }
              }
LAB_415266ce:
              if (local_1ffc == 0x61) {
                puVar17 = puVar28;
                uVar10 = uVar25;
              }
              puVar28 = puVar17;
              uVar32 = uVar26 + 1;
              uVar25 = uVar10;
              if ((int)(uVar11 + 1) < (int)(uint)puVar35[1]) {
                if ((int)uVar3 <= (int)uVar26) {
                  return -0x13;
                }
                *local_1fa4 = local_2004;
                local_1fa4[1] = uVar11 + 1;
                local_1fa4 = local_1fa4 + 3;
              }
              else {
                if ((int)uVar3 <= (int)uVar26) {
                  return -0x13;
                }
                *local_1fa4 = local_2004 + 3;
                local_1fa4[1] = 0;
                local_1fa4 = local_1fa4 + 3;
              }
            }
            else {
              bVar4 = true;
              bVar6 = true;
              puVar28 = puVar17;
              uVar25 = uVar10;
            }
          }
          else if (uVar13 < 0x100) {
            if ((&DAT_41650332)[uVar33] != (*(byte *)(iVar29 + uVar13) & (&DAT_41650324)[uVar33]))
            goto LAB_415266ce;
            puVar28 = puVar17;
            uVar25 = uVar10;
          }
          else if (uVar33 == 7) {
            puVar28 = puVar17;
            uVar25 = uVar10;
          }
          else {
            if ((uVar33 & 0xfffffffd) != 9) goto LAB_415266ce;
            puVar28 = puVar17;
            uVar25 = uVar10;
          }
        }
        break;
      case 0x5d:
        if (local_1ff8 != 0) {
          uVar10 = puVar34[1];
          if (uVar33 == 0xc) {
            puVar16 = (ushort *)param_1[2];
            if ((((local_2008 + 1 < puVar16) || (-1 < param_1[6] << 4)) || (param_1[8] != 0)) ||
               ((param_1[9] != 2 || (*(ushort *)(param_1 + 10) != uVar13)))) {
              if (uVar13 < 0x100) {
                if (param_1[8] == 0) {
                  if ((local_2008 <= puVar16 + -param_1[9]) &&
                     (*local_2008 == *(ushort *)(param_1 + 10))) {
                    if (param_1[9] != 1) {
                      bVar40 = local_2008[1] == *(ushort *)((int)param_1 + 0x2a);
                      goto LAB_415240a8;
                    }
                    break;
                  }
                }
                else if (local_2008 < puVar16) {
                  iVar7 = FUN_4153e31c(local_2008,param_1[8],puVar16,param_1 + 9,bVar39);
                  if (iVar7 != 0) break;
                }
              }
              goto LAB_41526778;
            }
            bVar4 = true;
            bVar6 = true;
          }
          else {
            if (uVar13 < 0x100) {
              bVar40 = (&DAT_41650332)[uVar33] ==
                       (*(byte *)(iVar29 + uVar13) & (&DAT_41650324)[uVar33]);
            }
            else {
              if (uVar33 == 7) break;
              bVar40 = (uVar33 & 0xfffffffd) == 9;
            }
LAB_415240a8:
            if (!bVar40) {
LAB_41526778:
              uVar32 = uVar26 + 1;
              if ((int)(uVar10 + 1) < (int)(uint)puVar35[1]) {
                if ((int)uVar3 <= (int)uVar26) {
                  return -0x13;
                }
                *local_1fa4 = local_2004;
                local_1fa4[1] = uVar10 + 1;
                local_1fa4 = local_1fa4 + 3;
              }
              else {
                if ((int)uVar3 <= (int)uVar26) {
                  return -0x13;
                }
                local_1fa4[1] = 0;
                *local_1fa4 = local_2004 + 3;
                local_1fa4 = local_1fa4 + 3;
              }
            }
          }
        }
        break;
      case 0x6e:
      case 0x6f:
      case 0x70:
        if (local_1ffc == 0x70) {
          puVar16 = puVar35 + puVar35[1];
          if (local_1ff8 == 0) goto LAB_41525ccc;
          uVar10 = FUN_4153f230(uVar13,puVar35 + 2,bVar39);
        }
        else {
          puVar16 = puVar35 + 0x11;
          if (local_1ff8 == 0) {
LAB_41525ccc:
            uVar10 = local_1ff8;
          }
          else if (uVar13 < 0x100) {
            uVar10 = (int)(uint)*(byte *)((int)puVar35 + (uVar13 >> 3) + 2) >> (uVar13 & 7) & 1;
          }
          else {
            uVar10 = (uint)(local_1ffc == 0x6f);
          }
        }
        uVar1 = *puVar16;
        uVar33 = (int)puVar16 - iVar21 >> 1;
        switch(uVar1) {
        case 0x62:
        case 99:
        case 0x6a:
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          *puVar28 = uVar33 + 1;
          puVar28[1] = 0;
          if (uVar10 == 0) {
            puVar28 = puVar28 + 3;
            uVar25 = uVar25 + 1;
          }
          else {
            puVar34 = puVar28 + 3;
            uVar10 = uVar25 + 1;
            if (uVar1 == 0x6a) {
              puVar34 = puVar28;
              uVar10 = uVar25;
            }
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            *local_1fa4 = local_2004;
            local_1fa4[1] = 0;
            local_1fa4 = local_1fa4 + 3;
            puVar28 = puVar34;
            uVar32 = uVar26 + 1;
            uVar25 = uVar10;
          }
          break;
        case 100:
        case 0x65:
        case 0x6b:
          uVar11 = puVar34[1];
          if ((int)uVar11 < 1) {
            if (uVar10 != 0) goto LAB_41525d46;
          }
          else {
            if ((int)uVar3 <= (int)uVar25) {
              return -0x13;
            }
            *puVar28 = uVar33 + 1;
            puVar28[1] = 0;
            if (uVar10 == 0) {
              puVar28 = puVar28 + 3;
              uVar25 = uVar25 + 1;
            }
            else {
              if (uVar1 != 0x6b) {
                puVar28 = puVar28 + 3;
                uVar25 = uVar25 + 1;
              }
LAB_41525d46:
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              *local_1fa4 = local_2004;
              local_1fa4[1] = uVar11 + 1;
              local_1fa4 = local_1fa4 + 3;
              uVar32 = uVar26 + 1;
            }
          }
          break;
        case 0x66:
        case 0x67:
        case 0x6c:
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          *puVar28 = uVar33 + 1;
          puVar28[1] = 0;
          if (uVar10 == 0) {
            puVar28 = puVar28 + 3;
            uVar25 = uVar25 + 1;
          }
          else {
            puVar34 = puVar28 + 3;
            uVar10 = uVar25 + 1;
            if (uVar1 == 0x6c) {
              puVar34 = puVar28;
              uVar10 = uVar25;
            }
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            *local_1fa4 = uVar33 + 1;
            local_1fa4[1] = 0;
            local_1fa4 = local_1fa4 + 3;
            puVar28 = puVar34;
            uVar32 = uVar26 + 1;
            uVar25 = uVar10;
          }
          break;
        case 0x68:
        case 0x69:
        case 0x6d:
          uVar37 = puVar34[1];
          puVar34 = puVar28;
          uVar11 = uVar25;
          if ((int)(uint)puVar16[1] <= (int)uVar37) {
            uVar11 = uVar25 + 1;
            if ((int)uVar3 <= (int)uVar25) {
              return -0x13;
            }
            puVar34 = puVar28 + 3;
            *puVar28 = uVar33 + 3;
            puVar28[1] = 0;
          }
          puVar28 = puVar34;
          uVar25 = uVar11;
          if (uVar10 != 0) {
            uVar37 = uVar37 + 1;
            if (uVar1 == 0x6d) {
              uVar11 = uVar11 - 1;
              puVar34 = puVar34 + -3;
            }
            puVar28 = puVar34;
            uVar32 = uVar26 + 1;
            uVar25 = uVar11;
            if (((int)uVar37 < (int)(uint)puVar16[2]) || (puVar16[2] == 0)) {
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              *local_1fa4 = local_2004;
              local_1fa4[1] = uVar37;
              local_1fa4 = local_1fa4 + 3;
            }
            else {
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              *local_1fa4 = uVar33 + 3;
              local_1fa4[1] = 0;
              local_1fa4 = local_1fa4 + 3;
            }
          }
          break;
        default:
          if (uVar10 != 0) {
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            *local_1fa4 = uVar33;
            local_1fa4[1] = 0;
            uVar32 = uVar26 + 1;
            local_1fa4 = local_1fa4 + 3;
          }
        }
        break;
      case 0x75:
        local_1f74 = param_1[0xd];
        iVar7 = iVar21 + (uint)puVar35[1] * 2;
        piVar38 = (int *)local_1f74;
        if (*param_1 == iVar7) {
          local_1f70 = 0;
        }
        else {
          local_1f70 = (uint)*(ushort *)(iVar7 + 4);
        }
        for (; piVar38 != (int *)0x0; piVar38 = (int *)*piVar38) {
          if ((piVar38[1] == local_1f70) && ((ushort *)piVar38[2] == local_2008)) {
            return -0x1a;
          }
        }
        param_1[0xd] = (int)&local_1f74;
        local_1f6c = local_2008;
        iVar7 = FUN_415226b4(param_1,iVar7,local_2008,(int)local_2008 - (int)puVar19 >> 1,local_1f68
                             ,1000,&local_fc8,1000,param_9);
        param_1[0xd] = local_1f74;
        if (iVar7 == 0) {
          return -0x14;
        }
        if (iVar7 < 1) {
LAB_41526390:
          if (iVar7 != -1) {
            return iVar7;
          }
        }
        else {
          local_1ffc = (iVar7 + -1) * 2;
          piVar38 = local_1f68 + (iVar7 + -1) * 2;
          uVar10 = uVar25;
          do {
            iVar7 = piVar38[1] - *piVar38;
            if (uVar22 != 0) {
              puVar35 = puVar19 + *piVar38;
              while (puVar35 < puVar19 + piVar38[1]) {
                puVar16 = puVar35 + 1;
                uVar1 = *puVar35;
                puVar35 = puVar16;
                if ((uVar1 & 0xfc00) == 0xdc00) {
                  iVar7 = iVar7 + -1;
                }
              }
            }
            if (iVar7 < 1) {
              uVar25 = uVar10 + 1;
              if ((int)uVar3 <= (int)uVar10) {
                return -0x13;
              }
              *puVar28 = local_2004 + 2;
              puVar28[1] = 0;
              puVar28 = puVar28 + 3;
            }
            else {
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              *local_1fa4 = -local_2004 - 2;
              local_1fa4[1] = 0;
              local_1fa4[2] = iVar7 - 1;
              local_1fa4 = local_1fa4 + 3;
              uVar26 = uVar26 + 1;
              uVar25 = uVar10;
            }
            piVar38 = piVar38 + -2;
            local_1ffc = local_1ffc + -2;
            uVar32 = uVar26;
            uVar10 = uVar25;
          } while (-1 < (int)local_1ffc);
        }
        break;
      case 0x76:
        if (DAT_4178d59c != (code *)0x0) {
          local_fc4 = (uint)puVar35[1];
          local_fc8 = 1;
          local_fc0 = param_5;
          local_fb0 = (int)local_2008 - (int)puVar19 >> 1;
          local_fa0 = (uint)puVar35[2];
          local_f9c = (uint)puVar35[3];
          local_fac = 1;
          local_fa8 = 0xffffffff;
          local_fa4 = param_1[0xc];
          local_f98 = 0;
          local_fbc = puVar19;
          local_fb8 = iVar9;
          local_fb4 = iVar14;
          iVar7 = (*DAT_4178d59c)();
          if (iVar7 < 0) {
            return iVar7;
          }
          if (iVar7 != 0) break;
        }
        if ((int)uVar3 <= (int)uVar25) {
          return -0x13;
        }
        *puVar28 = local_2004 + 4;
        puVar28[1] = 0;
        puVar28 = puVar28 + 3;
        uVar25 = uVar25 + 1;
        break;
      case 0x77:
        do {
          puVar35 = puVar35 + puVar35[1];
        } while (*puVar35 == 0x77);
        if ((int)uVar3 <= (int)uVar25) {
          return -0x13;
        }
        puVar28[1] = 0;
        *puVar28 = (int)puVar35 - iVar21 >> 1;
        puVar28 = puVar28 + 3;
        uVar25 = uVar25 + 1;
        break;
      case 0x78:
      case 0x79:
      case 0x7a:
      case 0x7b:
        if (local_1fe0 == puVar35) {
          if (local_2008 <= local_1fd4) {
            if (param_1[6] << 0x15 < 0) break;
            if (param_1[6] << 3 < 0) {
              if (local_1fd4 <= puVar19 + param_1[5]) break;
            }
          }
          if (local_1fe8 == -1) {
            if (1 < (int)param_6) {
              local_1fe8 = 1;
              goto LAB_415233ce;
            }
LAB_415233b0:
            iVar7 = param_6 - 2;
            local_1fe8 = 0;
          }
          else {
            if ((local_1fe8 == 0) || (local_1fe8 = local_1fe8 + 1, (int)param_6 < local_1fe8 * 2))
            goto LAB_415233b0;
LAB_415233ce:
            iVar7 = (local_1fe8 + -1) * 2;
          }
          if (0 < iVar7) {
            memmove(param_5 + 2,param_5,iVar7 << 2);
          }
          if (1 < (int)param_6) {
            *param_5 = iVar14;
            param_5[1] = (int)local_2008 - (int)puVar19 >> 1;
          }
          if (param_1[6] << 0xf < 0) {
            return local_1fe8;
          }
        }
        else {
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          *puVar28 = local_2004 + 2;
          puVar28[1] = 0;
          if (local_1ffc == 0x78) {
            puVar28 = puVar28 + 3;
            uVar25 = uVar25 + 1;
          }
          else {
            if ((int)uVar3 <= (int)(uVar25 + 1)) {
              return -0x13;
            }
            puVar28[3] = local_2004 - puVar35[1];
            puVar28[4] = 0;
            puVar28 = puVar28 + 6;
            uVar25 = uVar25 + 2;
          }
        }
        break;
      case 0x7d:
      case 0x7e:
      case 0x7f:
      case 0x80:
        for (puVar16 = puVar35 + puVar35[1]; *puVar16 == 0x77; puVar16 = puVar16 + puVar16[1]) {
        }
        iVar7 = FUN_415226b4(param_1,puVar35,local_2008,(int)local_2008 - (int)puVar19 >> 1,
                             local_1f68,2,&local_fc8,1000,param_9);
        if (iVar7 == -0x10) {
          return -0x10;
        }
        if ((uint)((local_1ffc & 0xfffffffd) == 0x7d) != -(iVar7 >> 0x1f)) {
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          *puVar28 = (int)puVar16 + (4 - iVar21) >> 1;
          puVar28[1] = 0;
          puVar28 = puVar28 + 3;
          uVar25 = uVar25 + 1;
        }
        break;
      case 0x81:
      case 0x82:
        iVar7 = FUN_415226b4(param_1,puVar35,local_2008,(int)local_2008 - (int)puVar19 >> 1,
                             local_1f68,2,&local_fc8,1000,param_9);
        if (iVar7 < 0) goto LAB_41526390;
        iVar7 = local_1f68[1] - local_1f68[0];
        do {
          puVar35 = puVar35 + puVar35[1];
        } while (*puVar35 == 0x77);
        uVar10 = *puVar35 - 0x79;
        if (uVar10 < 2) {
          uVar33 = (uint)puVar35[1];
        }
        else {
          uVar33 = 0xffffffff;
        }
        iVar36 = (int)puVar35 - iVar21 >> 1;
        if (uVar10 < 2) {
          uVar33 = iVar36 - uVar33;
        }
        if (iVar7 == 0) {
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          *puVar28 = iVar36 + 2U;
          puVar28[1] = 0;
          puVar28 = puVar28 + 3;
          uVar25 = uVar25 + 1;
        }
        else if ((local_1fb0 + 1 < (int)uVar25) || (uVar26 != 0)) {
          if (uVar22 != 0) {
            puVar35 = puVar19 + local_1f68[0];
            while (puVar35 < puVar19 + local_1f68[1]) {
              puVar16 = puVar35 + 1;
              uVar1 = *puVar35;
              puVar35 = puVar16;
              if ((uVar1 & 0xfc00) == 0xdc00) {
                iVar7 = iVar7 + -1;
              }
            }
          }
          if ((int)uVar3 <= (int)uVar26) {
            return -0x13;
          }
          local_1fa4[2] = iVar7 - 1U;
          *local_1fa4 = 0xfffffffe - iVar36;
          local_1fa4[1] = 0;
          if ((int)uVar33 < 0) {
            uVar32 = uVar26 + 1;
            local_1fa4 = local_1fa4 + 3;
          }
          else {
            if ((int)uVar3 <= (int)(uVar26 + 1)) {
              return -0x13;
            }
            local_1fa4[5] = iVar7 - 1U;
            local_1fa4[3] = -uVar33;
            local_1fa4[4] = 0;
            uVar32 = uVar26 + 2;
            local_1fa4 = local_1fa4 + 6;
          }
        }
        else {
          local_2008 = local_2008 + iVar7;
          if (iVar23 < 6) {
            return -0x13;
          }
          *local_1fa4 = iVar36 + 2U;
          local_1fa4[1] = 0;
          if ((int)uVar33 < 0) {
            uVar32 = 1;
            local_1fa4 = local_1fa4 + 3;
            local_1ff8 = uVar26;
          }
          else {
            *local_1fc8 = uVar33;
            local_1fc8[1] = 0;
            local_1fb0 = -1;
            puVar28 = local_1fc8 + 3;
            uVar32 = 1;
            local_1fa4 = local_1fa4 + 3;
            uVar25 = 1;
            local_1ff8 = uVar26;
          }
        }
        break;
      case 0x83:
      case 0x88:
        uVar26 = uVar25;
        puVar34 = puVar28;
        do {
          puVar28 = puVar34 + 3;
          uVar25 = uVar26 + 1;
          if ((int)uVar3 <= (int)uVar26) {
            return -0x13;
          }
          *puVar34 = ((int)puVar35 - iVar21 >> 1) + 2;
          puVar34[1] = 0;
          puVar35 = puVar35 + puVar35[1];
          uVar26 = uVar25;
          puVar34 = puVar28;
        } while (*puVar35 == 0x77);
        break;
      case 0x84:
      case 0x86:
      case 0x89:
      case 0x8b:
      case 0x94:
        local_2004 = 0;
        if (local_1ffc == 0x94) {
          puVar35 = puVar35 + 1;
        }
        puVar16 = local_2008;
        while (iVar7 = FUN_415226b4(param_1,puVar35,puVar16,(int)local_2008 - (int)puVar19 >> 1,
                                    local_1f68,2,&local_fc8,1000,param_9), -1 < iVar7) {
          if (local_1f68[1] - local_1f68[0] == 0) goto LAB_41526190;
          puVar16 = puVar16 + (local_1f68[1] - local_1f68[0]);
          local_2004 = local_2004 + 1;
        }
        if (iVar7 != -1) {
          return iVar7;
        }
LAB_41526190:
        if (local_2004 != 0 || local_1ffc == 0x94) {
          do {
            puVar35 = puVar35 + puVar35[1];
          } while (*puVar35 == 0x77);
          iVar7 = (int)puVar35 - iVar21 >> 1;
          if ((local_1fb0 + 1 < (int)uVar25) || (uVar26 != 0)) {
            iVar36 = (int)puVar16 - (int)local_2008 >> 1;
            if (uVar22 != 0) {
              puVar35 = local_2008;
              while (puVar35 < puVar16) {
                puVar8 = puVar35 + 1;
                uVar1 = *puVar35;
                puVar35 = puVar8;
                if ((uVar1 & 0xfc00) == 0xdc00) {
                  iVar36 = iVar36 + -1;
                }
              }
            }
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            local_1fa4[1] = 0;
            *local_1fa4 = 0xfffffffe - iVar7;
            local_1fa4[2] = iVar36 - 1;
            uVar32 = uVar26 + 1;
            local_1fa4 = local_1fa4 + 3;
          }
          else {
            if (iVar23 < 6) {
              return -0x13;
            }
            *local_1fa4 = iVar7 + 2;
            local_1fa4[1] = 0;
            uVar32 = 1;
            local_1fa4 = local_1fa4 + 3;
            local_2008 = puVar16;
            local_1ff8 = uVar26;
          }
        }
        break;
      case 0x85:
      case 0x8a:
        if ((int)uVar3 <= (int)uVar25) {
          return -0x13;
        }
        uVar1 = puVar35[1];
        *puVar28 = ((int)(local_2004 << 1) >> 1) + 3;
        puVar35 = puVar35 + uVar1;
        puVar28[1] = 0;
        puVar34 = puVar28;
        while( true ) {
          puVar28 = puVar34 + 3;
          uVar25 = uVar25 + 1;
          if (*puVar35 != 0x77) break;
          if (uVar3 == uVar25) {
            return -0x13;
          }
          *puVar28 = ((int)puVar35 - iVar21 >> 1) + 2;
          puVar34[4] = 0;
          puVar35 = puVar35 + puVar35[1];
          puVar34 = puVar28;
        }
        break;
      case 0x87:
      case 0x8c:
        uVar1 = puVar35[1];
        if (puVar35[2] == 0x76) {
          if (DAT_4178d59c != (code *)0x0) {
            local_fc4 = (uint)puVar35[3];
            local_fc8 = 1;
            local_fc0 = param_5;
            local_fb0 = (int)local_2008 - (int)puVar19 >> 1;
            local_fa0 = (uint)puVar35[4];
            local_f9c = (uint)puVar35[5];
            local_fac = 1;
            local_fa8 = 0xffffffff;
            local_fa4 = param_1[0xc];
            local_f98 = 0;
            local_fbc = puVar19;
            local_fb8 = iVar9;
            local_fb4 = iVar14;
            iVar7 = (*DAT_4178d59c)();
            if (iVar7 < 0) {
              return iVar7;
            }
            if (iVar7 != 0) break;
          }
          puVar35 = puVar35 + 4;
        }
        uVar26 = (uint)puVar35[2];
        if ((uVar26 - 0x8d < 2) || (uVar26 == 0x90)) {
          return -0x11;
        }
        if (uVar26 == 0x91) {
joined_r0x4152602c:
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          local_2004 = local_2004 + uVar1 + 2;
LAB_41525f9c:
          *puVar28 = local_2004;
        }
        else {
          if (uVar26 != 0x8f) {
            for (puVar16 = puVar35 + 2 + puVar35[3]; *puVar16 == 0x77;
                puVar16 = puVar16 + puVar16[1]) {
            }
            iVar7 = FUN_415226b4(param_1,puVar35 + 2,local_2008,(int)local_2008 - (int)puVar19 >> 1,
                                 local_1f68,1000,&local_fc8,1000,param_9);
            if (iVar7 == -0x10) {
              return -0x10;
            }
            if ((uint)((uVar26 & 0xfffffffd) == 0x7d) == -(iVar7 >> 0x1f)) goto joined_r0x4152602c;
            if ((int)uVar3 <= (int)uVar25) {
              return -0x13;
            }
            local_2004 = (int)puVar16 + (4 - iVar21) >> 1;
            goto LAB_41525f9c;
          }
          if (puVar35[3] != 0xffff) {
            return -0x11;
          }
          if (param_1[0xd] != 0) {
            if ((int)uVar3 <= (int)uVar25) {
              return -0x13;
            }
            local_2004 = local_2004 + 4;
            goto LAB_41525f9c;
          }
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          *puVar28 = local_2004 + uVar1 + 2;
        }
        puVar28[1] = 0;
        puVar28 = puVar28 + 3;
        uVar25 = uVar25 + 1;
        break;
      case 0x92:
      case 0x93:
        if ((int)uVar3 <= (int)uVar25) {
          return -0x13;
        }
        uVar1 = puVar35[2];
        puVar28[1] = 0;
        *puVar28 = local_2004 + 1;
        for (puVar35 = puVar35 + uVar1 + 1; *puVar35 == 0x77; puVar35 = puVar35 + puVar35[1]) {
        }
        if ((int)uVar3 <= (int)(uVar25 + 1)) {
          return -0x13;
        }
        puVar28[4] = 0;
        puVar28[3] = ((int)puVar35 - iVar21 >> 1) + 2;
        puVar28 = puVar28 + 6;
        uVar25 = uVar25 + 2;
        break;
      case 0x9d:
        local_1f90 = local_1f90 + 1;
        break;
      case 0xa1:
        for (puVar35 = puVar35 + puVar35[2] + 1; *puVar35 == 0x77; puVar35 = puVar35 + puVar35[1]) {
        }
        if ((int)uVar3 <= (int)uVar25) {
          return -0x13;
        }
        puVar28[1] = 0;
        *puVar28 = ((int)puVar35 - iVar21 >> 1) + 2;
        puVar28 = puVar28 + 3;
        uVar25 = uVar25 + 1;
        break;
      case 0xa2:
      case 0xa3:
        break;
      case 0x181:
      case 0x182:
      case 0x18a:
        iVar7 = 0;
        goto LAB_41524734;
      case 0x183:
      case 0x184:
      case 0x18b:
        uVar11 = puVar34[1];
        puVar34 = puVar28;
        uVar10 = uVar25;
        if (0 < (int)uVar11) {
          uVar10 = uVar25 + 1;
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          puVar34 = puVar28 + 3;
          *puVar28 = local_2004 + 4;
          puVar28[1] = 0;
        }
        puVar28 = puVar34;
        uVar25 = uVar10;
        if (local_1ff8 == 0) break;
        iVar7 = (uint)*(ushort *)
                       (&DAT_41650eb0 + (uVar15 + (uint)(byte)(&DAT_4165d9b0)[iVar31] * 0x80) * 2) *
                8;
        switch(puVar35[2]) {
        case 1:
          if ((byte)(&DAT_4165fbb1)[iVar7] == 5) goto switchD_41524262_default;
          if ((byte)(&DAT_4165fbb1)[iVar7] - 8 < 2) {
            bVar40 = true;
          }
          else {
            bVar40 = false;
          }
          break;
        case 2:
          bVar40 = *(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar7] * 4) ==
                   (uint)puVar35[3];
          break;
        case 3:
          bVar2 = (&DAT_4165fbb1)[iVar7];
          goto LAB_415242dc;
        case 4:
          bVar2 = (&DAT_4165fbb0)
                  [(uint)*(ushort *)
                          (&DAT_41650eb0 + (uVar15 + (uint)(byte)(&DAT_4165d9b0)[iVar31] * 0x80) * 2
                          ) * 8];
LAB_415242dc:
          bVar40 = (ushort)bVar2 == puVar35[3];
          break;
        case 5:
          bVar40 = (*(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar7] * 4) & 0xfffffffd)
                   == 1;
          break;
        case 6:
        case 7:
          if (uVar13 != 0x180e) {
            if (uVar13 < 0x180f) {
              if (uVar13 != 0x85) {
                if (uVar13 < 0x86) {
                  if (0xd < uVar13) {
                    bVar40 = uVar13 == 0x20;
                    goto LAB_41524324;
                  }
                  if (uVar13 < 9) goto LAB_4152434c;
                }
                else if (uVar13 != 0xa0) {
                  bVar40 = uVar13 == 0x1680;
LAB_41524324:
                  if (!bVar40) {
LAB_4152434c:
                    bVar40 = *(int *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar7] * 4) == 6;
                    break;
                  }
                }
              }
            }
            else if (uVar13 != 0x202f) {
              if (uVar13 < 0x2030) {
                if (uVar13 < 0x200b) {
                  if (uVar13 < 0x2000) goto LAB_4152434c;
                }
                else if (1 < uVar13 - 0x2028) goto LAB_4152434c;
              }
              else if (uVar13 != 0x205f) {
                bVar40 = uVar13 == 0x3000;
                goto LAB_41524324;
              }
            }
          }
        default:
switchD_41524262_default:
          bVar40 = true;
          break;
        case 8:
          bVar40 = true;
          if ((*(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar7] * 4) & 0xfffffffd) != 1)
          {
            bVar40 = uVar13 == 0x5f;
          }
          break;
        case 9:
          puVar17 = (uint *)(&UNK_41660f44 + (uint)puVar35[3] * 4);
          do {
            puVar17 = puVar17 + 1;
            if (uVar13 < *puVar17) {
              bVar40 = false;
              goto LAB_41524280;
            }
          } while (*puVar17 != uVar13);
          goto switchD_41524262_default;
        case 10:
          if (((uVar13 == 0x24) || ((uVar13 & 0xffffffdf) == 0x40)) || (uVar13 - 0xa0 < 0xd760))
          goto switchD_41524262_default;
          bVar40 = 0xdfff < uVar13;
        }
LAB_41524280:
        if ((uVar33 == 0x10) == bVar40) {
          if ((0 < (int)uVar11) && (local_1ffc == 0x18b)) {
            uVar10 = uVar10 - 1;
            puVar34 = puVar34 + -3;
          }
          if ((int)uVar3 <= (int)uVar26) {
            return -0x13;
          }
          *local_1fa4 = local_2004;
          local_1fa4[1] = uVar11 + 1;
          puVar28 = puVar34;
          uVar32 = uVar26 + 1;
          local_1fa4 = local_1fa4 + 3;
          uVar25 = uVar10;
        }
        break;
      case 0x185:
      case 0x186:
      case 0x18c:
        iVar7 = 4;
LAB_41524734:
        uVar10 = uVar25 + 1;
        if ((int)uVar3 <= (int)uVar25) {
          return -0x13;
        }
        puVar34 = puVar28 + 3;
        *puVar28 = local_2004 + 4;
        puVar28[1] = 0;
        if (local_1ff8 == 0) {
          puVar28 = puVar34;
          uVar25 = uVar10;
          break;
        }
        iVar36 = (uint)*(ushort *)
                        (&DAT_41650eb0 + (uVar15 + (uint)(byte)(&DAT_4165d9b0)[iVar31] * 0x80) * 2)
                 * 8;
        switch(puVar35[2]) {
        case 0:
          goto switchD_4152478e_caseD_0;
        case 1:
          if ((byte)(&DAT_4165fbb1)[iVar36] == 5) goto switchD_4152478e_caseD_0;
          if ((byte)(&DAT_4165fbb1)[iVar36] - 8 < 2) {
            bVar40 = true;
          }
          else {
            bVar40 = false;
          }
          break;
        case 2:
          bVar40 = *(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar36] * 4) ==
                   (uint)puVar35[3];
          break;
        case 3:
          bVar2 = (&DAT_4165fbb1)[iVar36];
          goto LAB_41524814;
        case 4:
          bVar2 = (&DAT_4165fbb0)
                  [(uint)*(ushort *)
                          (&DAT_41650eb0 + (uVar15 + (uint)(byte)(&DAT_4165d9b0)[iVar31] * 0x80) * 2
                          ) * 8];
LAB_41524814:
          bVar40 = (ushort)bVar2 == puVar35[3];
          break;
        case 5:
          bVar40 = (*(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar36] * 4) & 0xfffffffd)
                   == 1;
          break;
        case 6:
        case 7:
          if (uVar13 != 0x180e) {
            if (uVar13 < 0x180f) {
              if (uVar13 != 0x85) {
                if (uVar13 < 0x86) {
                  if (0xd < uVar13) {
                    bVar40 = uVar13 == 0x20;
                    goto LAB_41524860;
                  }
                  if (uVar13 < 9) goto LAB_41524888;
                }
                else if (uVar13 != 0xa0) {
                  bVar40 = uVar13 == 0x1680;
LAB_41524860:
                  if (!bVar40) {
LAB_41524888:
                    bVar40 = *(int *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar36] * 4) == 6;
                    break;
                  }
                }
              }
            }
            else if (uVar13 != 0x202f) {
              if (uVar13 < 0x2030) {
                if (uVar13 < 0x200b) {
                  if (uVar13 < 0x2000) goto LAB_41524888;
                }
                else if (1 < uVar13 - 0x2028) goto LAB_41524888;
              }
              else if (uVar13 != 0x205f) {
                bVar40 = uVar13 == 0x3000;
                goto LAB_41524860;
              }
            }
          }
          goto switchD_4152478e_caseD_0;
        case 8:
          bVar40 = true;
          if ((*(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar36] * 4) & 0xfffffffd) != 1
             ) {
            bVar40 = uVar13 == 0x5f;
          }
          break;
        case 9:
          puVar17 = (uint *)(&UNK_41660f44 + (uint)puVar35[3] * 4);
          do {
            puVar17 = puVar17 + 1;
            if (uVar13 < *puVar17) {
              bVar40 = false;
              goto LAB_415247b4;
            }
          } while (*puVar17 != uVar13);
switchD_4152478e_caseD_0:
          bVar40 = true;
          break;
        case 10:
          if (((uVar13 == 0x24) || ((uVar13 & 0xffffffdf) == 0x40)) || (uVar13 - 0xa0 < 0xd760))
          goto switchD_4152478e_caseD_0;
          bVar40 = 0xdfff < uVar13;
          break;
        default:
          bVar40 = local_1ffc != 0x10;
        }
LAB_415247b4:
        if ((uVar33 == 0x10) == bVar40) {
          if (local_1ffc != 0x18a) {
            if (local_1ffc != 0x18c) {
              puVar28 = puVar34;
              uVar25 = uVar10;
            }
          }
          if ((int)uVar3 <= (int)uVar26) {
            return -0x13;
          }
          *local_1fa4 = local_2004 + iVar7;
          local_1fa4[1] = 0;
          uVar32 = uVar26 + 1;
          local_1fa4 = local_1fa4 + 3;
        }
        else {
          puVar28 = puVar34;
          uVar25 = uVar10;
        }
        break;
      case 0x187:
      case 0x188:
      case 0x189:
      case 0x18d:
        puVar17 = puVar28;
        uVar10 = uVar25;
        if (local_1ffc != 0x189) {
          uVar10 = uVar25 + 1;
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          puVar17 = puVar28 + 3;
          *puVar28 = local_2004 + 5;
          puVar28[1] = 0;
        }
        puVar28 = puVar17;
        uVar25 = uVar10;
        if (local_1ff8 == 0) break;
        iVar7 = (uint)*(ushort *)
                       (&DAT_41650eb0 + (uVar15 + (uint)(byte)(&DAT_4165d9b0)[iVar31] * 0x80) * 2) *
                8;
        switch(puVar35[3]) {
        case 1:
          if ((byte)(&DAT_4165fbb1)[iVar7] == 5) goto switchD_41524c96_default;
          if ((byte)(&DAT_4165fbb1)[iVar7] - 8 < 2) {
            bVar40 = true;
          }
          else {
            bVar40 = false;
          }
          break;
        case 2:
          bVar40 = *(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar7] * 4) ==
                   (uint)puVar35[4];
          break;
        case 3:
          bVar2 = (&DAT_4165fbb1)[iVar7];
          goto LAB_41524d40;
        case 4:
          bVar2 = (&DAT_4165fbb0)
                  [(uint)*(ushort *)
                          (&DAT_41650eb0 + (uVar15 + (uint)(byte)(&DAT_4165d9b0)[iVar31] * 0x80) * 2
                          ) * 8];
LAB_41524d40:
          bVar40 = (ushort)bVar2 == puVar35[4];
          break;
        case 5:
          bVar40 = (*(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar7] * 4) & 0xfffffffd)
                   == 1;
          break;
        case 6:
        case 7:
          if (uVar13 != 0x180e) {
            if (uVar13 < 0x180f) {
              if (uVar13 != 0x85) {
                if (uVar13 < 0x86) {
                  if (0xd < uVar13) {
                    bVar40 = uVar13 == 0x20;
                    goto LAB_41524d88;
                  }
                  if (uVar13 < 9) goto LAB_41524db0;
                }
                else if (uVar13 != 0xa0) {
                  bVar40 = uVar13 == 0x1680;
LAB_41524d88:
                  if (!bVar40) {
LAB_41524db0:
                    bVar40 = *(int *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar7] * 4) == 6;
                    break;
                  }
                }
              }
            }
            else if (uVar13 != 0x202f) {
              if (uVar13 < 0x2030) {
                if (uVar13 < 0x200b) {
                  if (uVar13 < 0x2000) goto LAB_41524db0;
                }
                else if (1 < uVar13 - 0x2028) goto LAB_41524db0;
              }
              else if (uVar13 != 0x205f) {
                bVar40 = uVar13 == 0x3000;
                goto LAB_41524d88;
              }
            }
          }
        default:
switchD_41524c96_default:
          bVar40 = true;
          break;
        case 8:
          bVar40 = true;
          if ((*(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar7] * 4) & 0xfffffffd) != 1)
          {
            bVar40 = uVar13 == 0x5f;
          }
          break;
        case 9:
          puVar18 = (uint *)(&UNK_41660f44 + (uint)puVar35[4] * 4);
          do {
            puVar18 = puVar18 + 1;
            if (uVar13 < *puVar18) {
              bVar40 = false;
              goto LAB_41524cd0;
            }
          } while (*puVar18 != uVar13);
          goto switchD_41524c96_default;
        case 10:
          if (((uVar13 == 0x24) || ((uVar13 & 0xffffffdf) == 0x40)) || (uVar13 - 0xa0 < 0xd760))
          goto switchD_41524c96_default;
          bVar40 = 0xdfff < uVar13;
        }
LAB_41524cd0:
        if ((uVar33 == 0x10) == bVar40) {
          if (local_1ffc == 0x18d) {
            uVar10 = uVar10 - 1;
            puVar17 = puVar17 + -3;
          }
          uVar33 = puVar34[1];
          puVar28 = puVar17;
          uVar32 = uVar26 + 1;
          uVar25 = uVar10;
          if ((int)(uVar33 + 1) < (int)(uint)puVar35[1]) {
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            *local_1fa4 = local_2004;
            local_1fa4[1] = uVar33 + 1;
            local_1fa4 = local_1fa4 + 3;
          }
          else {
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            local_1fa4[1] = 0;
            *local_1fa4 = local_2004 + 5;
            local_1fa4 = local_1fa4 + 3;
          }
        }
        break;
      case 0x195:
      case 0x196:
      case 0x19e:
        iVar7 = 0;
        goto LAB_41524922;
      case 0x197:
      case 0x198:
      case 0x19f:
        uVar33 = puVar34[1];
        puVar34 = puVar28;
        uVar10 = uVar25;
        if (0 < (int)uVar33) {
          uVar10 = uVar25 + 1;
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          puVar34 = puVar28 + 3;
          *puVar28 = local_2004 + 2;
          puVar28[1] = 0;
        }
        puVar28 = puVar34;
        uVar25 = uVar10;
        if (local_1ff8 != 0) {
          puVar35 = local_2008 + local_1ff8;
          if ((0 < (int)uVar33) && (local_1ffc == 0x19f)) {
            uVar10 = uVar10 - 1;
            puVar34 = puVar34 + -3;
          }
          uVar32 = 0;
          uVar25 = (uint)(byte)(&DAT_4165fbb2)
                               [(uint)*(ushort *)
                                       (&DAT_41650eb0 +
                                       ((short)(ushort)(byte)(&DAT_4165d9b0)[iVar31] * 0x80 + uVar15
                                       ) * 2) * 8];
          for (; puVar35 < puVar20; puVar35 = puVar35 + iVar7) {
            uVar11 = (uint)*puVar35;
            if ((uVar22 == 0) || ((uVar11 & 0xfffffc00) != 0xd800)) {
              iVar7 = 1;
            }
            else {
              iVar7 = 2;
              uVar11 = ((uVar11 & 0x3ff) << 10 | puVar35[1] & 0x3ff) + 0x10000;
            }
            if ((1 << (uint)(byte)(&DAT_4165fbb2)
                                  [(uint)*(ushort *)
                                          (&DAT_41650eb0 +
                                          ((short)(ushort)(byte)(&DAT_4165d9b0)[(int)uVar11 >> 7] *
                                           0x80 + (uVar11 & 0x7f)) * 2) * 8] &
                *(uint *)(&DAT_41650cf0 + uVar25 * 4)) == 0) break;
            uVar32 = uVar32 + 1;
            uVar25 = (uint)(byte)(&DAT_4165fbb2)
                                 [(uint)*(ushort *)
                                         (&DAT_41650eb0 +
                                         ((short)(ushort)(byte)(&DAT_4165d9b0)[(int)uVar11 >> 7] *
                                          0x80 + (uVar11 & 0x7f)) * 2) * 8];
          }
          if ((int)uVar3 <= (int)uVar26) {
            return -0x13;
          }
          local_1fa4[2] = uVar32;
          *local_1fa4 = -local_2004;
          local_1fa4[1] = uVar33 + 1;
          puVar28 = puVar34;
          uVar32 = uVar26 + 1;
          local_1fa4 = local_1fa4 + 3;
          uVar25 = uVar10;
        }
        break;
      case 0x199:
      case 0x19a:
      case 0x1a0:
        iVar7 = 2;
LAB_41524922:
        if ((int)uVar3 <= (int)uVar25) {
          return -0x13;
        }
        *puVar28 = local_2004 + 2;
        puVar28[1] = 0;
        if (local_1ff8 == 0) {
          puVar28 = puVar28 + 3;
          uVar25 = uVar25 + 1;
        }
        else {
          puVar35 = local_2008 + local_1ff8;
          if (local_1ffc != 0x19e) {
            if (local_1ffc != 0x1a0) {
              puVar28 = puVar28 + 3;
              uVar25 = uVar25 + 1;
            }
          }
          uVar10 = 0;
          uVar32 = (uint)(byte)(&DAT_4165fbb2)
                               [(uint)*(ushort *)
                                       (&DAT_41650eb0 +
                                       ((short)(ushort)(byte)(&DAT_4165d9b0)[iVar31] * 0x80 + uVar15
                                       ) * 2) * 8];
          for (; puVar35 < puVar20; puVar35 = puVar35 + iVar36) {
            uVar33 = (uint)*puVar35;
            if ((uVar22 == 0) || ((uVar33 & 0xfffffc00) != 0xd800)) {
              iVar36 = 1;
            }
            else {
              iVar36 = 2;
              uVar33 = ((uVar33 & 0x3ff) << 10 | puVar35[1] & 0x3ff) + 0x10000;
            }
            if ((1 << (uint)(byte)(&DAT_4165fbb2)
                                  [(uint)*(ushort *)
                                          (&DAT_41650eb0 +
                                          ((short)(ushort)(byte)(&DAT_4165d9b0)[(int)uVar33 >> 7] *
                                           0x80 + (uVar33 & 0x7f)) * 2) * 8] &
                *(uint *)(&DAT_41650cf0 + uVar32 * 4)) == 0) break;
            uVar10 = uVar10 + 1;
            uVar32 = (uint)(byte)(&DAT_4165fbb2)
                                 [(uint)*(ushort *)
                                         (&DAT_41650eb0 +
                                         ((short)(ushort)(byte)(&DAT_4165d9b0)[(int)uVar33 >> 7] *
                                          0x80 + (uVar33 & 0x7f)) * 2) * 8];
          }
          if ((int)uVar3 <= (int)uVar26) {
            return -0x13;
          }
          *local_1fa4 = -(local_2004 + iVar7);
          local_1fa4[1] = 0;
          local_1fa4[2] = uVar10;
          uVar32 = uVar26 + 1;
          local_1fa4 = local_1fa4 + 3;
        }
        break;
      case 0x19b:
      case 0x19c:
      case 0x19d:
      case 0x1a1:
        puVar17 = puVar28;
        uVar10 = uVar25;
        if (local_1ffc != 0x19d) {
          uVar10 = uVar25 + 1;
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          puVar17 = puVar28 + 3;
          *puVar28 = local_2004 + 3;
          puVar28[1] = 0;
        }
        puVar28 = puVar17;
        uVar25 = uVar10;
        if (local_1ff8 != 0) {
          puVar16 = local_2008 + local_1ff8;
          if (local_1ffc == 0x1a1) {
            uVar10 = uVar10 - 1;
            puVar17 = puVar17 + -3;
          }
          uVar33 = 0;
          uVar25 = (uint)(byte)(&DAT_4165fbb2)
                               [(uint)*(ushort *)
                                       (&DAT_41650eb0 +
                                       ((short)(ushort)(byte)(&DAT_4165d9b0)[iVar31] * 0x80 + uVar15
                                       ) * 2) * 8];
          for (; puVar16 < puVar20; puVar16 = puVar16 + iVar7) {
            uVar32 = (uint)*puVar16;
            if ((uVar22 == 0) || ((uVar32 & 0xfffffc00) != 0xd800)) {
              iVar7 = 1;
            }
            else {
              iVar7 = 2;
              uVar32 = ((uVar32 & 0x3ff) << 10 | puVar16[1] & 0x3ff) + 0x10000;
            }
            if ((1 << (uint)(byte)(&DAT_4165fbb2)
                                  [(uint)*(ushort *)
                                          (&DAT_41650eb0 +
                                          ((short)(ushort)(byte)(&DAT_4165d9b0)[(int)uVar32 >> 7] *
                                           0x80 + (uVar32 & 0x7f)) * 2) * 8] &
                *(uint *)(&DAT_41650cf0 + uVar25 * 4)) == 0) goto LAB_41524ee8;
            uVar33 = uVar33 + 1;
            uVar25 = (uint)(byte)(&DAT_4165fbb2)
                                 [(uint)*(ushort *)
                                         (&DAT_41650eb0 +
                                         ((short)(ushort)(byte)(&DAT_4165d9b0)[(int)uVar32 >> 7] *
                                          0x80 + (uVar32 & 0x7f)) * 2) * 8];
          }
          if ((param_1[6] & 0x8000000U) != 0) {
            bVar5 = true;
          }
LAB_41524ee8:
          uVar11 = puVar34[1];
          puVar28 = puVar17;
          uVar32 = uVar26 + 1;
          uVar25 = uVar10;
          if ((int)(uVar11 + 1) < (int)(uint)puVar35[1]) {
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            local_1fa4[2] = uVar33;
            *local_1fa4 = -local_2004;
            local_1fa4[1] = uVar11 + 1;
            local_1fa4 = local_1fa4 + 3;
          }
          else {
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            *local_1fa4 = -local_2004 - 3;
            local_1fa4[1] = 0;
            local_1fa4[2] = uVar33;
            local_1fa4 = local_1fa4 + 3;
          }
        }
        break;
      case 0x1a9:
      case 0x1aa:
      case 0x1b2:
        iVar7 = 0;
        goto LAB_41524a2c;
      case 0x1ab:
      case 0x1ac:
      case 0x1b3:
        uVar33 = puVar34[1];
        puVar34 = puVar28;
        uVar10 = uVar25;
        if (0 < (int)uVar33) {
          uVar10 = uVar25 + 1;
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          puVar34 = puVar28 + 3;
          *puVar28 = local_2004 + 2;
          puVar28[1] = 0;
        }
        puVar28 = puVar34;
        uVar25 = uVar10;
        if (local_1ff8 != 0) {
          if (uVar13 == 0xd) {
            if (local_2008 + 1 < puVar20) {
              uVar11 = (uint)(local_2008[1] == 10);
            }
            else {
LAB_415245a0:
              uVar11 = 0;
            }
          }
          else {
            if (uVar13 < 0xe) {
              if (uVar13 == 10) goto LAB_415245a0;
              uVar11 = uVar13 - 0xb;
LAB_41524532:
              if (1 < uVar11) break;
            }
            else if (uVar13 != 0x85) {
              uVar11 = uVar13 - 0x2028;
              goto LAB_41524532;
            }
            uVar11 = 0;
            if ((param_1[6] & 0x800000U) != 0) break;
          }
          if ((0 < (int)uVar33) && (local_1ffc == 0x1b3)) {
            uVar10 = uVar10 - 1;
            puVar34 = puVar34 + -3;
          }
          if ((int)uVar3 <= (int)uVar26) {
            return -0x13;
          }
          local_1fa4[2] = uVar11;
          *local_1fa4 = -local_2004;
          local_1fa4[1] = uVar33 + 1;
          puVar28 = puVar34;
          uVar32 = uVar26 + 1;
          local_1fa4 = local_1fa4 + 3;
          uVar25 = uVar10;
        }
        break;
      case 0x1ad:
      case 0x1ae:
      case 0x1b4:
        iVar7 = 2;
LAB_41524a2c:
        uVar10 = uVar25 + 1;
        if ((int)uVar3 <= (int)uVar25) {
          return -0x13;
        }
        puVar34 = puVar28 + 3;
        *puVar28 = local_2004 + 2;
        uVar33 = 0;
        puVar28[1] = 0;
        if (local_1ff8 == 0) {
          puVar28 = puVar34;
          uVar25 = uVar10;
        }
        else if (uVar13 == 0xd) {
          if (local_2008 + 1 < puVar20) {
            uVar33 = (uint)(local_2008[1] == 10);
          }
LAB_41524aa8:
          if (local_1ffc != 0x1b2) {
            if (local_1ffc != 0x1b4) {
              puVar28 = puVar34;
              uVar25 = uVar10;
            }
          }
          if ((int)uVar3 <= (int)uVar26) {
            return -0x13;
          }
          *local_1fa4 = -(local_2004 + iVar7);
          local_1fa4[1] = 0;
          local_1fa4[2] = uVar33;
          uVar32 = uVar26 + 1;
          local_1fa4 = local_1fa4 + 3;
        }
        else if (uVar13 < 0xe) {
          if (uVar13 == 10) goto LAB_41524aa8;
          if (uVar13 - 0xb < 2) goto LAB_41524a66;
          puVar28 = puVar34;
          uVar25 = uVar10;
        }
        else if ((uVar13 == 0x85) || (uVar13 - 0x2028 < 2)) {
LAB_41524a66:
          uVar33 = 0;
          if ((param_1[6] & 0x800000U) == 0) goto LAB_41524aa8;
          puVar28 = puVar34;
          uVar25 = uVar10;
        }
        else {
          puVar28 = puVar34;
          uVar25 = uVar10;
        }
        break;
      case 0x1af:
      case 0x1b0:
      case 0x1b1:
      case 0x1b5:
        puVar17 = puVar28;
        uVar10 = uVar25;
        if (local_1ffc != 0x1b1) {
          uVar10 = uVar25 + 1;
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          puVar17 = puVar28 + 3;
          *puVar28 = local_2004 + 3;
          puVar28[1] = 0;
        }
        puVar28 = puVar17;
        uVar25 = uVar10;
        if (local_1ff8 != 0) {
          if (uVar13 == 0xd) {
            if (local_2008 + 1 < puVar20) {
              uVar33 = (uint)(local_2008[1] == 10);
            }
            else {
LAB_4152506c:
              uVar33 = 0;
            }
          }
          else {
            if (uVar13 < 0xe) {
              if (uVar13 == 10) goto LAB_4152506c;
              uVar33 = uVar13 - 0xb;
LAB_41524ff2:
              if (1 < uVar33) break;
            }
            else if (uVar13 != 0x85) {
              uVar33 = uVar13 - 0x2028;
              goto LAB_41524ff2;
            }
            uVar33 = 0;
            if ((param_1[6] & 0x800000U) != 0) break;
          }
          if (local_1ffc == 0x1b5) {
            uVar10 = uVar10 - 1;
            puVar17 = puVar17 + -3;
          }
          uVar11 = puVar34[1];
          puVar28 = puVar17;
          uVar32 = uVar26 + 1;
          uVar25 = uVar10;
          if ((int)(uVar11 + 1) < (int)(uint)puVar35[1]) {
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            local_1fa4[2] = uVar33;
            *local_1fa4 = -local_2004;
            local_1fa4[1] = uVar11 + 1;
            local_1fa4 = local_1fa4 + 3;
          }
          else {
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            *local_1fa4 = -local_2004 - 3;
            local_1fa4[1] = 0;
            local_1fa4[2] = uVar33;
            local_1fa4 = local_1fa4 + 3;
          }
        }
        break;
      case 0x1bd:
      case 0x1be:
      case 0x1c6:
        iVar7 = 0;
        goto LAB_41524b76;
      case 0x1bf:
      case 0x1c0:
      case 0x1c7:
        uVar11 = puVar34[1];
        puVar34 = puVar28;
        uVar10 = uVar25;
        if (0 < (int)uVar11) {
          uVar10 = uVar25 + 1;
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          puVar34 = puVar28 + 3;
          *puVar28 = local_2004 + 2;
          puVar28[1] = 0;
        }
        puVar28 = puVar34;
        uVar25 = uVar10;
        if (local_1ff8 != 0) {
          if (uVar13 == 0x180e) {
LAB_4152470a:
            bVar40 = true;
          }
          else {
            if (0x180e < uVar13) {
              if (uVar13 != 0x205f) {
                if (uVar13 < 0x2060) {
                  if (uVar13 < 0x200b) {
                    if (uVar13 < 0x2000) {
                      bVar40 = false;
                    }
                    else {
                      bVar40 = true;
                    }
                  }
                  else {
                    bVar40 = uVar13 == 0x202f;
                  }
                }
                else {
                  bVar40 = uVar13 == 0x3000;
                }
                goto LAB_415246b4;
              }
              goto LAB_4152470a;
            }
            if (uVar13 == 0xa0) goto LAB_4152470a;
            if (uVar13 < 0xa1) {
              if (uVar13 == 9) goto LAB_4152470a;
              bVar40 = uVar13 == 0x20;
            }
            else {
              bVar40 = uVar13 == 0x1680;
            }
          }
LAB_415246b4:
          if ((uVar33 == 0x13) == bVar40) {
            if ((0 < (int)uVar11) && (local_1ffc == 0x1c7)) {
              uVar10 = uVar10 - 1;
              puVar34 = puVar34 + -3;
            }
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            *local_1fa4 = -local_2004;
            local_1fa4[1] = uVar11 + 1;
            local_1fa4[2] = 0;
            puVar28 = puVar34;
            uVar32 = uVar26 + 1;
            local_1fa4 = local_1fa4 + 3;
            uVar25 = uVar10;
          }
        }
        break;
      case 0x1c1:
      case 0x1c2:
      case 0x1c8:
        iVar7 = 2;
LAB_41524b76:
        uVar10 = uVar25 + 1;
        if ((int)uVar3 <= (int)uVar25) {
          return -0x13;
        }
        puVar34 = puVar28 + 3;
        *puVar28 = local_2004 + 2;
        puVar28[1] = 0;
        if (local_1ff8 == 0) {
          puVar28 = puVar34;
          uVar25 = uVar10;
        }
        else {
          if (uVar13 == 0x180e) {
LAB_41524c36:
            bVar40 = true;
          }
          else {
            if (0x180e < uVar13) {
              if (uVar13 != 0x205f) {
                if (uVar13 < 0x2060) {
                  if (uVar13 < 0x200b) {
                    if (uVar13 < 0x2000) {
                      bVar40 = false;
                    }
                    else {
                      bVar40 = true;
                    }
                  }
                  else {
                    bVar40 = uVar13 == 0x202f;
                  }
                }
                else {
                  bVar40 = uVar13 == 0x3000;
                }
                goto LAB_41524be2;
              }
              goto LAB_41524c36;
            }
            if (uVar13 == 0xa0) goto LAB_41524c36;
            if (uVar13 < 0xa1) {
              if (uVar13 == 9) goto LAB_41524c36;
              bVar40 = uVar13 == 0x20;
            }
            else {
              bVar40 = uVar13 == 0x1680;
            }
          }
LAB_41524be2:
          if ((uVar33 == 0x13) == bVar40) {
            if (local_1ffc != 0x1c6) {
              if (local_1ffc != 0x1c8) {
                puVar28 = puVar34;
                uVar25 = uVar10;
              }
            }
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            *local_1fa4 = -(local_2004 + iVar7);
            local_1fa4[1] = 0;
            local_1fa4[2] = 0;
            uVar32 = uVar26 + 1;
            local_1fa4 = local_1fa4 + 3;
          }
          else {
            puVar28 = puVar34;
            uVar25 = uVar10;
          }
        }
        break;
      case 0x1c3:
      case 0x1c4:
      case 0x1c5:
      case 0x1c9:
        puVar17 = puVar28;
        uVar10 = uVar25;
        if (local_1ffc != 0x1c5) {
          uVar10 = uVar25 + 1;
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          puVar17 = puVar28 + 3;
          *puVar28 = local_2004 + 3;
          puVar28[1] = 0;
        }
        puVar28 = puVar17;
        uVar25 = uVar10;
        if (local_1ff8 != 0) {
          if (uVar13 == 0x180e) {
LAB_41525228:
            bVar40 = true;
          }
          else {
            if (0x180e < uVar13) {
              if (uVar13 != 0x205f) {
                if (uVar13 < 0x2060) {
                  if (uVar13 < 0x200b) {
                    if (uVar13 < 0x2000) {
                      bVar40 = false;
                    }
                    else {
                      bVar40 = true;
                    }
                  }
                  else {
                    bVar40 = uVar13 == 0x202f;
                  }
                }
                else {
                  bVar40 = uVar13 == 0x3000;
                }
                goto LAB_415251c8;
              }
              goto LAB_41525228;
            }
            if (uVar13 == 0xa0) goto LAB_41525228;
            if (uVar13 < 0xa1) {
              if (uVar13 == 9) goto LAB_41525228;
              bVar40 = uVar13 == 0x20;
            }
            else {
              bVar40 = uVar13 == 0x1680;
            }
          }
LAB_415251c8:
          if ((uVar33 == 0x13) == bVar40) {
            if (local_1ffc == 0x1c9) {
              uVar10 = uVar10 - 1;
              puVar17 = puVar17 + -3;
            }
            uVar33 = puVar34[1];
            puVar28 = puVar17;
            uVar32 = uVar26 + 1;
            uVar25 = uVar10;
            if ((int)(uVar33 + 1) < (int)(uint)puVar35[1]) {
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              *local_1fa4 = -local_2004;
              local_1fa4[1] = uVar33 + 1;
              local_1fa4[2] = 0;
              local_1fa4 = local_1fa4 + 3;
            }
            else {
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              *local_1fa4 = -local_2004 - 3;
              local_1fa4[1] = 0;
              local_1fa4[2] = 0;
              local_1fa4 = local_1fa4 + 3;
            }
          }
        }
        break;
      case 0x1d1:
      case 0x1d2:
      case 0x1da:
        iVar7 = 0;
        goto LAB_41524ae2;
      case 0x1d3:
      case 0x1d4:
      case 0x1db:
        uVar11 = puVar34[1];
        puVar34 = puVar28;
        uVar10 = uVar25;
        if (0 < (int)uVar11) {
          uVar10 = uVar25 + 1;
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          puVar34 = puVar28 + 3;
          *puVar28 = local_2004 + 2;
          puVar28[1] = 0;
        }
        puVar28 = puVar34;
        uVar25 = uVar10;
        if (local_1ff8 != 0) {
          if (uVar13 == 0x85) {
            bVar40 = true;
          }
          else {
            if (uVar13 < 0x86) {
              bVar41 = 2 < uVar13 - 10;
              bVar40 = uVar13 - 10 == 3;
            }
            else {
              bVar41 = uVar13 != 0x2028;
              bVar40 = uVar13 == 0x2029;
            }
            if (bVar41 && !bVar40) {
              bVar40 = false;
            }
            else {
              bVar40 = true;
            }
          }
          if ((uVar33 == 0x15) == bVar40) {
            if ((0 < (int)uVar11) && (local_1ffc == 0x1db)) {
              uVar10 = uVar10 - 1;
              puVar34 = puVar34 + -3;
            }
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            *local_1fa4 = -local_2004;
            local_1fa4[1] = uVar11 + 1;
            local_1fa4[2] = 0;
            puVar28 = puVar34;
            uVar32 = uVar26 + 1;
            local_1fa4 = local_1fa4 + 3;
            uVar25 = uVar10;
          }
        }
        break;
      case 0x1d5:
      case 0x1d6:
      case 0x1dc:
        iVar7 = 2;
LAB_41524ae2:
        uVar10 = uVar25 + 1;
        if ((int)uVar3 <= (int)uVar25) {
          return -0x13;
        }
        puVar34 = puVar28 + 3;
        *puVar28 = local_2004 + 2;
        puVar28[1] = 0;
        if (local_1ff8 == 0) {
          puVar28 = puVar34;
          uVar25 = uVar10;
        }
        else {
          if (uVar13 == 0x85) {
            bVar40 = true;
          }
          else {
            if (uVar13 < 0x86) {
              bVar41 = 2 < uVar13 - 10;
              bVar40 = uVar13 - 10 == 3;
            }
            else {
              bVar41 = uVar13 != 0x2028;
              bVar40 = uVar13 == 0x2029;
            }
            if (bVar41 && !bVar40) {
              bVar40 = false;
            }
            else {
              bVar40 = true;
            }
          }
          if ((uVar33 == 0x15) == bVar40) {
            if (local_1ffc != 0x1da) {
              if (local_1ffc != 0x1dc) {
                puVar28 = puVar34;
                uVar25 = uVar10;
              }
            }
            if ((int)uVar3 <= (int)uVar26) {
              return -0x13;
            }
            *local_1fa4 = -(local_2004 + iVar7);
            local_1fa4[1] = 0;
            local_1fa4[2] = 0;
            uVar32 = uVar26 + 1;
            local_1fa4 = local_1fa4 + 3;
          }
          else {
            puVar28 = puVar34;
            uVar25 = uVar10;
          }
        }
        break;
      case 0x1d7:
      case 0x1d8:
      case 0x1d9:
      case 0x1dd:
        puVar17 = puVar28;
        uVar10 = uVar25;
        if (local_1ffc != 0x1d9) {
          uVar10 = uVar25 + 1;
          if ((int)uVar3 <= (int)uVar25) {
            return -0x13;
          }
          puVar17 = puVar28 + 3;
          *puVar28 = local_2004 + 3;
          puVar28[1] = 0;
        }
        puVar28 = puVar17;
        uVar25 = uVar10;
        if (local_1ff8 != 0) {
          if (uVar13 == 0x85) {
            bVar40 = true;
          }
          else {
            if (uVar13 < 0x86) {
              bVar41 = 2 < uVar13 - 10;
              bVar40 = uVar13 - 10 == 3;
            }
            else {
              bVar41 = uVar13 != 0x2028;
              bVar40 = uVar13 == 0x2029;
            }
            if (bVar41 && !bVar40) {
              bVar40 = false;
            }
            else {
              bVar40 = true;
            }
          }
          if ((uVar33 == 0x15) == bVar40) {
            if (local_1ffc == 0x1dd) {
              uVar10 = uVar10 - 1;
              puVar17 = puVar17 + -3;
            }
            uVar33 = puVar34[1];
            puVar28 = puVar17;
            uVar32 = uVar26 + 1;
            uVar25 = uVar10;
            if ((int)(uVar33 + 1) < (int)(uint)puVar35[1]) {
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              *local_1fa4 = -local_2004;
              local_1fa4[1] = uVar33 + 1;
              local_1fa4[2] = 0;
              local_1fa4 = local_1fa4 + 3;
            }
            else {
              if ((int)uVar3 <= (int)uVar26) {
                return -0x13;
              }
              *local_1fa4 = -local_2004 - 3;
              local_1fa4[1] = 0;
              local_1fa4[2] = 0;
              local_1fa4 = local_1fa4 + 3;
            }
          }
        }
      }
switchD_41522b40_caseD_a2:
      uVar26 = uVar32;
    }
    if (uVar26 == 0) {
      if (param_9 != 1) {
        return local_1fe8;
      }
      if (!bVar4) {
        return local_1fe8;
      }
      if (param_7[1] == local_1f90) {
        return local_1fe8;
      }
      if (-1 < param_1[6] << 4) {
        if (-1 < param_1[6] << 0x10) {
          return local_1fe8;
        }
        if (local_1fe8 != -1) {
          return local_1fe8;
        }
      }
      if (bVar6) {
        local_1fe8 = -0xc;
      }
      else {
        if (local_2008 < puVar20) {
          return local_1fe8;
        }
        if ((ushort *)param_1[3] < local_2008) {
          local_1fe8 = -0xc;
        }
      }
      return local_1fe8;
    }
    local_2008 = local_2008 + local_1ff8;
    local_1fa4 = local_1fc8;
    local_1fc8 = puVar27;
    uVar25 = uVar26;
    bVar4 = bVar5;
  } while( true );
}
