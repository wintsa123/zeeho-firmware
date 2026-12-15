// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_00099df8，操作全局量 LAB_000627ac、LAB_00062ae8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006274c
// 地址：0x6274c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006274c(uint *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  uint *puVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int local_34;

  FUN_000a8b30(param_2,0xc0);
  if (param_1[9] == 0) {
    FUN_0009a184(param_1 + 2,param_1[1]);
  }
  else if (param_1[1] != 0) {
    FUN_00099f5c(param_1 + 2,*param_1);
  }
  puVar9 = param_1 + 2;
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = FUN_0009a1c8(puVar9);
  if (param_3 == 0) {
    uVar5 = param_1[1];
    uVar13 = 4 - uVar5;
    local_34 = iVar1;
    if (0 < (int)uVar13) goto LAB_000627ac;
LAB_00062ae8:
    uVar13 = *param_1;
    uVar14 = 0;
LAB_000627c8:
    uVar5 = uVar5 - 4;
    param_1[1] = uVar5;
    uVar4 = (uVar13 >> (uVar5 & 0xff) | uVar14) & 0xf;
    if (uVar4 == 0xf) {
      uVar4 = 0x18 - uVar5;
      if ((int)uVar4 < 1) {
        uVar4 = 0;
      }
      else {
        if (uVar4 == 0x20) {
          uVar4 = 0;
        }
        else {
          uVar4 = uVar13 << (uVar4 & 0xff);
        }
        uVar13 = FUN_00099df8(puVar9);
        uVar5 = param_1[1] + 0x20;
        *param_1 = uVar13;
      }
      param_1[1] = uVar5 - 0x18;
      *(uint *)(param_2 + 4) = (uVar13 >> (uVar5 - 0x18 & 0xff) | uVar4) & 0xffffff;
    }
    else {
      iVar6 = *(int *)(&DAT_000bc458 + uVar4 * 4);
      *(int *)(param_2 + 4) = iVar6;
      if (iVar6 == 0) goto LAB_00062ad4;
    }
    uVar5 = param_1[1];
    uVar13 = 5 - uVar5;
    if ((int)uVar13 < 1) {
      uVar13 = *param_1;
      uVar4 = 0;
    }
    else {
      if (uVar13 == 0x20) {
        uVar4 = 0;
      }
      else {
        uVar4 = *param_1 << (uVar13 & 0xff);
      }
      uVar13 = FUN_00099df8(puVar9);
      uVar5 = param_1[1] + 0x20;
      *param_1 = uVar13;
    }
    param_1[1] = uVar5 - 5;
    uVar5 = (uVar13 >> (uVar5 - 5 & 0xff) | uVar4) & 0x1f;
    *(uint *)(param_2 + 8) = uVar5 + 1;
    if (0x3f < uVar5) goto LAB_00062ad4;
    uVar5 = param_1[1];
    uVar13 = 3 - uVar5;
    if ((int)uVar13 < 1) {
      uVar13 = *param_1;
      uVar4 = 0;
    }
    else {
      if (uVar13 == 0x20) {
        uVar4 = 0;
      }
      else {
        uVar4 = *param_1 << (uVar13 & 0xff);
      }
      uVar13 = FUN_00099df8(puVar9);
      uVar5 = param_1[1] + 0x20;
      *param_1 = uVar13;
    }
    uVar5 = uVar5 - 3;
    param_1[1] = uVar5;
    uVar11 = 4 - uVar5;
    uVar12 = uVar11;
    if ((int)uVar11 < 1) {
      uVar12 = 0;
    }
    *(uint *)(param_2 + 0xc) = (uint)(byte)(&DAT_000bc448)[(uVar13 >> (uVar5 & 0xff) | uVar4) & 7];
    if (0 < (int)uVar11) {
      if (uVar12 == 0x20) {
        uVar12 = 0;
      }
      else {
        uVar12 = uVar13 << (uVar12 & 0xff);
      }
      uVar13 = FUN_00099df8(puVar9);
      uVar5 = param_1[1] + 0x20;
      *param_1 = uVar13;
    }
    param_1[1] = uVar5 - 4;
    uVar5 = (uVar13 >> (uVar5 - 4 & 0xff) | uVar12) & 0xf;
    *(uint *)(param_2 + 0x10) = uVar5;
    if (uVar5 == 7) {
      *(undefined4 *)(param_2 + 0x34) = 1;
      *(undefined4 *)(param_2 + 0x4c) = 0;
      *(undefined4 *)(param_2 + 0x2c) = 1;
      *(undefined4 *)(param_2 + 0x30) = 2;
      uVar5 = param_1[1];
      uVar13 = 2 - uVar5;
      if ((int)uVar13 < 1) {
        uVar13 = *param_1;
        uVar4 = 0;
      }
      else {
        if (uVar13 == 0x20) {
          uVar4 = 0;
        }
        else {
          uVar4 = *param_1 << (uVar13 & 0xff);
        }
        uVar13 = FUN_00099df8(puVar9);
        uVar5 = param_1[1] + 0x20;
        *param_1 = uVar13;
      }
      uVar5 = uVar5 - 2;
      uVar12 = 1 - uVar5;
      param_1[1] = uVar5;
      if ((int)uVar12 < 1) {
        uVar14 = 0;
      }
      *(uint *)(param_2 + 0x14) = (uVar13 >> (uVar5 & 0xff) | uVar4) & 3;
      if (0 < (int)uVar12) {
        if (uVar12 == 0x20) {
          uVar14 = 0;
        }
        else {
          uVar14 = uVar13 << (uVar12 & 0xff);
        }
        uVar13 = FUN_00099df8(puVar9);
        uVar5 = param_1[1] + 0x20;
        *param_1 = uVar13;
      }
      param_1[1] = uVar5 - 1;
      *(uint *)(param_2 + 0x18) = (uVar13 >> (uVar5 - 1 & 0xff) | uVar14) & 1;
      uVar5 = param_1[1];
      uVar13 = 3 - uVar5;
      if ((int)uVar13 < 1) {
        uVar13 = *param_1;
        uVar14 = 0;
      }
      else {
        if (uVar13 == 0x20) {
          uVar14 = 0;
        }
        else {
          uVar14 = *param_1 << (uVar13 & 0xff);
        }
        uVar13 = FUN_00099df8(puVar9);
        uVar5 = param_1[1] + 0x20;
        *param_1 = uVar13;
      }
      uVar5 = uVar5 - 3;
      uVar12 = 2 - uVar5;
      uVar4 = uVar13 >> (uVar5 & 0xff) | uVar14;
      param_1[1] = uVar5;
      if ((int)uVar12 < 1) {
        uVar14 = 0;
      }
      *(uint *)(param_2 + 0x20) = uVar4 & 7;
      if (0 < (int)uVar12) {
        if (uVar12 == 0x20) {
          uVar14 = 0;
        }
        else {
          uVar14 = uVar13 << (uVar12 & 0xff);
        }
        uVar13 = FUN_00099df8(puVar9);
        uVar5 = param_1[1] + 0x20;
        *param_1 = uVar13;
      }
      uVar5 = uVar5 - 2;
      param_1[1] = uVar5;
      uVar14 = (uVar13 >> (uVar5 & 0xff) | uVar14) & 3;
      *(uint *)(param_2 + 0x24) = uVar14;
      if (2 < uVar14) {
        return 0xfffffc2a;
      }
      uVar14 = 2 - uVar5;
      if ((int)uVar14 < 1) {
        uVar14 = 0;
      }
      else {
        if (uVar14 == 0x20) {
          uVar14 = 0;
        }
        else {
          uVar14 = uVar13 << (uVar14 & 0xff);
        }
        uVar13 = FUN_00099df8(puVar9);
        uVar5 = param_1[1] + 0x20;
        *param_1 = uVar13;
      }
      uVar5 = uVar5 - 2;
      param_1[1] = uVar5;
      uVar13 = (uVar13 >> (uVar5 & 0xff) | uVar14) & 3;
      *(uint *)(param_2 + 0x28) = uVar13;
      if (2 < uVar13) {
        return 0xfffffc2a;
      }
      iVar6 = *(int *)(param_2 + 0x34);
      if (0 < iVar6) {
        puVar7 = (undefined4 *)(param_2 + 0x38);
        do {
          puVar8 = puVar7 + 1;
          *puVar7 = 0;
          puVar7 = puVar8;
        } while ((undefined4 *)(param_2 + 0x38) + iVar6 != puVar8);
        uVar5 = param_1[1];
      }
      if (0 < *(int *)(param_2 + 0x4c)) {
        iVar6 = 0;
        do {
          uVar13 = 1 - uVar5;
          if ((int)uVar13 < 1) {
            uVar14 = *param_1;
            uVar13 = 0;
          }
          else {
            if (uVar13 == 0x20) {
              uVar13 = 0;
            }
            else {
              uVar13 = *param_1 << (uVar13 & 0xff);
            }
            uVar14 = FUN_00099df8(puVar9);
            uVar5 = param_1[1] + 0x20;
            *param_1 = uVar14;
          }
          uVar5 = uVar5 - 1;
          param_1[1] = uVar5;
          uVar4 = uVar5 & 0xff;
          if (0 < (int)(3 - uVar5)) {
            uVar12 = FUN_00099df8(puVar9);
            uVar5 = param_1[1] + 0x20;
            *param_1 = uVar12;
          }
          uVar5 = uVar5 - 3;
          param_1[1] = uVar5;
          if (((uVar14 >> uVar4 | uVar13) & 1) != 0) {
            if (0 < (int)(8 - uVar5)) {
              uVar13 = FUN_00099df8(puVar9);
              uVar5 = param_1[1] + 0x20;
              *param_1 = uVar13;
            }
            uVar5 = uVar5 - 8;
            param_1[1] = uVar5;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_2 + 0x4c));
      }
      if (*(int *)(param_2 + 0x24) == 2) {
        uVar13 = 1 - uVar5;
        if ((int)uVar13 < 1) {
          uVar13 = *param_1;
          uVar14 = 0;
        }
        else {
          if (uVar13 == 0x20) {
            uVar14 = 0;
          }
          else {
            uVar14 = *param_1 << (uVar13 & 0xff);
          }
          uVar13 = FUN_00099df8(puVar9);
          uVar5 = param_1[1] + 0x20;
          *param_1 = uVar13;
        }
        param_1[1] = uVar5 - 1;
        *(uint *)(param_2 + 0x9c) = (uVar13 >> (uVar5 - 1 & 0xff) | uVar14) & 1;
        uVar5 = param_1[1];
      }
      if (param_1[9] == 0) {
        FUN_0009a184(puVar9);
        uVar5 = param_1[9];
LAB_00062e18:
        *param_1 = 0;
        param_1[1] = 0;
        if (uVar5 != 0) goto LAB_00062c42;
        iVar6 = FUN_0009a1c8(puVar9);
        FUN_0009a1a4(puVar9,iVar6 - iVar1 & 7,(char)param_1[9]);
      }
      else {
        if (uVar5 != 0) {
          FUN_00099f5c(puVar9,*param_1,uVar5);
          uVar5 = param_1[9];
          goto LAB_00062e18;
        }
        *param_1 = 0;
        param_1[1] = 0;
LAB_00062c42:
        iVar6 = FUN_0009a1c8(puVar9);
        FUN_00099f5c(puVar9,0,iVar1 - iVar6 & 7);
      }
      if (param_1[9] == 0) {
        FUN_0009a184(puVar9,param_1[1]);
      }
      else if (param_1[1] != 0) {
        FUN_00099f5c(puVar9,*param_1);
      }
      *param_1 = 0;
      param_1[1] = 0;
      iVar6 = FUN_0009a1c8(puVar9);
      local_34 = local_34 - (iVar1 - iVar6);
      if (local_34 < 0) goto LAB_00062ad4;
      *(undefined4 *)(param_2 + 0x78) = 0;
      *(undefined4 *)(param_2 + 0x1c) = 0;
      if (param_1[9] == 0) {
        FUN_0009a184(puVar9,param_1[1]);
      }
      else if (param_1[1] != 0) {
        FUN_00099f5c(puVar9,*param_1);
      }
      *param_1 = 0;
      param_1[1] = 0;
      iVar6 = FUN_0009a1c8(puVar9);
      if (iVar6 <= local_34) {
        local_34 = iVar6;
      }
      if (7 < local_34) {
        iVar6 = *(int *)(param_2 + 0x78);
        do {
          if (7 < iVar6) break;
          uVar13 = param_1[1];
          uVar5 = 4 - uVar13;
          if ((int)uVar5 < 1) {
            uVar14 = *param_1;
            uVar5 = 0;
          }
          else {
            if (uVar5 == 0x20) {
              uVar5 = 0;
            }
            else {
              uVar5 = *param_1 << (uVar5 & 0xff);
            }
            uVar14 = FUN_00099df8(puVar9);
            uVar13 = param_1[1] + 0x20;
            *param_1 = uVar14;
          }
          param_1[1] = uVar13 - 4;
          *(uint *)(param_2 + *(int *)(param_2 + 0x78) * 4 + 0x7c) =
               (uVar5 | uVar14 >> (uVar13 - 4 & 0xff)) & 0xf;
          uVar5 = param_1[1];
          uVar13 = 4 - uVar5;
          if ((int)uVar13 < 1) {
            uVar13 = *param_1;
            uVar14 = 0;
          }
          else {
            if (uVar13 == 0x20) {
              uVar14 = 0;
            }
            else {
              uVar14 = *param_1 << (uVar13 & 0xff);
            }
            uVar13 = FUN_00099df8(puVar9);
            uVar5 = param_1[1] + 0x20;
            *param_1 = uVar13;
          }
          uVar5 = uVar5 - 4;
          iVar6 = local_34 + -8;
          param_1[1] = uVar5;
          uVar14 = (uVar13 >> (uVar5 & 0xff) | uVar14) & 0xf;
          if (uVar14 == 0xf) {
            uVar14 = 8 - uVar5;
            if ((int)uVar14 < 1) {
              uVar14 = 0;
            }
            else {
              if (uVar14 == 0x20) {
                uVar14 = 0;
              }
              else {
                uVar14 = uVar13 << (uVar14 & 0xff);
              }
              uVar13 = FUN_00099df8(puVar9);
              uVar5 = param_1[1] + 0x20;
              *param_1 = uVar13;
            }
            uVar5 = uVar5 - 8;
            iVar6 = local_34 + -0x10;
            param_1[1] = uVar5;
            uVar4 = (uVar14 | uVar13 >> (uVar5 & 0xff)) & 0xff;
            uVar14 = uVar4 + 0xf;
            if (uVar4 == 0xff) {
              uVar14 = 0x10 - uVar5;
              if ((int)uVar14 < 1) {
                uVar14 = 0;
              }
              else {
                if (uVar14 == 0x20) {
                  uVar14 = 0;
                }
                else {
                  uVar14 = uVar13 << (uVar14 & 0xff);
                }
                uVar13 = FUN_00099df8(puVar9);
                uVar5 = param_1[1] + 0x20;
                *param_1 = uVar13;
              }
              uVar5 = uVar5 - 0x10;
              iVar6 = local_34 + -0x20;
              param_1[1] = uVar5;
              uVar14 = ((uVar14 | uVar13 >> (uVar5 & 0xff)) & 0xffff) + 0x10e;
            }
          }
          if (param_1[9] == 0) {
            FUN_0009a184(puVar9);
          }
          else if (uVar5 != 0) {
            FUN_00099f5c(puVar9,*param_1,uVar5);
          }
          param_1[1] = 0;
          *param_1 = 0;
          iVar2 = FUN_0009a1c8(puVar9);
          if (iVar2 < 1) {
LAB_00062f36:
            uVar10 = 0xfffffc2a;
            goto LAB_00062f40;
          }
          iVar3 = iVar2;
          if (iVar6 <= iVar2) {
            iVar3 = iVar6;
          }
          if (iVar3 < (int)(uVar14 * 8)) goto LAB_00062f36;
          if (param_1[9] == 0) {
            FUN_0009a184(puVar9,param_1[1]);
          }
          else if (param_1[1] != 0) {
            FUN_00099f5c(puVar9,*param_1);
          }
          param_1[1] = 0;
          *param_1 = 0;
          iVar3 = FUN_0009a1c8(puVar9);
          uVar5 = (uVar14 * 8 - iVar2) + iVar3;
          if ((int)uVar5 < 0) goto LAB_00062f36;
          uVar13 = param_1[1];
          if (uVar5 < uVar13) {
            if (param_1[9] != 0) {
LAB_00062d98:
              FUN_00099f5c(puVar9,*param_1,uVar13);
              uVar4 = param_1[9];
              goto LAB_00062da4;
            }
            param_1[1] = uVar13 - uVar5;
          }
          else {
            uVar4 = param_1[9];
            if (uVar4 == 0) {
              FUN_0009a184(puVar9);
              uVar4 = param_1[9];
            }
            else if (uVar13 != 0) goto LAB_00062d98;
LAB_00062da4:
            param_1[1] = 0;
            *param_1 = 0;
            FUN_0009a1a4(puVar9,uVar5,uVar4 & 0xff);
          }
          local_34 = iVar6 + uVar14 * -8;
          iVar6 = *(int *)(param_2 + 0x78) + 1;
          *(int *)(param_2 + 0x78) = iVar6;
        } while (7 < local_34);
      }
      uVar10 = 0;
LAB_00062f40:
      if (param_1[9] == 0) {
        FUN_0009a184(puVar9,param_1[1]);
        uVar5 = param_1[9];
LAB_00062fde:
        *param_1 = 0;
        param_1[1] = 0;
        if (uVar5 != 0) goto LAB_00062f4e;
        iVar6 = FUN_0009a1c8(puVar9);
        FUN_0009a1a4(puVar9,iVar6 - iVar1 & 7,(char)param_1[9]);
      }
      else {
        if (param_1[1] != 0) {
          FUN_00099f5c(puVar9,*param_1);
          uVar5 = param_1[9];
          goto LAB_00062fde;
        }
        *param_1 = 0;
LAB_00062f4e:
        iVar6 = FUN_0009a1c8(puVar9);
        FUN_00099f5c(puVar9,0,iVar1 - iVar6 & 7);
      }
      *(undefined4 *)(param_2 + 0xa0) = param_4;
      FUN_00061668(param_2);
    }
    else {
      uVar10 = 0xfffffc29;
    }
  }
  else {
    if (param_3 * 8 <= iVar1) {
      uVar5 = param_1[1];
      uVar13 = 4 - uVar5;
      local_34 = param_3 << 3;
      if ((int)uVar13 < 1) goto LAB_00062ae8;
LAB_000627ac:
      if (uVar13 == 0x20) {
        uVar14 = 0;
      }
      else {
        uVar14 = *param_1 << (uVar13 & 0xff);
      }
      uVar13 = FUN_00099df8(puVar9);
      uVar5 = param_1[1] + 0x20;
      *param_1 = uVar13;
      goto LAB_000627c8;
    }
LAB_00062ad4:
    uVar10 = 0xfffffc2a;
  }
  if (param_3 < 1) {
    return uVar10;
  }
  if (param_1[9] == 0) {
    FUN_0009a184(puVar9,param_1[1]);
  }
  else if (param_1[1] != 0) {
    FUN_00099f5c(puVar9,*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  iVar6 = FUN_0009a1c8(puVar9);
  uVar5 = param_1[1];
  uVar13 = param_3 * 8 - (iVar1 - iVar6);
  if (-1 < (int)uVar13) {
    if (uVar13 < uVar5) {
      if (param_1[9] == 0) {
        param_1[1] = uVar5 - uVar13;
        return uVar10;
      }
    }
    else {
      uVar14 = param_1[9];
      if (uVar14 == 0) {
        FUN_0009a184(puVar9);
        uVar14 = param_1[9];
        goto LAB_00062b9c;
      }
      if (uVar5 == 0) goto LAB_00062b9c;
    }
    FUN_00099f5c(puVar9,*param_1,uVar5);
    uVar14 = param_1[9];
LAB_00062b9c:
    *param_1 = 0;
    param_1[1] = 0;
    FUN_0009a1a4(puVar9,uVar13,uVar14 & 0xff);
    return uVar10;
  }
  iVar1 = (iVar1 - iVar6) + param_3 * -8;
  uVar14 = param_1[9];
  uVar13 = iVar1 + uVar5;
  if (uVar13 < 0x20) {
    if (uVar14 == 0) {
      param_1[1] = uVar13;
      FUN_0009a184(puVar9,uVar13,0);
      *param_1 = 0;
      param_1[1] = 0;
      return uVar10;
    }
  }
  else if (uVar14 == 0) {
    FUN_0009a184(puVar9,uVar5,0);
    uVar14 = param_1[9];
    goto LAB_00062c16;
  }
  if (uVar5 != 0) {
    FUN_00099f5c(puVar9,*param_1,uVar5);
    uVar14 = param_1[9];
  }
LAB_00062c16:
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0009a184(puVar9,iVar1,uVar14 & 0xff);
  return uVar10;
}
