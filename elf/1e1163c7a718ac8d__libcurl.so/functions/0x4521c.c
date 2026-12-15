// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075874，根据条件分支处理，读写参数对象字段，使用常量 0x0004524a。
// 名称：FUN_0004521c
// 地址：0x4521c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0004521c(int param_1,undefined4 param_2)

{
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  if (*(int *)(param_1 + 8) != 0) {
    (*DAT_00075874)();
    *(undefined4 *)(param_1 + 8) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0004524a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x14))(*(int **)(param_1 + 4),param_2);
  return;
}
