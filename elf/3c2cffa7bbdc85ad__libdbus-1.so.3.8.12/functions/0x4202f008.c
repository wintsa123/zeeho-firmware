// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fcntl，根据条件分支处理。
// 名称：FUN_4202f008
// 地址：0x4202f008
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202f008(int param_1)

{
  uint uVar1;

  uVar1 = fcntl(param_1,1,0);
  if ((int)uVar1 < 0) {
    return;
  }
  fcntl(param_1,2,uVar1 | 1);
  return;
}
