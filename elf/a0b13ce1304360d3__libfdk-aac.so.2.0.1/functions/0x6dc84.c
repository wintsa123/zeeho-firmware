// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d8a4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006dc84
// 地址：0x6dc84
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006dc84(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 0x80;
  }
  if (*param_1 != 0) {
    iVar1 = *(int *)(*param_1 + 0x20);
    if (iVar1 != 0) {
      FUN_0009d8a4(iVar1);
      *(undefined4 *)(*param_1 + 0x20) = 0;
    }
    FUN_0009d8a4();
    *param_1 = 0;
  }
  return 0;
}
