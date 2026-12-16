// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QTextStream::QTextStream，读写参数对象字段，返回处理结果。
// 名称：FUN_414dc7e8
// 地址：0x414dc7e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414dc7e8(undefined4 *param_1,undefined4 param_2)

{
  QTextStream *pQVar1;

  pQVar1 = operator_new(0x2c);
  QTextStream::QTextStream(pQVar1,pQVar1 + 8,2);
  *(undefined2 *)(pQVar1 + 0x14) = 0x101;
  *param_1 = pQVar1;
  *(undefined1 **)(pQVar1 + 8) = QArrayData::shared_null;
  *(undefined4 *)(pQVar1 + 0xc) = 1;
  *(undefined4 *)(pQVar1 + 0x10) = param_2;
  *(undefined4 *)(pQVar1 + 0x18) = 1;
  *(undefined4 *)(pQVar1 + 0x1c) = 0;
  *(undefined4 *)(pQVar1 + 0x20) = 0;
  *(undefined4 *)(pQVar1 + 0x24) = 0;
  *(undefined4 *)(pQVar1 + 0x28) = 0;
  return param_1;
}
