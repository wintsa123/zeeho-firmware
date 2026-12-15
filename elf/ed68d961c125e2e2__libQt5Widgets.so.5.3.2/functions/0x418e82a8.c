// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0fe、FUN_418ec818，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418e82a8
// 地址：0x418e82a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418e82a8(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  while( true ) {
    uVar1 = FUN_4186e0fe(param_1 + 0x150);
    iVar2 = FUN_418ec818();
    if (iVar2 == 0) break;
    param_1 = *(int *)(iVar2 + 4);
  }
  return uVar1;
}
