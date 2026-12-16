// 功能：实现 getCbkHandler：查询、读取或获取所需数据；调用 spbt::BTCallbackThread::getCbkHandler、sp，返回处理结果。
// 名称：getCbkHandler
// 地址：0x37b6a
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BTCallbackThread::getCbkHandler() */

void spbt::BTCallbackThread::getCbkHandler(void)

{
  sp<spbt::IBlueToothCallback> *in_r0;
  int in_r1;

  android::sp<spbt::IBlueToothCallback>::sp(in_r0,(sp *)(in_r1 + 4));
  return;
}
