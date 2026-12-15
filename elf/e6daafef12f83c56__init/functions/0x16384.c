// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open64、FUN_00016360、close，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00016384
// 地址：0x16384
// 组件：init
// 反编译器：Ghidra 12.2

uint FUN_00016384(char *param_1,int param_2,int param_3)

{
  int __fd;
  uint uVar1;

  __fd = open64(param_1,0);
  if (__fd < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00016360(__fd,param_2,param_3 + -1);
    close(__fd);
  }
  *(undefined1 *)(param_2 + (uVar1 & ~((int)uVar1 >> 0x1f))) = 0;
  return uVar1;
}
