// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、QWindowSystemInterface::handleExtendedKeyEvent、FUN_000129f2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000134f6
// 地址：0x134f6
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void FUN_000134f6(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 char param_6,undefined1 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 *local_1c;

  if (param_6 == '\0') {
    uVar1 = 7;
  }
  else {
    uVar1 = 6;
  }
  if (param_3 == 0xffff) {
    local_1c = &QArrayData::shared_null;
  }
  else {
    QString::QString((QString *)&local_1c,param_3);
  }
  QWindowSystemInterface::handleExtendedKeyEvent
            (0,uVar1,param_4,param_5,param_2 + 8,param_8,param_5,(QString *)&local_1c,param_7,1);
  FUN_000129f2((QString *)&local_1c);
  return;
}
