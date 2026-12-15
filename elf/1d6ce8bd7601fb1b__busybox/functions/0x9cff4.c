// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d004，根据条件分支处理。
// 名称：FUN_0009cff4
// 地址：0x9cff4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009cff4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  FUN_0009d004(param_1,param_2,uVar1,0x400);
  return;
}
