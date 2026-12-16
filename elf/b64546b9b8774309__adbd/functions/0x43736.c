// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_00043736
// 地址：0x43736
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00043736(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_4;
  }
  if (param_2 != (undefined4 *)0x0) {
    if (param_4[1] == 0) {
      *param_2 = 0xffffffff;
    }
    else {
      *param_2 = *(undefined4 *)param_4[1];
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(param_4[1] + 4);
      }
    }
  }
  return;
}
