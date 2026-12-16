// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4155aec0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4155ca44
// 地址：0x4155ca44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_4155ca44(QString *param_1,QString *param_2)

{
  byte bVar1;

  FUN_4155aec0();
  QString::operator=(param_1,param_2);
  if (*(int *)(*(int *)param_2 + 4) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = 3;
  }
  param_1[0x2c] = (QString)((byte)param_1[0x2c] & 0xfc | bVar1);
  return param_1;
}
