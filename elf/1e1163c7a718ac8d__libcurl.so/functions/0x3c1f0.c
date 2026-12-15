// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fcntl64，根据条件分支处理。
// 名称：FUN_0003c1f0
// 地址：0x3c1f0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003c1f0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = fcntl64(param_1,3,0);
  if (param_2 == 0) {
    uVar1 = uVar1 & 0xfffff7ff;
  }
  else {
    uVar1 = uVar1 | 0x800;
  }
  fcntl64(param_1,4,uVar1,param_4);
  return;
}
