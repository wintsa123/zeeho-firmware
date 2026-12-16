// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a48c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00053f58
// 地址：0x53f58
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00053f58(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 2) == '\0') {
    uVar1 = FUN_0009a48c(param_1 + 0x14);
    return uVar1;
  }
  return 0;
}
