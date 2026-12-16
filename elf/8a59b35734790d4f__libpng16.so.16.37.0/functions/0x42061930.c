// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42061734、FUN_420618f8、FUN_420555e0，操作全局量 LAB_420619b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_42061930
// 地址：0x42061930
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int FUN_42061930(int param_1,undefined4 param_2,uint *param_3,int *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0x400;
  while( true ) {
    if (*(int *)(param_1 + 0x1d0) == 0) {
      uVar1 = *param_3;
      if (uVar1 <= uVar6) {
        uVar6 = uVar1;
      }
      *param_3 = uVar1 - uVar6;
      if (uVar6 != 0) {
        FUN_42061734(param_1,param_2,uVar6);
      }
      *(undefined4 *)(param_1 + 0x1cc) = param_2;
      *(uint *)(param_1 + 0x1d0) = uVar6;
    }
    if (*(int *)(param_1 + 0x1dc) == 0) {
      iVar5 = *param_4;
      *param_4 = 0;
      *(int *)(param_1 + 0x1dc) = iVar5;
    }
    if (*param_3 == 0) {
      if (param_5 == 0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 4;
      }
      iVar2 = FUN_420618f8(param_1,uVar3);
      iVar5 = *param_4;
    }
    else {
      iVar2 = FUN_420618f8(param_1,0);
      iVar5 = *param_4;
    }
    if (iVar2 != 0) break;
    if ((iVar5 == 0) && (*(int *)(param_1 + 0x1dc) == 0)) {
      iVar4 = 0;
      iVar5 = 0;
LAB_420619b0:
      *param_4 = iVar5 + iVar4;
      *(undefined4 *)(param_1 + 0x1dc) = 0;
      FUN_420555e0(param_1,iVar2);
      return iVar2;
    }
  }
  iVar4 = *(int *)(param_1 + 0x1dc);
  goto LAB_420619b0;
}
