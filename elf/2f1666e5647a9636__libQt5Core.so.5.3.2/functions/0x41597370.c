// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、QJsonDocument::fromBinaryData、FUN_414d7bbc，读写参数对象字段，返回处理结果。
// 名称：FUN_41597370
// 地址：0x41597370
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QJsonDocument * FUN_41597370(QJsonDocument *param_1,int param_2,undefined4 param_3)

{
  undefined4 extraout_r3;
  QJsonDocument *pQVar1;
  int iStack_14;
  undefined4 uStack_10;

  pQVar1 = param_1;
  iStack_14 = param_2;
  uStack_10 = param_3;
  QByteArray::QByteArray
            ((QByteArray *)&iStack_14,(char *)(param_2 + 0xc),*(int *)(param_2 + 0x14) + 8);
  QJsonDocument::fromBinaryData(param_1,(QByteArray *)&iStack_14,0,extraout_r3,pQVar1);
  FUN_414d7bbc((QByteArray *)&iStack_14);
  return param_1;
}
