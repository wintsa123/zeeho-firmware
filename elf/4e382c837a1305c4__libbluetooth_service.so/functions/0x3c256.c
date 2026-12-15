// 功能：BlueTooth：读取 CallbackBpByKey。
// 名称：getCallbackBpByKey
// 地址：0x3c256
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::getCallbackBpByKey(int) */

int spbt::BlueTooth::getCallbackBpByKey(int param_1)

{
  BlueToothServerToApplicationEventHandler::getInstance
            ((BlueToothServerToApplicationEventHandler *)param_1);
  BlueToothServerToApplicationEventHandler::getCallbackBpByKey(param_1);
  return param_1;
}
