// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d552c，根据条件分支处理，读写参数对象字段，反编译提示：通过 param_1 + 4 处的函数指针间接调用。
// 名称：FUN_415ae6ee
// 地址：0x415ae6ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415ae6ee(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_414d552c();
  if (iVar1 == 0) {
    (**(code **)(param_1 + 4))(0,param_1,0,0,0,param_2,param_3);
  }
  return;
}
