// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::toUtf8_helper、FUN_00038048、FUN_00022f3c，读写参数对象字段。
// 名称：FUN_0003845a
// 地址：0x3845a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003845a(int param_1,int param_2,undefined4 param_3)

{
  int local_18;
  int local_14;
  undefined4 uStack_10;

  local_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  QString::toUtf8_helper((QString *)&local_18);
  local_14 = local_18 + *(int *)(local_18 + 0xc);
  FUN_00038048(param_1 + 0x10,*(undefined4 *)(param_1 + 0x4c),0x73,&local_14);
  FUN_00022f3c((QString *)&local_18);
  return;
}
