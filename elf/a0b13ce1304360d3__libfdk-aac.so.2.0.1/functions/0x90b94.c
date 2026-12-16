// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f9f8、FUN_00094220，根据条件分支处理，返回处理结果。
// 名称：FUN_00090b94
// 地址：0x90b94
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00090b94(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*param_1 != 0) {
    FUN_0008f9f8();
    FUN_00094220(param_1);
  }
  return 0;
}
