// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41559b00、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41559b5c
// 地址：0x41559b5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41559b5c(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;

  if (param_1[1] - param_1[2] < (int)param_3) {
    FUN_41559b00(param_1,*param_1 + param_3,0);
  }
  iVar1 = param_1[1];
  param_1[1] = (int)(iVar1 - param_3);
  *param_1 = *param_1 + param_3;
  memcpy((void *)(iVar1 - param_3),param_2,param_3);
  return;
}
