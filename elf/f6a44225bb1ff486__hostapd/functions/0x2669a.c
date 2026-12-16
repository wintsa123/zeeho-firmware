// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_0002669a
// 地址：0x2669a
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002669a(byte *param_1,uint param_2)

{
  for (; (param_1 != (byte *)0x0 && (*param_1 != param_2)); param_1 = *(byte **)(param_1 + 8)) {
  }
  return;
}
