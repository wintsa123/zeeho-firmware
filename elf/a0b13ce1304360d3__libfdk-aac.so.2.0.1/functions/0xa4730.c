// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a46ec，根据条件分支处理，返回处理结果。
// 名称：FUN_000a4730
// 地址：0xa4730
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a4730(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint local_c [2];

  iVar1 = FUN_000a46ec(param_1,param_2,local_c);
  if ((iVar1 == 0x40000000) && (local_c[0] == 1)) {
    iVar1 = 0x7fffffff;
  }
  else if ((int)local_c[0] < 1) {
    iVar1 = iVar1 >> (-local_c[0] & 0xff);
  }
  else {
    iVar1 = iVar1 << (local_c[0] & 0xff);
  }
  return iVar1;
}
