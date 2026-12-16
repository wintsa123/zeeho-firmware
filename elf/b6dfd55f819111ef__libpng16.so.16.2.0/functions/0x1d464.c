// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：FUN_0001d464
// 地址：0x1d464
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001d464(int *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;

  if (*(char *)((int)param_1 + 9) == '\x10') {
    pbVar1 = param_2 + param_1[1];
    pbVar2 = param_2;
    for (; param_2 < pbVar1; param_2 = param_2 + 2) {
      *pbVar2 = *param_2 + (char)((((uint)param_2[1] - (uint)*param_2) + 0x80) * 0xffff >> 0x18);
      pbVar2 = pbVar2 + 1;
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 10) << 3;
    param_1[1] = *param_1 * (uint)*(byte *)((int)param_1 + 10);
  }
  return;
}
