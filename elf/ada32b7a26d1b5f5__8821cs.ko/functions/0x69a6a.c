// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x130，返回处理结果。
// 名称：FUN_00069a6a
// 地址：0x69a6a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool FUN_00069a6a(int param_1)

{
  if (*(int *)(param_1 + 0x130) == 0) {
    return false;
  }
  return *(code **)(*(int *)(param_1 + 0x130) + 0x2c) == rtw_ioctl;
}
