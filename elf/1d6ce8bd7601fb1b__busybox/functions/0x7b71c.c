// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950，操作全局量 DAT_000d9a80、DAT_000a6b57，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007b71c
// 地址：0x7b71c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007b71c(int param_1,int param_2)

{
  int iVar1;

  iVar1 = DAT_000d9a80;
  if ((*(int *)(DAT_000d9a80 + 0x38) == param_1) && (*(int *)(DAT_000d9a80 + 0x3c) == param_2)) {
    return;
  }
  *(int *)(DAT_000d9a80 + 0x38) = param_1;
  *(int *)(iVar1 + 0x3c) = param_2;
  FUN_0008a950(&DAT_000a6b57,param_2 + 1,param_1 + 1);
  return;
}
