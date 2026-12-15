// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_00056dc8、FUN_00053b00，操作全局量 LAB_0005c5fa、LAB_0005c836，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0005c58c
// 地址：0x5c58c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0005c58c(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  uint local_2c [2];

  if (param_1 == (undefined4 *)0x0) {
    return 0x202;
  }
  if (param_1[param_2 * 10 + 0x18] == 0) {
    puVar6 = param_1 + param_2 * 10 + 0x11;
    FUN_0009a184(puVar6,param_1[param_2 * 10 + 0x10]);
  }
  else {
    puVar6 = param_1 + param_2 * 10 + 0x11;
    if (param_1[param_2 * 10 + 0x10] != 0) {
      FUN_00099f5c(puVar6,param_1[param_2 * 10 + 0xf]);
    }
  }
  param_1[param_2 * 10 + 0xf] = 0;
  param_1[param_2 * 10 + 0x10] = 0;
  iVar1 = FUN_0009a1c8(puVar6);
  if (iVar1 < 1) {
    param_1[0x583] = 0;
    switch(*param_1) {
    case 0:
    case 0xc:
      iVar1 = 0x101;
      goto LAB_0005c5fa;
    case 1:
      if (-1 < (int)(param_1[0x58a] << 0x1a)) goto LAB_0005c836;
      iVar1 = 0x101;
      param_1[param_2 + 0x582] = 0xffffffff;
      break;
    case 2:
    case 10:
      goto switchD_0005c5d8_caseD_2;
    default:
      goto switchD_0005c5d8_caseD_3;
    case 6:
    case 7:
      iVar1 = 0x101;
    }
    goto LAB_0005c6b0;
  }
  switch(*param_1) {
  case 0:
  case 0xc:
    iVar1 = 0;
LAB_0005c5fa:
    if (param_1[param_2 * 10 + 0x18] == 0) {
      FUN_0009a184(puVar6,param_1[param_2 * 10 + 0x10]);
    }
    else if (param_1[param_2 * 10 + 0x10] != 0) {
      FUN_00099f5c(puVar6,param_1[param_2 * 10 + 0xf]);
    }
    param_1[param_2 * 10 + 0xf] = 0;
    param_1[param_2 * 10 + 0x10] = 0;
    uVar2 = FUN_0009a1c8(puVar6);
    param_1[param_2 + 0x582] = uVar2;
    param_1[0x58a] = param_1[0x58a] | 1;
    break;
  case 1:
    if (-1 < (int)(param_1[0x58a] << 0x1a)) {
LAB_0005c836:
      if (param_1[param_2 * 10 + 0x18] == 0) {
        FUN_0009a184(puVar6,param_1[param_2 * 10 + 0x10]);
      }
      else if (param_1[param_2 * 10 + 0x10] != 0) {
        FUN_00099f5c(puVar6,param_1[param_2 * 10 + 0xf]);
      }
      iVar3 = 1;
      puVar9 = param_1 + 0x34;
      uVar2 = 1;
      param_1[param_2 * 10 + 0xf] = 0;
      param_1[param_2 * 10 + 0x10] = 0;
      iVar1 = FUN_0009a1c8(puVar6);
      local_2c[0] = local_2c[0] & 0xffffff00;
      do {
        FUN_00056dc8(puVar9);
        iVar4 = FUN_00053b00(param_1 + 0x1a,param_1 + 0x1d9,param_1 + param_2 * 10 + 0xf);
        if (iVar4 != 0) {
          return iVar4;
        }
        *(undefined1 *)(param_1 + 0x254) = 0;
        *(byte *)((int)param_1 + 0x957) = *(byte *)((int)param_1 + 0x766);
        uVar7 = *(undefined4 *)(&DAT_000bb698 + (uint)*(byte *)((int)param_1 + 0x766) * 4);
        param_1[0x584] = param_1[0x1b];
        param_1[0x24f] = uVar7;
        param_1[0x250] = 0x400;
        param_1[0x24e] = *(byte *)((int)param_1 + 0x765) + 1;
        iVar4 = (*(code *)param_1[1])(param_1[2],puVar9,uVar2,local_2c);
        if (iVar4 != 0) {
          return 0x401;
        }
        param_1[0x58a] = param_1[0x58a] | 0x20;
        if (iVar3 == 1) {
          if ((char)local_2c[0] != '\0') {
            (*(code *)param_1[3])(param_1[4],puVar9);
          }
        }
        else if (iVar3 == 2) break;
        if (param_1[param_2 * 10 + 0x18] == 0) {
          FUN_0009a184(puVar6,param_1[param_2 * 10 + 0x10]);
        }
        else if (param_1[param_2 * 10 + 0x10] != 0) {
          FUN_00099f5c(puVar6,param_1[param_2 * 10 + 0xf]);
        }
        param_1[param_2 * 10 + 0xf] = 0;
        param_1[param_2 * 10 + 0x10] = 0;
        iVar4 = FUN_0009a1c8(puVar6);
        iVar8 = param_1[param_2 * 10 + 0x10];
        uVar5 = (iVar1 - iVar4) + iVar8;
        if (uVar5 < 0x20) {
          if (param_1[param_2 * 10 + 0x18] != 0) {
LAB_0005c99e:
            if (iVar8 != 0) {
              FUN_00099f5c(puVar6,param_1[param_2 * 10 + 0xf],iVar8);
            }
            goto LAB_0005c9a4;
          }
          param_1[param_2 * 10 + 0x10] = uVar5;
          if (param_1[param_2 * 10 + 0x18] == 0) {
            FUN_0009a184(puVar6,uVar5);
          }
          else if (uVar5 != 0) {
            FUN_00099f5c(puVar6,param_1[param_2 * 10 + 0xf],uVar5);
          }
          param_1[param_2 * 10 + 0x10] = 0;
          param_1[param_2 * 10 + 0xf] = 0;
        }
        else {
          if (param_1[param_2 * 10 + 0x18] != 0) goto LAB_0005c99e;
          FUN_0009a184(puVar6);
LAB_0005c9a4:
          param_1[param_2 * 10 + 0x10] = 0;
          param_1[param_2 * 10 + 0xf] = 0;
          FUN_0009a184(puVar6,iVar1 - iVar4,*(undefined1 *)(param_1 + param_2 * 10 + 0x18));
        }
        iVar3 = iVar3 + 1;
        uVar2 = 2;
      } while( true );
    }
    param_1[param_2 + 0x582] = 0xffffffff;
    goto LAB_0005c63c;
  case 2:
  case 10:
switchD_0005c5d8_caseD_2:
    if (param_1[param_2 * 10 + 0x18] == 0) {
      FUN_0009a184(puVar6,param_1[param_2 * 10 + 0x10]);
    }
    else if (param_1[param_2 * 10 + 0x10] != 0) {
      FUN_00099f5c(puVar6,param_1[param_2 * 10 + 0xf]);
    }
    param_1[param_2 * 10 + 0xf] = 0;
    param_1[param_2 * 10 + 0x10] = 0;
    iVar3 = FUN_0009a1c8(puVar6);
    iVar1 = FUN_0005b82c(param_1,local_2c);
    if (param_1[param_2 * 10 + 0x18] == 0) {
      FUN_0009a184(puVar6,param_1[param_2 * 10 + 0x10]);
    }
    else if (param_1[param_2 * 10 + 0x10] != 0) {
      FUN_00099f5c(puVar6,param_1[param_2 * 10 + 0xf]);
    }
    param_1[param_2 * 10 + 0xf] = 0;
    param_1[param_2 * 10 + 0x10] = 0;
    iVar4 = FUN_0009a1c8(puVar6);
    if ((((iVar1 != 0x102) && (-1 < (int)(param_1[0x58a] << 0x1b))) || (param_1[0x584] == 0)) ||
       ((param_1[0x250] == 0 || (param_1[0x24f] == 0)))) {
      iVar3 = -1;
      goto LAB_0005c82e;
    }
    iVar3 = iVar3 - iVar4;
    if (iVar1 == 0) {
      iVar1 = FUN_0005b7b8(param_1);
      iVar3 = iVar3 + param_1[0x582];
      iVar8 = param_1[0x584];
      iVar4 = param_1[0x250];
      if (-1 < iVar1) {
        iVar3 = iVar3 + iVar1;
      }
      iVar1 = param_1[0x24f] * iVar3 + param_1[0x586];
      param_1[0x58a] = param_1[0x58a] & 0xffffffef;
      if (iVar1 < 1) {
        param_1[0x586] = iVar1;
      }
      else {
        uVar10 = FUN_000a9344(iVar1,iVar8 * iVar4);
        iVar1 = (int)((ulonglong)uVar10 >> 0x20);
        iVar3 = (int)uVar10;
        param_1[0x586] = iVar1;
        if (iVar1 <= iVar8 * iVar4 - iVar1) {
          iVar3 = iVar3 + -1;
        }
        if (-1 < iVar3) {
          iVar1 = 0x1618;
          param_1[0x586] = 0;
          if (iVar3 == 0) {
            iVar1 = 0x161c;
          }
          if (iVar3 == 0) {
            *(undefined4 *)((int)param_1 + iVar1) = 0;
            goto LAB_0005c63c;
          }
          iVar1 = param_1[param_2 * 10 + 0x10];
          uVar5 = local_2c[0] + iVar1;
          if (uVar5 < 0x20) {
            if (param_1[param_2 * 10 + 0x18] == 0) {
              param_1[param_2 * 10 + 0x10] = uVar5;
              FUN_0009a184(puVar6,uVar5,0);
              param_1[param_2 * 10 + 0xf] = 0;
              param_1[param_2 * 10 + 0x10] = 0;
              goto LAB_0005c79c;
            }
LAB_0005ca82:
            if (iVar1 != 0) {
              FUN_00099f5c(puVar6,param_1[param_2 * 10 + 0xf],iVar1);
            }
          }
          else {
            if (param_1[param_2 * 10 + 0x18] != 0) goto LAB_0005ca82;
            FUN_0009a184(puVar6,iVar1);
          }
          param_1[param_2 * 10 + 0xf] = 0;
          param_1[param_2 * 10 + 0x10] = 0;
          FUN_0009a184(puVar6,local_2c[0],*(undefined1 *)(param_1 + param_2 * 10 + 0x18));
          goto LAB_0005c79c;
        }
      }
      iVar3 = -1;
      FUN_0005c428(param_1);
      iVar1 = FUN_0005b82c(param_1,local_2c);
      param_1[0x586] = 0;
    }
    else {
      if ((param_1[0x58a] & 0x10) == 0) {
        param_1[0x58a] = param_1[0x58a] | 0x10;
        iVar3 = iVar3 - param_1[0x585];
      }
      iVar4 = iVar3 * param_1[0x24f] + param_1[0x586];
      if (iVar4 < 1) {
        iVar3 = -1;
        param_1[0x586] = iVar4;
      }
      else {
        uVar10 = FUN_000a9344(iVar4,param_1[0x250] * param_1[0x584]);
        iVar3 = (int)uVar10;
        param_1[0x586] = (int)((ulonglong)uVar10 >> 0x20);
        if (0 < iVar3) {
LAB_0005c79c:
          iVar1 = 0x102;
          param_1[0x587] = iVar3;
          goto LAB_0005c6b0;
        }
      }
    }
LAB_0005c82e:
    param_1[0x587] = iVar3;
    break;
  default:
switchD_0005c5d8_caseD_3:
    iVar1 = 0x402;
    goto LAB_0005c6b0;
  case 6:
  case 7:
    local_2c[0] = param_1[0x58a] & 0x20;
    iVar1 = FUN_0005ab58(param_1,param_1 + param_2 * 10 + 0xf,0,1,param_1 + param_2 + 0x582,0,0,
                         local_2c,0);
    if (local_2c[0] != 0) {
      param_1[0x58a] = param_1[0x58a] | 0x20;
    }
  }
  if (iVar1 == 0) {
LAB_0005c63c:
    if (param_1[param_2 * 10 + 0x18] == 0) {
      FUN_0009a184(puVar6,param_1[param_2 * 10 + 0x10]);
    }
    else if (param_1[param_2 * 10 + 0x10] != 0) {
      FUN_00099f5c(puVar6,param_1[param_2 * 10 + 0xf]);
    }
    param_1[param_2 * 10 + 0xf] = 0;
    param_1[param_2 * 10 + 0x10] = 0;
    uVar2 = FUN_0009a1c8(puVar6);
    param_1[param_2 + 0x581] = uVar2;
    return 0;
  }
LAB_0005c6b0:
  param_1[param_2 + 0x581] = 0;
  return iVar1;
}
