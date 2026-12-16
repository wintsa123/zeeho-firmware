// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_0009a184、FUN_00099f5c、FUN_0009a1a4，操作全局量 LAB_0004a7c2、LAB_0004a7a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004a73c
// 地址：0x4a73c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0004a73c(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;

  uVar6 = param_1[1];
  uVar4 = 1 - uVar6;
  if ((int)uVar4 < 1) {
    uVar4 = *param_1;
    uVar11 = 0;
  }
  else {
    if (uVar4 == 0x20) {
      uVar11 = 0;
    }
    else {
      uVar11 = *param_1 << (uVar4 & 0xff);
    }
    uVar4 = FUN_00099df8();
    uVar6 = param_1[1] + 0x20;
    *param_1 = uVar4;
  }
  uVar3 = uVar6 - 1;
  param_1[1] = uVar3;
  if (((uVar4 >> (uVar3 & 0xff) | uVar11) & 1) == 0) goto LAB_0004a7c2;
  uVar11 = param_1[9];
  if (uVar3 < 9) {
    if (uVar11 == 0) {
      FUN_0009a184(param_1 + 2);
      uVar11 = param_1[9];
    }
    else if (uVar3 != 0) goto LAB_0004a7a0;
  }
  else {
    if (uVar11 == 0) {
      uVar3 = uVar6 - 9;
      param_1[1] = uVar3;
      goto LAB_0004a7c2;
    }
LAB_0004a7a0:
    FUN_00099f5c(param_1 + 2,uVar4,uVar3);
    uVar11 = param_1[9];
  }
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0009a1a4(param_1 + 2,8,uVar11 & 0xff);
  uVar3 = param_1[1];
