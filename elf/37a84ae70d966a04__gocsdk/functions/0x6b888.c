// 功能：调用 memmove 移动可重叠的内存区间。
// 名称：FUN_0006b888
// 地址：0x6b888
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006b888(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *__src;

  memmove((void *)((int)param_1[1] + 4),(void *)param_1[1],(param_1[2] + -1) * 4);
  __src = (void *)*param_1;
  *(undefined4 *)param_1[1] = param_2;
  memmove((void *)((int)__src + 4),__src,(param_1[2] + -1) * 4);
  uVar1 = FUN_0006b654(param_2);
  *(undefined4 *)*param_1 = uVar1;
  return;
}
