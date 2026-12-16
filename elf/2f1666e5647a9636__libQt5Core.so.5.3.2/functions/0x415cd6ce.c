// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415cd648，读写参数对象字段。
// 名称：FUN_415cd6ce
// 地址：0x415cd6ce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415cd6ce(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_2;
  iVar2 = *(int *)(param_1 + 0x14);
  FUN_415cd648(*(int *)(iVar1 + 0xc) + iVar1,*(undefined4 *)(iVar1 + 4),*(int *)(param_1 + 8),
               (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) + 1,*(undefined4 *)(iVar2 + 4),
               *(int *)(iVar2 + 0xc) + iVar2,
               *(int *)(param_1 + 0x10) + *(int *)(*(int *)(param_1 + 0x10) + 0xc),param_4);
  return;
}
