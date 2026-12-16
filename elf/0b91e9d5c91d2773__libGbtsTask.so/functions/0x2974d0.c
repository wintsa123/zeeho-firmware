// 功能：实现 CsrTmBlueCoreTransportMsgRx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：CsrTmBlueCoreTransportMsgRx
// 地址：0x2974d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreTransportMsgRx(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(param_2);
  }
  return;
}
