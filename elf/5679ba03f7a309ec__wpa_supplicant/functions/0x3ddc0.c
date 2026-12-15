// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x538，返回处理结果。
// 名称：FUN_0003ddc0
// 地址：0x3ddc0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0003ddc0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 uVar1;

  *(char *)((int)param_2 + 3) = (char)param_3;
  *(undefined2 *)param_2 = 0x538;
  *(undefined1 *)((int)param_2 + 2) = 2;
  *(char *)((int)param_2 + 6) = (char)((uint)param_3 >> 0x18);
  *(char *)((int)param_2 + 5) = (char)((uint)param_3 >> 0x10);
  *(char *)(param_2 + 1) = (char)((uint)param_3 >> 8);
  *param_1 = *param_2;
  uVar1 = *(undefined1 *)((int)param_2 + 6);
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 1);
  *(undefined1 *)((int)param_1 + 6) = uVar1;
  return (int)param_1 + 7;
}
