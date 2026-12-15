// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00041122，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00071a42
// 地址：0x71a42
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00071a42(int param_1)

{
  if (param_1 != 0) {
    FUN_00041122(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return param_1 != 0;
}
