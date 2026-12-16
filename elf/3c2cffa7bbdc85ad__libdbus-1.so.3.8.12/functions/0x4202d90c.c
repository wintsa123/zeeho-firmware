// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN_4202d3ac、FUN_4202d47c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202d90c
// 地址：0x4202d90c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
FUN_4202d90c(int *param_1,int param_2,size_t param_3,int *param_4,int param_5,size_t param_6)

{
  int iVar1;

  if (param_3 == param_6) {
    iVar1 = *param_1;
  }
  else {
    if ((int)param_3 < (int)param_6) {
      memmove((void *)(*param_4 + param_5),(void *)(*param_1 + param_2),param_3);
      FUN_4202d3ac(param_4,param_4 + 1,param_3 + param_5,param_6 - param_3);
      return 1;
    }
    iVar1 = FUN_4202d47c(param_1,param_6 + param_2,param_3 - param_6,param_4,param_6 + param_5);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *param_1;
    param_3 = param_6;
  }
  memmove((void *)(*param_4 + param_5),(void *)(iVar1 + param_2),param_3);
  return 1;
}
