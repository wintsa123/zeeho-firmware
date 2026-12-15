// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、free、mempcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dcc784
// 地址：0x41dcc784
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dcc784(undefined4 *param_1,int *param_2,void *param_3,size_t param_4)

{
  void *pvVar1;
  undefined1 *puVar2;
  int iVar3;

  iVar3 = *param_2;
  pvVar1 = realloc((void *)*param_1,iVar3 + param_4 + 1);
  if (pvVar1 == (void *)0x0) {
    free((void *)*param_1);
    *param_1 = 0;
  }
  else {
    puVar2 = mempcpy((void *)(*param_2 + (int)pvVar1),param_3,param_4);
    *puVar2 = 0;
    *param_1 = pvVar1;
    *param_2 = iVar3 + param_4;
  }
  return;
}
