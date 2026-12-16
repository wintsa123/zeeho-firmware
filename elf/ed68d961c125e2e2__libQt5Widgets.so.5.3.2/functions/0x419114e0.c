// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191342a、FUN_41913434、FUN_41911276，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419114e0
// 地址：0x419114e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419114e0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    iVar1 = FUN_4191342a(param_1 + 0x14);
    if (iVar1 <= iVar2) {
      return 1;
    }
    FUN_41913434(param_1 + 0x14,iVar2);
    iVar1 = FUN_41911276();
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
  }
  return 0;
}
