// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7df22、QColor::alpha，读写参数对象字段。
// 名称：FUN_41b7cda8
// 地址：0x41b7cda8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7cda8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_41b7df22(param_1 + 0x360,0x10,1 < *(int *)(*(int *)(param_2 + 0x24) + 4));
  iVar1 = QColor::alpha((QColor *)(*(int *)(param_2 + 0x24) + 8));
  FUN_41b7df22(param_1 + 0x360,0x20,iVar1 < 0xff,param_4);
  return;
}
