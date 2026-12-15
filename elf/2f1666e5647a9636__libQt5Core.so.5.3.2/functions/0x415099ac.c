// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_41509272，操作全局量 LAB_415099cc、LAB_415099f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_415099ac
// 地址：0x415099ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415099ac(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = param_2[3] - *(int *)(param_1 + 0x4c);
  memset((void *)param_2[0x11],0,param_2[0x13] << 2);
  iVar2 = 0;
LAB_415099cc:
  if (*(int *)(param_1 + 0x4c) <= iVar2) {
    if (param_2[1] <= iVar6) {
      iVar2 = 0;
      while( true ) {
        iVar1 = param_2[0x11];
        iVar5 = iVar2 + 1;
        iVar3 = iVar2 * 4;
        iVar4 = *(int *)(iVar1 + iVar2 * 4);
        iVar2 = iVar5;
        if (param_2[0x13] <= iVar5) {
          iVar2 = 0;
        }
        if (iVar4 < 1) {
          iVar3 = FUN_41509272(param_2);
          if (iVar3 != 0) {
            return iVar3;
          }
        }
        else {
          iVar4 = iVar4 + -1;
          if (*(int *)(iVar1 + iVar2 * 4) < iVar4) {
            *(int *)(iVar1 + iVar2 * 4) = iVar4;
          }
          *(undefined4 *)(iVar1 + iVar3) = 0;
        }
        if (param_2[1] == iVar6) break;
        iVar4 = *(int *)(param_1 + 0x4c);
        iVar1 = *(int *)(*(int *)(param_1 + 0x50) +
                         (*(ushort *)(*param_2 + (param_2[1] + iVar4) * 2) & 0x3f) * 4 +
                        *(int *)(*(int *)(param_1 + 0x50) + 0xc));
        iVar3 = param_2[0x11];
        if (iVar1 == 0x7fffffff) {
          *(int *)(iVar3 + iVar2 * 4) = iVar4;
        }
        else if (0 < iVar1) {
          iVar4 = (iVar4 + iVar2) - iVar1;
          if (param_2[0x13] <= iVar4) {
            iVar4 = iVar4 - param_2[0x13];
          }
          if (*(int *)(iVar3 + iVar4 * 4) < iVar1) {
            *(int *)(iVar3 + iVar4 * 4) = iVar1;
          }
        }
        param_2[1] = param_2[1] + 1;
      }
    }
    return 0;
  }
  iVar3 = param_2[1] + iVar2;
  iVar2 = iVar2 + 1;
  iVar3 = *(int *)(*(int *)(param_1 + 0x50) + (*(ushort *)(*param_2 + iVar3 * 2) & 0x3f) * 4 +
                  *(int *)(*(int *)(param_1 + 0x50) + 0xc));
  if (iVar3 != 0x7fffffff) goto code_r0x415099f0;
  iVar3 = iVar2;
  goto LAB_415099f4;
code_r0x415099f0:
  if (0 < iVar3) {
LAB_415099f4:
    iVar1 = iVar2 - iVar3;
    if (iVar1 < 0) {
      iVar1 = 0;
      iVar3 = iVar2;
    }
    if (*(int *)(param_2[0x11] + iVar1 * 4) < iVar3) {
      *(int *)(param_2[0x11] + iVar1 * 4) = iVar3;
    }
  }
  goto LAB_415099cc;
}
