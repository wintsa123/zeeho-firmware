// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0x5dc、0x5e0、0x5e4。
// 名称：FUN_0002d6dc
// 地址：0x2d6dc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002d6dc(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    switch(param_2) {
    case 0:
      *(undefined4 *)(param_1 + 0x5dc) = param_3;
      return;
    case 1:
      *(undefined4 *)(param_1 + 0x5e0) = param_3;
      return;
    case 2:
      *(undefined4 *)(param_1 + 0x5e4) = param_3;
      return;
    case 3:
      *(undefined4 *)(param_1 + 0x5e8) = param_3;
    }
  }
  return;
}
