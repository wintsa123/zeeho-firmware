// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0031bc38，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0031ca58
// 地址：0x31ca58
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031ca58(int param_1,int *param_2,undefined4 param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;

  if (-1 < (int)(param_7 - 1U)) {
    param_1 = param_7 * 0x14 + param_1;
    uVar6 = param_7 - 1U;
    do {
      if (param_6 == 0) {
        uVar5 = (param_4 >> (uVar6 & 0xff)) - 1;
        iVar2 = *param_2;
        iVar7 = param_5 << (uVar6 & 0xff);
        iVar4 = uVar5 * 2;
        uVar3 = 0xfffffffc;
        while (uVar5 < uVar3) {
          if ((int)uVar3 < 1) {
            uVar3 = -uVar3;
          }
          else {
            uVar3 = iVar4 - uVar3;
          }
        }
        if (*(int *)(iVar2 + uVar3 * iVar7 * 4) == 0) {
          uVar3 = 0xfffffffc;
          while (uVar5 < uVar3) {
            if ((int)uVar3 < 1) {
              uVar3 = -uVar3;
            }
            else {
              uVar3 = iVar4 - uVar3;
            }
          }
          uVar1 = FUN_0031bc38(param_2,uVar3 * iVar7);
          iVar2 = *param_2;
        }
        else {
          uVar3 = 0xfffffffc;
          while (uVar5 < uVar3) {
            if ((int)uVar3 < 1) {
              uVar3 = -uVar3;
            }
            else {
              uVar3 = iVar4 - uVar3;
            }
          }
          uVar1 = *(undefined4 *)(iVar2 + uVar3 * iVar7 * 4);
        }
        *(undefined4 *)(param_1 + -0x14) = uVar1;
        uVar3 = 0xfffffffd;
        while (uVar5 < uVar3) {
          if ((int)uVar3 < 1) {
            uVar3 = -uVar3;
          }
          else {
            uVar3 = iVar4 - uVar3;
          }
        }
        if (*(int *)(iVar2 + uVar3 * iVar7 * 4) == 0) {
          uVar3 = 0xfffffffd;
          while (uVar5 < uVar3) {
            if ((int)uVar3 < 1) {
              uVar3 = -uVar3;
            }
            else {
              uVar3 = iVar4 - uVar3;
            }
          }
          uVar1 = FUN_0031bc38(param_2,uVar3 * iVar7);
          iVar2 = *param_2;
        }
        else {
          uVar3 = 0xfffffffd;
          while (uVar5 < uVar3) {
            if ((int)uVar3 < 1) {
              uVar3 = -uVar3;
            }
            else {
              uVar3 = iVar4 - uVar3;
            }
          }
          uVar1 = *(undefined4 *)(iVar2 + uVar3 * iVar7 * 4);
        }
        *(undefined4 *)(param_1 + -0x10) = uVar1;
        uVar3 = 0xfffffffe;
        while (uVar5 < uVar3) {
          if ((int)uVar3 < 1) {
            uVar3 = -uVar3;
          }
          else {
            uVar3 = iVar4 - uVar3;
          }
        }
        if (*(int *)(iVar2 + uVar3 * iVar7 * 4) == 0) {
          uVar3 = 0xfffffffe;
          while (uVar5 < uVar3) {
            if ((int)uVar3 < 1) {
              uVar3 = -uVar3;
            }
            else {
              uVar3 = iVar4 - uVar3;
            }
          }
          uVar1 = FUN_0031bc38(param_2,uVar3 * iVar7);
          iVar2 = *param_2;
        }
        else {
          uVar3 = 0xfffffffe;
          while (uVar5 < uVar3) {
            if ((int)uVar3 < 1) {
              uVar3 = -uVar3;
            }
            else {
              uVar3 = iVar4 - uVar3;
            }
          }
          uVar1 = *(undefined4 *)(iVar2 + uVar3 * iVar7 * 4);
        }
        *(undefined4 *)(param_1 + -0xc) = uVar1;
        uVar3 = 0xffffffff;
        while (uVar5 < uVar3) {
          if ((int)uVar3 < 1) {
            uVar3 = -uVar3;
          }
          else {
            uVar3 = iVar4 - uVar3;
          }
        }
        if (*(int *)(iVar2 + uVar3 * iVar7 * 4) == 0) {
          uVar3 = 0xffffffff;
          while (uVar5 < uVar3) {
            if ((int)uVar3 < 1) {
              uVar3 = -uVar3;
            }
            else {
              uVar3 = iVar4 - uVar3;
            }
          }
          uVar1 = FUN_0031bc38(param_2,uVar3 * iVar7);
        }
        else {
          uVar3 = 0xffffffff;
          while (uVar5 < uVar3) {
            if ((int)uVar3 < 1) {
              uVar3 = -uVar3;
            }
            else {
              uVar3 = iVar4 - uVar3;
            }
          }
          uVar1 = *(undefined4 *)(iVar2 + uVar3 * iVar7 * 4);
        }
        *(undefined4 *)(param_1 + -8) = uVar1;
        *(undefined4 *)(param_1 + -4) = 0xfffffffd;
      }
      else if (param_6 == 1) {
        uVar5 = (param_4 >> (uVar6 & 0xff)) - 1;
        iVar2 = *param_2;
        iVar7 = param_5 << (uVar6 & 0xff);
        iVar4 = uVar5 * 2;
        uVar3 = 0xfffffffe;
        while (uVar5 < uVar3) {
          if ((int)uVar3 < 1) {
            uVar3 = -uVar3;
          }
          else {
            uVar3 = iVar4 - uVar3;
          }
        }
        if (*(int *)(iVar2 + uVar3 * iVar7 * 4) == 0) {
          uVar3 = 0xfffffffe;
          while (uVar5 < uVar3) {
            if ((int)uVar3 < 1) {
              uVar3 = -uVar3;
            }
            else {
              uVar3 = iVar4 - uVar3;
            }
          }
          uVar1 = FUN_0031bc38(param_2,uVar3 * iVar7);
          iVar2 = *param_2;
        }
        else {
          uVar3 = 0xfffffffe;
          while (uVar5 < uVar3) {
            if ((int)uVar3 < 1) {
              uVar3 = -uVar3;
            }
            else {
              uVar3 = iVar4 - uVar3;
            }
          }
          uVar1 = *(undefined4 *)(iVar2 + uVar3 * iVar7 * 4);
        }
        *(undefined4 *)(param_1 + -0x14) = uVar1;
        uVar3 = 0xffffffff;
        while (uVar5 < uVar3) {
          if ((int)uVar3 < 1) {
            uVar3 = -uVar3;
          }
          else {
            uVar3 = iVar4 - uVar3;
          }
        }
        if (*(int *)(iVar2 + uVar3 * iVar7 * 4) == 0) {
          uVar3 = 0xffffffff;
          while (uVar5 < uVar3) {
            if ((int)uVar3 < 1) {
              uVar3 = -uVar3;
            }
            else {
              uVar3 = iVar4 - uVar3;
            }
          }
          uVar1 = FUN_0031bc38(param_2,uVar3 * iVar7);
        }
        else {
          uVar3 = 0xffffffff;
          while (uVar5 < uVar3) {
            if ((int)uVar3 < 1) {
              uVar3 = -uVar3;
            }
            else {
              uVar3 = iVar4 - uVar3;
            }
          }
          uVar1 = *(undefined4 *)(iVar2 + uVar3 * iVar7 * 4);
        }
        *(undefined4 *)(param_1 + -0x10) = uVar1;
        *(undefined4 *)(param_1 + -4) = 0xffffffff;
      }
      param_1 = param_1 + -0x14;
      bVar8 = uVar6 != 0;
      uVar6 = uVar6 - 1;
    } while (bVar8);
  }
  return;
}
