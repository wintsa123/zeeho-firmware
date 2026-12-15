// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001c538，操作全局量 PTR_FUN_00021f68_1_0003c90c，读写参数对象字段。
// 名称：FUN_0001ca80
// 地址：0x1ca80
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001ca80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,QString *param_4,
            QString *param_5,QString *param_6)

{
  FUN_0001c538();
  *param_1 = &PTR_FUN_00021f68_1_0003c90c;
  param_1[0xe] = &QArrayData::shared_null;
  param_1[0xf] = &QArrayData::shared_null;
  QString::operator=((QString *)(param_1 + 7),param_4);
  QString::operator=((QString *)(param_1 + 0xf),param_5);
  QString::operator=((QString *)(param_1 + 0xe),param_6);
  return param_1;
}
