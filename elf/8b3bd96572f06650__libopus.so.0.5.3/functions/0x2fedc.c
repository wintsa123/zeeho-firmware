// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002fedc
// 地址：0x2fedc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002fedc(uint *param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;

  if (param_3 < 1) {
    return;
  }
  puVar1 = param_1;
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = (uint)((longlong)(int)*puVar1 * (longlong)param_2) >> 8 |
              (int)((ulonglong)((longlong)(int)*puVar1 * (longlong)param_2) >> 0x20) << 0x18;
    puVar1 = puVar2;
  } while (param_1 + param_3 != puVar2);
  return;
}
