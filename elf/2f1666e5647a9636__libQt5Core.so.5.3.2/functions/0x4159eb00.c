// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaEnum::scope、QByteArray::QByteArray、QMetaEnum::name、FUN_4159f31c、FUN_414d7bbc，使用字符串 "::"，返回处理结果。
// 名称：FUN_4159eb00
// 地址：0x4159eb00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4159eb00(undefined4 param_1,QMetaEnum *param_2)

{
  char *pcVar1;
  QByteArray aQStack_28 [4];
  undefined4 local_24;
  undefined1 *local_20;
  char *local_1c;
  undefined1 **local_18;
  undefined4 *local_14;

  pcVar1 = (char *)QMetaEnum::scope(param_2);
  QByteArray::QByteArray(aQStack_28,pcVar1,-1);
  local_1c = "::";
  local_20 = aQStack_28;
  local_24 = QMetaEnum::name(param_2);
  local_18 = &local_20;
  local_14 = &local_24;
  FUN_4159f31c(param_1,&local_18);
  FUN_414d7bbc(aQStack_28);
  return param_1;
}
