// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d4a2
// 地址：0x1d4a2
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001d4a2(int *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  if (*(char *)((int)param_1 + 9) == '\x10') {
    puVar1 = param_2 + -1;
    puVar2 = param_2 + param_1[1];
    for (; param_2 < puVar2; param_2 = param_2 + 2) {
      puVar1 = puVar1 + 1;
      *puVar1 = *param_2;
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 10) << 3;
    param_1[1] = *param_1 * (uint)*(byte *)((int)param_1 + 10);
  }
  return;
}
