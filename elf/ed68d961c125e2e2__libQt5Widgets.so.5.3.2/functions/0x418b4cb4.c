// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QStyleOptionComplex::QStyleOptionComplex、FUN_418b4c9c，读写参数对象字段，返回处理结果。
// 名称：FUN_418b4cb4
// 地址：0x418b4cb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOptionComplex * FUN_418b4cb4(QStyleOptionComplex *param_1,int param_2)

{
  QStyleOptionComplex::QStyleOptionComplex(param_1,1,0xf0001);
  FUN_418b4c9c(param_1,param_2);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  param_1[0x4c] = *(QStyleOptionComplex *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  param_1[100] = *(QStyleOptionComplex *)(param_2 + 100);
  return param_1;
}
