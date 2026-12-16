// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002efc0，操作全局量 DAT_00071d60、DAT_00071da8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00049278
// 地址：0x49278
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00049278(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;

  piVar5 = (int *)param_1[1];
  if (*piVar5 == 0x10000) {
    iVar4 = 0x304;
    piVar6 = &DAT_00071d60;
  }
  else {
    if (*piVar5 != 0x1ffff) {
      return *param_1 == param_2;
    }
    iVar4 = 0xfefd;
    piVar6 = &DAT_00071da8;
  }
  iVar7 = param_2;
  if (param_2 == 0x100) {
    iVar7 = 0xff00;
  }
  do {
    if (iVar4 == param_2) {
      if ((code *)piVar6[1] != (code *)0x0) {
        piVar5 = (int *)(*(code *)piVar6[1])();
        iVar4 = param_1[0x13c];
        iVar2 = *piVar5;
        if ((iVar4 == 0) || (iVar2 == iVar4)) {
LAB_00049344:
          iVar4 = FUN_0002efc0(param_1,9,0,iVar2,0);
          if (iVar4 != 0) {
            iVar4 = param_1[0x13d];
            if ((iVar4 == 0) || (iVar2 == iVar4)) {
LAB_00049382:
              if ((((param_1[0x13a] & piVar5[2]) == 0) &&
                  ((-1 < piVar5[1] << 0x1e || ((*(uint *)(param_1[0x101] + 0x10) & 0x30000) == 0))))
                 && ((((param_1[7] == 0 || param_2 != 0x304 ||
                       ((((((param_1[0x131] != 0 || (param_1[0x132] != 0)) ||
                           (iVar4 = param_1[0x101], *(int *)(iVar4 + 0xe8) != 0)) ||
                          ((*(int *)(iVar4 + 0x14) != 0 && (*(int *)(iVar4 + 0x18) != 0)))) ||
                         ((*(int *)(iVar4 + 0x28) != 0 && (*(int *)(iVar4 + 0x2c) != 0)))) ||
                        ((*(int *)(iVar4 + 0x50) != 0 && (*(int *)(iVar4 + 0x54) != 0)))))) ||
                      ((*(int *)(iVar4 + 0xa0) != 0 && (*(int *)(iVar4 + 0xa4) != 0)))) ||
                     ((*(int *)(iVar4 + 0xb4) != 0 && (*(int *)(iVar4 + 0xb8) != 0)))))) {
                if (param_3 == (undefined4 *)0x0) {
                  return true;
                }
                uVar1 = (*(code *)piVar6[1])(1);
                *param_3 = uVar1;
                return true;
              }
            }
            else if ((*(uint *)(*(int *)(param_1[1] + 100) + 0x30) & 8) == 0) {
              if (iVar2 < iVar4) goto LAB_00049382;
            }
            else {
              if (iVar2 == 0x100) {
                if (iVar4 == 0x100) goto LAB_000492e0;
                iVar2 = 0xff00;
              }
              else if (iVar4 == 0x100) {
                iVar4 = 0xff00;
              }
              if (iVar4 < iVar2) goto LAB_00049382;
            }
          }
        }
        else if ((*(uint *)(*(int *)(param_1[1] + 100) + 0x30) & 8) == 0) {
          if (iVar4 <= iVar2) goto LAB_00049344;
        }
        else {
          if (iVar2 == 0x100) {
            if (iVar4 == 0x100) goto LAB_00049344;
            iVar3 = 0xff00;
          }
          else {
            iVar3 = iVar2;
            if (iVar4 == 0x100) {
              iVar4 = 0xff00;
            }
          }
          if (iVar3 <= iVar4) goto LAB_00049344;
        }
      }
    }
    else if ((*(uint *)(piVar5[0x19] + 0x30) & 8) == 0) {
      if (iVar4 <= param_2) {
        return false;
      }
    }
    else {
      if (param_2 == 0x100) {
        if (iVar4 == 0x100) {
          return false;
        }
        iVar2 = 0xff00;
      }
      else if (iVar4 == 0x100) {
        iVar4 = 0xff00;
        iVar2 = param_2;
      }
      else {
        iVar2 = iVar7;
      }
      if (iVar2 <= iVar4) {
        return false;
      }
    }
LAB_000492e0:
    piVar6 = piVar6 + 3;
    iVar4 = *piVar6;
    if (iVar4 == 0) {
      return false;
    }
    piVar5 = (int *)param_1[1];
  } while( true );
}
