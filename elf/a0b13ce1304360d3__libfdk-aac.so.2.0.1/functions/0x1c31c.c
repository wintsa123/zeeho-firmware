// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018728、FUN_00083be8、FUN_0006863c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c31c
// 地址：0x1c31c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0001c31c(int param_1)

{
  FUN_00018728();
  if (*(int *)(param_1 + 0x764) != 0) {
    FUN_00083be8(*(int *)(param_1 + 0x764),5,1);
  }
  if (*(char *)(param_1 + 0xe18) == '\0') {
    return;
  }
  FUN_0006863c(*(undefined4 *)(param_1 + 0xe14),0x200,1);
  return;
}
