// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002a962、FUN_00034710、QDBusMessage::path、QString::multiArg、QDBusMessage::createErrorReply，使用字符串 "Property %1%2%3 was not found in object %4"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033978
// 地址：0x33978
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00033978(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  char *pcVar1;
  QString *pQStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int *local_30;
  undefined1 *puStack_2c;
  undefined1 *local_28;
  undefined1 *puStack_24;

  FUN_0002a962(&pQStack_44,"Property %1%2%3 was not found in object %4",0xffffffff);
  if (*(int *)(*param_3 + 4) == 0) {
    pcVar1 = "";
  }
  else {
    pcVar1 = ".";
  }
  FUN_0002a962(auStack_40,pcVar1,0xffffffff);
  FUN_00034710(auStack_3c,param_4);
  QDBusMessage::path();
  local_30 = param_3;
  puStack_2c = auStack_40;
  local_28 = auStack_3c;
  puStack_24 = auStack_38;
  QString::multiArg((int)auStack_34,&pQStack_44);
  QDBusMessage::createErrorReply(param_1,param_2,0x15,auStack_34);
  FUN_00022f08(auStack_34);
  FUN_00022f08(auStack_38);
  FUN_00022f08(auStack_3c);
  FUN_00022f08(auStack_40);
  FUN_00022f08(&pQStack_44);
  return param_1;
}
