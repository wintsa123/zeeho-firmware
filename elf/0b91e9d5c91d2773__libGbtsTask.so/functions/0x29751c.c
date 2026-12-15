// 功能：实现 CsrTmBlueCoreTransportRestart：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：CsrTmBlueCoreTransportRestart
// 地址：0x29751c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreTransportRestart(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
    (**(code **)(param_1 + 0x1c))();
  }
  return;
}
