// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d4fa、FUN_0008b934，操作全局量 DAT_000d922c、DAT_000d9230，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c298
// 地址：0x3c298
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0003c298(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14;

  local_14 = param_1;
  iVar1 = FUN_0009d4fa(&local_14,DAT_000d922c,DAT_000d9230,0x10,&LAB_00092ea8_1,param_2,param_3);
  iVar3 = 0;
  if (iVar1 != 0) {
    if ((param_2 < *(uint *)(iVar1 + 0xc)) &&
       ((*(int *)(iVar1 + 4) == 6 || (*(int *)(iVar1 + 4) - 8U < 2)))) {
      iVar3 = *(int *)(iVar1 + 8) + DAT_000d9228;
      for (iVar1 = 0; iVar1 < (int)param_2; iVar1 = iVar1 + 1) {
        iVar2 = FUN_0008b934(iVar3);
        iVar3 = iVar3 + iVar2 + 1;
      }
    }
    else {
      iVar3 = 0;
    }
  }
  return iVar3;
}
