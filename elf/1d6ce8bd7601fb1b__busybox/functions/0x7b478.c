// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80，根据条件分支处理，读写参数对象字段，使用常量 0x110。
// 名称：FUN_0007b478
// 地址：0x7b478
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007b478(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(DAT_000d9a80 + 0x110);
  if (uVar1 == 4) {
    *param_1 = param_2;
    return;
  }
  if (uVar1 < 5) {
    if (uVar1 == 1) {
      *(char *)param_1 = (char)param_2;
      return;
    }
    if (uVar1 == 2) {
      *(short *)param_1 = (short)param_2;
      return;
    }
  }
  *(char *)param_1 = (char)param_2;
  *(char *)((int)param_1 + 1) = (char)((uint)param_2 >> 8);
  *(char *)((int)param_1 + 2) = (char)((uint)param_2 >> 0x10);
  return;
}
