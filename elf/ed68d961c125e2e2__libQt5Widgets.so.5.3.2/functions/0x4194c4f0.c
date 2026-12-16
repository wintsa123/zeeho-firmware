// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194c498，根据条件分支处理，读写参数对象字段，反编译提示：通过 *piVar1 + 0xc 处的函数指针间接调用。
// 名称：FUN_4194c4f0
// 地址：0x4194c4f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_4194c4f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  piVar1 = (int *)FUN_4194c498(param_2,param_3,param_3,param_4,param_4);
  if (piVar1 == (int *)0x0) {
    *param_1 = 0;
    param_1[2] = 0x80000000;
  }
  else {
    (**(code **)(*piVar1 + 0xc))(param_1,piVar1,param_4);
  }
  return param_1;
}
