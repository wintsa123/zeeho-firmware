// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QThread::QThread、DirectFBError，使用字符串 "Failed to initialise eventbuffer"，并访问全局量 PTR_LAB_0001cf66_1_00033be0，根据条件分支处理。
// 名称：FUN_0001c214
// 地址：0x1c214
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QThread * FUN_0001c214(QThread *param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  QThread::QThread(param_1,(QObject *)0x0);
  *(int *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined ***)param_1 = &PTR_LAB_0001cf66_1_00033be0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x14] = (QThread)0x0;
  *(undefined4 **)(param_1 + 0x18) = &QHashData::shared_null;
  iVar1 = (**(code **)(param_2 + 0x44))(param_2,param_1 + 0x10);
  if (iVar1 != 0) {
    DirectFBError("Failed to initialise eventbuffer",iVar1);
  }
  return param_1;
}
