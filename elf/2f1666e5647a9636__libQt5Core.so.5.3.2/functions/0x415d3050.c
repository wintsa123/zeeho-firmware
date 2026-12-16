// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415d2f62、QByteArray::QByteArray、QTextCodec::codecForMib、QTextCodec::makeEncoder、FUN_415d2ad0，读写参数对象字段，返回处理结果。
// 名称：FUN_415d3050
// 地址：0x415d3050
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d3050(int param_1,undefined4 param_2)

{
  QTextCodec *pQVar1;
  undefined4 uVar2;

  FUN_415d2f62();
  QByteArray::QByteArray((QByteArray *)(param_1 + 0x38),4,' ');
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0xfe;
  pQVar1 = (QTextCodec *)QTextCodec::codecForMib(0x6a);
  *(QTextCodec **)(param_1 + 0x58) = pQVar1;
  uVar2 = QTextCodec::makeEncoder(pQVar1,1);
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  FUN_415d2ad0(param_1);
  *(undefined4 *)(param_1 + 0x54) = 1;
  *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0x81;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return param_1;
}
