// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41df9720，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41df9790
// 地址：0x41df9790
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41df9790(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)

{
  char cVar1;
  int iVar2;

  cVar1 = *(char *)(param_4 + *param_5 + 1);
  if (cVar1 == '\0') {
    return 5;
  }
  if (cVar1 == '\n') {
    *param_5 = *param_5 + 1;
  }
  else {
    iVar2 = FUN_41df9720(*param_1);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      return 1;
    }
    *param_5 = *param_5 + 1;
  }
  return 0;
}
