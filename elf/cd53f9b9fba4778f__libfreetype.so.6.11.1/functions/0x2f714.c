// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f878、FUN_0002f2e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f714
// 地址：0x2f714
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002f714(int param_1)

{
  *(undefined1 *)(param_1 + 0x2d91) = 1;
  FUN_0002f878(param_1,*(undefined4 *)(param_1 + 0x2dd8),*(undefined4 *)(param_1 + 0x2ddc));
  if (*(char *)(param_1 + 0x2de0) != '\0') {
    FUN_0002f2e0(param_1,param_1 + 8,param_1 + 0x2db8,*(undefined4 *)(param_1 + 0x2dc0),
                 *(undefined4 *)(param_1 + 0x2dc4),1);
  }
  *(undefined1 *)(param_1 + 0x2d93) = 1;
  *(undefined2 *)(param_1 + 0x2d90) = 0;
  *(undefined1 *)(param_1 + 0x2de0) = 0;
  return;
}
