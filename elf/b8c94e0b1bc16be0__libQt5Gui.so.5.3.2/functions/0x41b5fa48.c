// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QPixmap::fromImage，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b5fa48
// 地址：0x41b5fa48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b5fa48(int param_1)

{
  QPixmap *pQVar1;

  if (*(int *)(param_1 + 0x44) == 0) {
    pQVar1 = operator_new(0x18);
    QPixmap::fromImage(pQVar1,param_1 + 0x48,0);
    *(QPixmap **)(param_1 + 0x44) = pQVar1;
  }
  return *(undefined4 *)(param_1 + 0x44);
}
