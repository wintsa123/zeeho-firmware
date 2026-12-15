// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_00017204、memset，根据条件分支处理。
// 名称：FUN_000172d8
// 地址：0x172d8
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000172d8(undefined4 param_1,void *param_2,int param_3,size_t param_4)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(uint *)(*piVar1 + 0xe0) & 3) == 0) {
    FUN_00017204();
  }
  memset(param_2,param_3,param_4);
  return;
}
