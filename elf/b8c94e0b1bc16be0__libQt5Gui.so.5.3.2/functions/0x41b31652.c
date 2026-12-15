// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b34418，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b31652
// 地址：0x41b31652
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b31652(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  while( true ) {
    if (param_2 == 0) {
      return 0;
    }
    iVar1 = FUN_41b34418(param_1);
    if (*(int *)(iVar1 + 0x14) == param_3) break;
    param_2 = *(int *)(iVar1 + 0xc);
  }
  return 1;
}