LAB_0004a7c2:
  uVar4 = 6 - uVar3;
  if ((int)uVar4 < 1) {
    uVar4 = *param_1;
    uVar6 = 0;
  }
  else {
    if (uVar4 == 0x20) {
      uVar6 = 0;
    }
    else {
      uVar6 = *param_1 << (uVar4 & 0xff);
    }
    uVar4 = FUN_00099df8(param_1 + 2);
    uVar3 = param_1[1] + 0x20;
    *param_1 = uVar4;
  }
  uVar3 = uVar3 - 6;
  param_1[1] = uVar3;
  uVar4 = (uVar4 >> (uVar3 & 0xff) | uVar6) & 0x3f;
  if (uVar4 != 0) {
    uVar6 = 0;
    puVar10 = param_1 + 2;
    do {
      uVar11 = 6 - uVar3;
      if ((int)uVar11 < 1) {
        uVar11 = *param_1;
        uVar9 = 0;
      }
      else {
        if (uVar11 == 0x20) {
          uVar9 = 0;
        }
        else {
          uVar9 = *param_1 << (uVar11 & 0xff);
        }
        uVar11 = FUN_00099df8(puVar10);
        uVar3 = param_1[1] + 0x20;
        *param_1 = uVar11;
      }
      uVar3 = uVar3 - 6;
      param_1[1] = uVar3;
      uVar11 = (uVar11 >> (uVar3 & 0xff) | uVar9) & 0x3f;
      if (uVar11 != 0) {
        uVar9 = 0;
LAB_0004a8a2:
        do {
          if (uVar3 < 7) {
            uVar5 = param_1[9];
            if (uVar5 == 0) {
              FUN_0009a184(puVar10);
              uVar5 = param_1[9];
            }
            else if (uVar3 != 0) goto LAB_0004a8aa;
LAB_0004a8b6:
            param_1[1] = 0;
            *param_1 = 0;
            FUN_0009a1a4(puVar10,6,uVar5 & 0xff);
            uVar5 = param_1[1];
          }
          else {
            if (param_1[9] != 0) {
LAB_0004a8aa:
              FUN_00099f5c(puVar10,*param_1,uVar3);
              uVar5 = param_1[9];
              goto LAB_0004a8b6;
            }
            uVar5 = uVar3 - 6;
            param_1[1] = uVar5;
          }
          uVar3 = 1 - uVar5;
          if ((int)uVar3 < 1) {
            uVar1 = *param_1;
            uVar13 = 0;
          }
          else {
            if (uVar3 == 0x20) {
              uVar13 = 0;
            }
            else {
              uVar13 = *param_1 << (uVar3 & 0xff);
            }
            uVar1 = FUN_00099df8(puVar10);
            uVar5 = param_1[1] + 0x20;
            *param_1 = uVar1;
          }
          uVar3 = uVar5 - 1;
          param_1[1] = uVar3;
          if (((uVar1 >> (uVar3 & 0xff) | uVar13) & 1) != 0) {
            uVar13 = param_1[9];
            if (uVar3 < 0xb) {
              if (uVar13 == 0) {
                FUN_0009a184(puVar10);
                uVar13 = param_1[9];
              }
              else if (uVar3 != 0) goto LAB_0004a87c;
            }
            else {
              if (uVar13 == 0) {
                uVar9 = uVar9 + 1;
                uVar3 = uVar5 - 0xb;
                param_1[1] = uVar3;
                if (uVar11 == uVar9) break;
                goto LAB_0004a8a2;
              }
LAB_0004a87c:
              FUN_00099f5c(puVar10,uVar1,uVar3);
              uVar13 = param_1[9];
            }
            param_1[1] = 0;
            *param_1 = 0;
            FUN_0009a1a4(puVar10,10,uVar13 & 0xff);
            uVar3 = param_1[1];
          }
          uVar9 = uVar9 + 1;
        } while (uVar11 != uVar9);
      }
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
  }
  uVar4 = 6 - uVar3;
  if ((int)uVar4 < 1) {
    uVar4 = *param_1;
    uVar6 = 0;
  }
  else {
    if (uVar4 == 0x20) {
      uVar6 = 0;
    }
    else {
      uVar6 = *param_1 << (uVar4 & 0xff);
    }
    uVar4 = FUN_00099df8(param_1 + 2);
    uVar3 = param_1[1] + 0x20;
    *param_1 = uVar4;
  }
  uVar3 = uVar3 - 6;
  param_1[1] = uVar3;
  uVar4 = (uVar4 >> (uVar3 & 0xff) | uVar6) & 0x3f;
  if (uVar4 != 0) {
    puVar10 = param_1 + 2;
    uVar6 = 0;
    do {
      while( true ) {
        uVar11 = 1 - uVar3;
        if ((int)uVar11 < 1) {
          uVar11 = *param_1;
          uVar9 = 0;
        }
        else {
          if (uVar11 == 0x20) {
            uVar9 = 0;
          }
          else {
            uVar9 = *param_1 << (uVar11 & 0xff);
          }
          uVar11 = FUN_00099df8(puVar10);
          uVar3 = param_1[1] + 0x20;
          *param_1 = uVar11;
        }
        uVar3 = uVar3 - 1;
        param_1[1] = uVar3;
        if (((uVar11 >> (uVar3 & 0xff) | uVar9) & 1) != 0) break;
        uVar13 = 3 - uVar3;
        uVar9 = 0;
        uVar5 = uVar9;
        if (0 < (int)uVar13) {
          if (uVar13 != 0x20) {
            uVar5 = uVar11 << (uVar13 & 0xff);
          }
          uVar11 = FUN_00099df8(puVar10);
          uVar3 = param_1[1] + 0x20;
          *param_1 = uVar11;
        }
        uVar3 = uVar3 - 3;
        param_1[1] = uVar3;
        uVar13 = 6 - uVar3;
        uVar5 = (uVar11 >> (uVar3 & 0xff) | uVar5) & 7;
        if ((int)uVar13 < 1) {
          uVar13 = 0;
        }
        else {
          if (uVar13 == 0x20) {
            uVar13 = 0;
          }
          else {
            uVar13 = uVar11 << (uVar13 & 0xff);
          }
          uVar11 = FUN_00099df8(puVar10);
          uVar3 = param_1[1] + 0x20;
          *param_1 = uVar11;
        }
        uVar3 = uVar3 - 6;
        param_1[1] = uVar3;
        uVar1 = 6 - uVar3;
        uVar13 = (uVar11 >> (uVar3 & 0xff) | uVar13) & 0x3f;
        if ((int)uVar1 < 1) {
          uVar1 = 0;
        }
        else {
          if (uVar1 == 0x20) {
            uVar1 = 0;
          }
          else {
            uVar1 = uVar11 << (uVar1 & 0xff);
          }
          uVar11 = FUN_00099df8(puVar10);
          uVar3 = param_1[1] + 0x20;
          *param_1 = uVar11;
        }
        uVar3 = uVar3 - 6;
        param_1[1] = uVar3;
        uVar2 = 4 - uVar3;
        uVar1 = (uVar11 >> (uVar3 & 0xff) | uVar1) & 0x3f;
        if ((int)uVar2 < 1) {
          uVar2 = 0;
        }
        else {
          if (uVar2 == 0x20) {
            uVar2 = 0;
          }
          else {
            uVar2 = uVar11 << (uVar2 & 0xff);
          }
          uVar11 = FUN_00099df8(puVar10);
          uVar3 = param_1[1] + 0x20;
          *param_1 = uVar11;
        }
        uVar3 = uVar3 - 4;
        param_1[1] = uVar3;
        uVar7 = 4 - uVar3;
        uVar2 = (uVar11 >> (uVar3 & 0xff) | uVar2) & 0xf;
        if (0 < (int)uVar7) {
          if (uVar7 != 0x20) {
            uVar9 = uVar11 << (uVar7 & 0xff);
          }
          uVar11 = FUN_00099df8(puVar10);
          uVar3 = param_1[1] + 0x20;
          *param_1 = uVar11;
        }
        uVar3 = uVar3 - 4;
        param_1[1] = uVar3;
        uVar9 = (uVar9 | uVar11 >> (uVar3 & 0xff)) & 0xf;
        if (uVar3 <= uVar5 * 2) {
          uVar7 = param_1[9];
          if (uVar7 == 0) {
            FUN_0009a184(puVar10);
            uVar7 = param_1[9];
          }
          else if (uVar3 != 0) goto LAB_0004aaa2;
LAB_0004aaae:
          param_1[1] = 0;
          *param_1 = 0;
          FUN_0009a1a4(puVar10,uVar5 * 2,uVar7 & 0xff);
          uVar3 = param_1[1];
          if (uVar13 * 8 < uVar3) {
            if (param_1[9] == 0) goto LAB_0004ac78;
          }
          else {
            uVar11 = param_1[9];
            if (uVar11 == 0) goto LAB_0004ad56;
            if (uVar3 == 0) goto LAB_0004aae4;
          }
          FUN_00099f5c(puVar10,*param_1,uVar3);
          uVar11 = param_1[9];
LAB_0004aae4:
          param_1[1] = 0;
          *param_1 = 0;
          FUN_0009a1a4(puVar10,uVar13 << 3,uVar11 & 0xff);
          uVar3 = param_1[1];
          if (uVar1 * 0xe < uVar3) {
            if (param_1[9] == 0) goto LAB_0004ac88;
LAB_0004ab0e:
            FUN_00099f5c(puVar10,*param_1,uVar3);
            uVar11 = param_1[9];
          }
          else {
            uVar11 = param_1[9];
            if (uVar11 == 0) {
LAB_0004ad6c:
              FUN_0009a184(puVar10,uVar3,0);
              uVar11 = param_1[9];
            }
            else if (uVar3 != 0) goto LAB_0004ab0e;
          }
          param_1[1] = 0;
          *param_1 = 0;
          FUN_0009a1a4(puVar10,uVar1 * 0xe,uVar11 & 0xff);
          uVar3 = param_1[1];
          if (uVar2 * 8 < uVar3) {
            if (param_1[9] == 0) goto LAB_0004ac98;
LAB_0004ab44:
            FUN_00099f5c(puVar10,*param_1,uVar3);
            uVar11 = param_1[9];
          }
          else {
            uVar11 = param_1[9];
            if (uVar11 == 0) goto LAB_0004ad78;
            if (uVar3 != 0) goto LAB_0004ab44;
          }
LAB_0004ab50:
          param_1[1] = 0;
          *param_1 = 0;
          FUN_0009a1a4(puVar10,uVar2 << 3,uVar11 & 0xff);
          uVar9 = uVar9 * 0xe;
          uVar3 = param_1[1];
          if (uVar3 <= uVar9) goto LAB_0004ac44;
LAB_0004ab6e:
          if (param_1[9] != 0) goto LAB_0004ab76;
          goto LAB_0004aca8;
        }
        if (param_1[9] != 0) {
LAB_0004aaa2:
          FUN_00099f5c(puVar10,uVar11,uVar3);
          uVar7 = param_1[9];
          goto LAB_0004aaae;
        }
        uVar3 = uVar3 + uVar5 * -2;
        param_1[1] = uVar3;
        if (uVar3 <= uVar13 * 8) {
LAB_0004ad56:
          FUN_0009a184(puVar10,uVar3,0);
          uVar11 = param_1[9];
          goto LAB_0004aae4;
        }
LAB_0004ac78:
        uVar3 = uVar3 + uVar13 * -8;
        param_1[1] = uVar3;
        if (uVar3 <= uVar1 * 0xe) goto LAB_0004ad6c;
LAB_0004ac88:
        uVar3 = uVar3 + uVar1 * -0xe;
        param_1[1] = uVar3;
        if (uVar3 <= uVar2 * 8) {
LAB_0004ad78:
          FUN_0009a184(puVar10,uVar3,0);
          uVar11 = param_1[9];
          goto LAB_0004ab50;
        }
LAB_0004ac98:
        uVar3 = uVar3 + uVar2 * -8;
        uVar9 = uVar9 * 0xe;
        param_1[1] = uVar3;
        if (uVar9 < uVar3) goto LAB_0004aca8;
LAB_0004ad26:
        FUN_0009a184(puVar10,uVar3,0);
        uVar11 = param_1[9];
LAB_0004ab82:
        param_1[1] = 0;
        *param_1 = 0;
        uVar6 = uVar6 + 1;
        FUN_0009a1a4(puVar10,uVar9,uVar11 & 0xff);
        uVar3 = param_1[1];
        if (uVar4 == uVar6) goto LAB_0004acbc;
      }
      uVar9 = 7 - uVar3;
      if ((int)uVar9 < 1) {
        uVar9 = 0;
      }
      else {
        if (uVar9 == 0x20) {
          uVar9 = 0;
        }
        else {
          uVar9 = uVar11 << (uVar9 & 0xff);
        }
        uVar11 = FUN_00099df8(puVar10);
        uVar3 = param_1[1] + 0x20;
        *param_1 = uVar11;
      }
      uVar5 = uVar3 - 7;
      param_1[1] = uVar5;
      uVar9 = (uVar9 | uVar11 >> (uVar5 & 0xff)) & 0x7f;
      if (uVar5 < 2) {
        uVar3 = param_1[9];
        if (uVar3 == 0) {
          FUN_0009a184(puVar10);
          uVar3 = param_1[9];
        }
        else if (uVar5 != 0) goto LAB_0004ac14;
LAB_0004ac20:
        param_1[1] = 0;
        *param_1 = 0;
        FUN_0009a1a4(puVar10,1,uVar3 & 0xff);
        uVar3 = param_1[1];
        uVar9 = (uVar9 / 2) * 0xb + 0xb;
        if (uVar9 < uVar3) goto LAB_0004ab6e;
LAB_0004ac44:
        uVar11 = param_1[9];
        if (uVar11 == 0) goto LAB_0004ad26;
        if (uVar3 == 0) goto LAB_0004ab82;
LAB_0004ab76:
        FUN_00099f5c(puVar10,*param_1,uVar3);
        uVar11 = param_1[9];
        goto LAB_0004ab82;
      }
      if (param_1[9] != 0) {
LAB_0004ac14:
        FUN_00099f5c(puVar10,uVar11,uVar5);
        uVar3 = param_1[9];
        goto LAB_0004ac20;
      }
      uVar3 = uVar3 - 8;
      param_1[1] = uVar3;
      uVar9 = (uVar9 / 2) * 0xb + 0xb;
      if (uVar3 <= uVar9) goto LAB_0004ad26;
LAB_0004aca8:
      uVar6 = uVar6 + 1;
      uVar3 = uVar3 - uVar9;
      param_1[1] = uVar3;
    } while (uVar4 != uVar6);
  }
LAB_0004acbc:
  uVar4 = 6 - uVar3;
  if ((int)uVar4 < 1) {
    uVar4 = *param_1;
    uVar6 = 0;
  }
  else {
    if (uVar4 == 0x20) {
      uVar6 = 0;
    }
    else {
      uVar6 = *param_1 << (uVar4 & 0xff);
    }
    uVar4 = FUN_00099df8(param_1 + 2);
    uVar3 = param_1[1] + 0x20;
    *param_1 = uVar4;
  }
  uVar3 = uVar3 - 6;
  param_1[1] = uVar3;
  uVar6 = (uVar4 >> (uVar3 & 0xff) | uVar6) & 0x3f;
  if (uVar6 == 0) {
    return;
  }
  uVar11 = 1 - uVar3;
  if ((int)uVar11 < 1) {
    uVar11 = 0;
  }
  else {
    if (uVar11 == 0x20) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar4 << (uVar11 & 0xff);
    }
    uVar4 = FUN_00099df8(param_1 + 2);
    uVar3 = param_1[1] + 0x20;
    *param_1 = uVar4;
  }
  uVar3 = uVar3 - 1;
  param_1[1] = uVar3;
  uVar5 = 4 - uVar3;
  uVar9 = uVar4 >> (uVar3 & 0xff);
  if ((int)uVar5 < 1) {
    uVar5 = 0;
  }
  else {
    if (uVar5 == 0x20) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar4 << (uVar5 & 0xff);
    }
    uVar4 = FUN_00099df8(param_1 + 2);
    uVar3 = param_1[1] + 0x20;
    *param_1 = uVar4;
  }
  uVar3 = uVar3 - 4;
  param_1[1] = uVar3;
  uVar5 = ((uVar4 >> (uVar3 & 0xff) | uVar5) & 0xf) - 1;
  if (uVar5 < 6) {
    iVar8 = *(int *)(&DAT_000bafc8 + uVar5 * 4);
  }
  else {
    uVar5 = 8 - uVar3;
    if ((int)uVar5 < 1) {
      uVar5 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar4 << (uVar5 & 0xff);
      }
      uVar4 = FUN_00099df8(param_1 + 2);
      uVar3 = param_1[1] + 0x20;
      *param_1 = uVar4;
    }
    uVar3 = uVar3 - 8;
    param_1[1] = uVar3;
    iVar8 = ((uVar4 >> (uVar3 & 0xff) | uVar5) & 0xff) + 1;
  }
  puVar10 = param_1 + 2;
  uVar4 = 0;
  do {
    if (((uVar9 | uVar11) & 1) == 1) {
      uVar5 = 5 - uVar3;
      if ((int)uVar5 < 1) {
        uVar5 = *param_1;
        uVar13 = 0;
      }
      else {
        if (uVar5 == 0x20) {
          uVar13 = 0;
        }
        else {
          uVar13 = *param_1 << (uVar5 & 0xff);
        }
        uVar5 = FUN_00099df8(puVar10);
        uVar3 = param_1[1] + 0x20;
        *param_1 = uVar5;
      }
      uVar3 = uVar3 - 5;
      param_1[1] = uVar3;
      uVar5 = (uVar5 >> (uVar3 & 0xff) | uVar13) & 0x1f;
      if (-2 < (int)uVar5) {
        iVar12 = 0;
        do {
          while( true ) {
            uVar13 = 1 - uVar3;
            if ((int)uVar13 < 1) {
              uVar2 = *param_1;
              uVar13 = 0;
              uVar1 = uVar3;
            }
            else {
              if (uVar13 == 0x20) {
                uVar13 = 0;
              }
              else {
                uVar13 = *param_1 << (uVar13 & 0xff);
              }
              uVar2 = FUN_00099df8(puVar10);
              uVar1 = param_1[1] + 0x20;
              *param_1 = uVar2;
            }
            uVar3 = uVar1 - 1;
            param_1[1] = uVar3;
            if (((uVar2 >> (uVar3 & 0xff) | uVar13) & 1) == 0) break;
LAB_0004af2a:
            iVar12 = iVar12 + 1;
            if (iVar12 == uVar5 + 2) goto LAB_0004af5c;
          }
          if (uVar3 < 5) {
            uVar13 = param_1[9];
            if (uVar13 == 0) {
              FUN_0009a184(puVar10);
              uVar13 = param_1[9];
            }
            else if (uVar3 != 0) goto LAB_0004af0a;
LAB_0004af16:
            param_1[1] = 0;
            *param_1 = 0;
            FUN_0009a1a4(puVar10,4,uVar13 & 0xff);
            uVar3 = param_1[1];
            goto LAB_0004af2a;
          }
          if (param_1[9] != 0) {
LAB_0004af0a:
            FUN_00099f5c(puVar10,uVar2,uVar3);
            uVar13 = param_1[9];
            goto LAB_0004af16;
          }
          iVar12 = iVar12 + 1;
          uVar3 = uVar1 - 5;
          param_1[1] = uVar3;
        } while (iVar12 != uVar5 + 2);
      }
LAB_0004af5c:
      iVar12 = uVar5 + 1;
      if ((uint)(iVar12 * 4) < uVar3) {
        if (param_1[9] != 0) {
LAB_0004af78:
          FUN_00099f5c(puVar10,*param_1,uVar3);
          uVar5 = param_1[9];
          goto LAB_0004af84;
        }
        uVar3 = uVar3 + iVar12 * -4;
        param_1[1] = uVar3;
      }
      else {
        uVar5 = param_1[9];
        if (uVar5 == 0) {
          FUN_0009a184(puVar10);
          uVar5 = param_1[9];
        }
        else if (uVar3 != 0) goto LAB_0004af78;
LAB_0004af84:
        param_1[1] = 0;
        *param_1 = 0;
        FUN_0009a1a4(puVar10,iVar12 * 4,uVar5 & 0xff);
        uVar3 = param_1[1];
      }
      uVar5 = 2 - uVar3;
      if ((int)uVar5 < 1) {
        uVar5 = *param_1;
        uVar13 = 0;
      }
      else {
        if (uVar5 == 0x20) {
          uVar13 = 0;
        }
        else {
          uVar13 = *param_1 << (uVar5 & 0xff);
        }
        uVar5 = FUN_00099df8(puVar10);
        uVar3 = param_1[1] + 0x20;
        *param_1 = uVar5;
      }
      uVar1 = uVar3 - 2;
      param_1[1] = uVar1;
      uVar13 = (uVar5 >> (uVar1 & 0xff) | uVar13) & 3;
      if (uVar13 < 3) {
        if (uVar13 == 0) {
          uVar13 = param_1[9];
          if (uVar1 < 6) {
            if (uVar13 == 0) {
              FUN_0009a184(puVar10);
              uVar13 = param_1[9];
            }
            else if (uVar1 != 0) goto LAB_0004afdc;
          }
          else {
            if (uVar13 == 0) {
              uVar1 = uVar3 - 7;
              param_1[1] = uVar1;
              goto LAB_0004b0a4;
            }
LAB_0004afdc:
            FUN_00099f5c(puVar10,uVar5,uVar1);
            uVar13 = param_1[9];
          }
          param_1[1] = 0;
          *param_1 = 0;
          FUN_0009a1a4(puVar10,5,uVar13 & 0xff);
          uVar1 = param_1[1];
          goto LAB_0004b03a;
        }
        uVar13 = param_1[9];
        if (uVar1 < 5) {
          if (uVar13 == 0) {
            FUN_0009a184(puVar10);
            uVar13 = param_1[9];
          }
          else if (uVar1 != 0) goto LAB_0004b0f8;
LAB_0004b104:
          param_1[1] = 0;
          *param_1 = 0;
          FUN_0009a1a4(puVar10,4,uVar13 & 0xff);
          uVar1 = param_1[1];
          goto LAB_0004b03a;
        }
        if (uVar13 != 0) {
LAB_0004b0f8:
          FUN_00099f5c(puVar10,uVar5,uVar1);
          uVar13 = param_1[9];
          goto LAB_0004b104;
        }
        uVar1 = uVar3 - 6;
        param_1[1] = uVar1;
LAB_0004b0a4:
        if (uVar1 <= (uint)(iVar12 * 5)) goto LAB_0004b132;
LAB_0004b0ae:
        param_1[1] = uVar1 + iVar12 * -5;
      }
      else {
        if (uVar13 == 3) {
          uVar13 = param_1[9];
          if (uVar1 < 4) {
            if (uVar13 == 0) {
              FUN_0009a184(puVar10);
              uVar13 = param_1[9];
            }
            else if (uVar1 != 0) goto LAB_0004affa;
LAB_0004b026:
            param_1[1] = 0;
            *param_1 = 0;
            FUN_0009a1a4(puVar10,3,uVar13 & 0xff);
            uVar1 = param_1[1];
            goto LAB_0004b03a;
          }
          if (uVar13 != 0) {
LAB_0004affa:
            FUN_00099f5c(puVar10,uVar5,uVar1);
            uVar13 = param_1[9];
            goto LAB_0004b026;
          }
          uVar1 = uVar3 - 5;
          param_1[1] = uVar1;
          if ((uint)(iVar12 * 5) < uVar1) goto LAB_0004b0ae;
LAB_0004b132:
          FUN_0009a184(puVar10,uVar1,0);
          uVar3 = param_1[9];
        }
        else {
LAB_0004b03a:
          if ((uint)(iVar12 * 5) < uVar1) {
            if (param_1[9] == 0) goto LAB_0004b0ae;
LAB_0004b04a:
            FUN_00099f5c(puVar10,*param_1,uVar1);
            uVar3 = param_1[9];
          }
          else {
            uVar3 = param_1[9];
            if (uVar3 == 0) goto LAB_0004b132;
            if (uVar1 != 0) goto LAB_0004b04a;
          }
        }
        param_1[1] = 0;
        *param_1 = 0;
        FUN_0009a1a4(puVar10,iVar12 * 5,uVar3 & 0xff);
      }
    }
    else {
      if ((uint)(iVar8 * 9) < uVar3) {
        if (param_1[9] == 0) {
          param_1[1] = uVar3 + iVar8 * -9;
          goto LAB_0004ae5e;
        }
LAB_0004ae40:
        FUN_00099f5c(puVar10,*param_1,uVar3);
        uVar5 = param_1[9];
      }
      else {
        uVar5 = param_1[9];
        if (uVar5 == 0) {
          FUN_0009a184(puVar10);
          uVar5 = param_1[9];
        }
        else if (uVar3 != 0) goto LAB_0004ae40;
      }
      param_1[1] = 0;
      *param_1 = 0;
      FUN_0009a1a4(puVar10,iVar8 * 9,uVar5 & 0xff);
    }
LAB_0004ae5e:
    uVar4 = uVar4 + 1;
    if (uVar6 == uVar4) {
      return;
    }
    uVar3 = param_1[1];
  } while( true );
}
