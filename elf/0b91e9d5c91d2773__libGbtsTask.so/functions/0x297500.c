// 功能：实现 CsrTmBlueCoreTransportDriverRestart：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CsrTmBlueCoreTransportDriverRestart
// 地址：0x297500
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrTmBlueCoreTransportDriverRestart(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (*(code **)(param_1 + 0x18) == (code *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(param_1 + 0x18))(param_2);
  *(char *)(param_1 + 0x24) = (char)uVar1;
  return uVar1;
}
