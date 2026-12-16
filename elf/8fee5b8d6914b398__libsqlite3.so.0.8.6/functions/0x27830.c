// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000277f0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00027830
// 地址：0x27830
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00027830(int param_1)

{
  if ((*(char *)(param_1 + 0x45) != '\0') && (*(int *)(param_1 + 0xa8) == 0)) {
    *(undefined1 *)(param_1 + 0x45) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + -1;
  }
  *(undefined4 *)(param_1 + 0x34) = 7;
  FUN_000277f0(param_1,7);
  return 7;
}
