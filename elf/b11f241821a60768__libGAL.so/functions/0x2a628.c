// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002995c，操作全局量 DAT_00055548，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002a628
// 地址：0x2a628
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_0002a628(int param_1,int param_2)

{
  DAT_00055548 = DAT_00055548 + 1;
  if ((param_2 != 0) && (*(int *)(param_1 + 0x834) != 0)) {
    *(undefined4 *)(param_1 + 0x838) = 0;
    if (*(int *)(param_1 + 0x83c) != 0) {
      FUN_0002995c();
    }
  }
  *(undefined4 *)(param_1 + 0x834) = 0;
  *(undefined4 *)(param_1 + 0x83c) = 0;
  *(undefined4 *)(param_1 + 0x838) = 0;
  DAT_00055548 = DAT_00055548 + 1;
  return;
}
