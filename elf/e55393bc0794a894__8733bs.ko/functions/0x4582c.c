// 功能：实现 rtw_freq2band：处理相关业务逻辑；根据条件分支处理，使用常量 0x9b5、0x3b6，返回处理结果。
// 名称：rtw_freq2band
// 地址：0x4582c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_freq2band(int param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x9b5) {
    return 0;
  }
  if (param_1 - 5000U < 0x3b6) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
