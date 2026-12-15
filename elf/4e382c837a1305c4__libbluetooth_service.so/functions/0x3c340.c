// 功能：实现 releaseCallback：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::releaseCallback、BlueToothServerToApplicationEventHandler::getInstance、BlueToothServerToApplicationEventHandler::releaseCallback、RfcommFilterEventHandler::getInstance、RfcommFilterEventHandler::btRfcommMgr…
// 名称：releaseCallback
// 地址：0x3c340
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::releaseCallback(int, android::sp<spbt::IBlueToothCallback> const&) */

undefined4 spbt::BlueTooth::releaseCallback(int param_1,sp *param_2)

{
  int iVar1;
  RfcommFilterEventHandler *pRVar2;

  iVar1 = BlueToothServerToApplicationEventHandler::getInstance
                    ((BlueToothServerToApplicationEventHandler *)param_1);
  pRVar2 = (RfcommFilterEventHandler *)
           BlueToothServerToApplicationEventHandler::releaseCallback(iVar1,param_2);
  pRVar2 = (RfcommFilterEventHandler *)RfcommFilterEventHandler::getInstance(pRVar2);
  RfcommFilterEventHandler::btRfcommMgr_unbondCallBackByKey(pRVar2,(int)param_2);
  return 0;
}
