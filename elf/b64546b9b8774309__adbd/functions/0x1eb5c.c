// 功能：内部函数：作为内部辅助例程执行数据处理；调用 socket、FUN_0001eb28、close，根据条件分支处理，返回处理结果。
// 名称：FUN_0001eb5c
// 地址：0x1eb5c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001eb5c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  int iVar2;

  __fd = socket(1,param_3,0);
  if (__fd < 0) {
    iVar2 = -1;
  }
  else {
    iVar1 = FUN_0001eb28(__fd,param_1,param_2,param_3,param_4);
    iVar2 = __fd;
    if (iVar1 < 0) {
      iVar2 = -1;
      close(__fd);
    }
  }
  return iVar2;
}
