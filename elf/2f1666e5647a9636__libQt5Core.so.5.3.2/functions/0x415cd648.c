// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 LAB_415cd6c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_415cd648
// 地址：0x415cd648
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_415cd648(int param_1,int param_2,int param_3,int param_4,size_t param_5,void *param_6,
            int param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (param_7 == 0) {
    param_4 = param_4 + param_3;
    for (; (param_3 < param_4 && ((int)(param_3 + param_5) <= param_2)); param_3 = param_3 + 1) {
      iVar1 = memcmp(param_6,(void *)(param_1 + param_3),param_5);
      if (iVar1 == 0) {
        return 1;
      }
    }
    uVar2 = 0;
  }
  else {
    iVar1 = param_4 + param_5 + -1;
    iVar4 = 0;
    if (param_2 - param_3 < iVar1) {
      iVar1 = (param_2 - param_3) - param_5;
    }
    else {
      iVar1 = iVar1 - param_5;
    }
    uVar2 = 0;
    for (; iVar4 <= iVar1; iVar4 = iVar4 + 1) {
      for (iVar3 = 0; iVar3 < (int)param_5; iVar3 = iVar3 + 1) {
        if (((*(byte *)(param_3 + param_1 + iVar4 + iVar3) ^ *(byte *)((int)param_6 + iVar3)) &
            *(byte *)(param_7 + iVar3)) != 0) goto LAB_415cd6c0;
      }
      uVar2 = 1;
LAB_415cd6c0:
    }
  }
  return uVar2;
}
