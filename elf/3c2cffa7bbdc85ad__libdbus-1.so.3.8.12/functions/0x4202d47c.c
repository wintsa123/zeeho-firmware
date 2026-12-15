// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202d3d4、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202d47c
// 地址：0x4202d47c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202d47c(int *param_1,int param_2,size_t param_3,int *param_4,int param_5)

{
  int iVar1;

  if (param_3 == 0) {
    return true;
  }
  iVar1 = FUN_4202d3d4(param_3,param_4,param_5,param_4,param_4);
  if (iVar1 != 0) {
    memmove((void *)(*param_4 + param_5),(void *)(*param_1 + param_2),param_3);
  }
  return iVar1 != 0;
}
