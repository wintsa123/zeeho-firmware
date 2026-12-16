// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976ac、FUN_000974ee、FUN_00098612，使用字符串 "%s=%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007c16c
// 地址：0x7c16c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007c16c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if (*param_1 != 0) {
    FUN_000976ac();
  }
  iVar1 = FUN_000974ee("%s=%s",param_2,param_3);
  *param_1 = iVar1;
  FUN_00098612();
  return;
}
