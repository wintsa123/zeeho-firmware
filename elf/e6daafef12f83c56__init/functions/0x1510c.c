// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001507c、FUN_00018a54、usleep，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001510c
// 地址：0x1510c
// 组件：init
// 反编译器：Ghidra 12.2

int FUN_0001510c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_80 [108];

  iVar1 = FUN_0001507c();
  iVar3 = -1;
  while ((iVar2 = FUN_0001507c(), iVar2 < param_2 + iVar1 &&
         (iVar3 = FUN_00018a54(param_1,auStack_80), iVar3 < 0))) {
    usleep(10000);
  }
  return iVar3;
}
