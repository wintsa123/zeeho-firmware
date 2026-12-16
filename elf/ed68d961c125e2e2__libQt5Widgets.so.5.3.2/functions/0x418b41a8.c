// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b3a68、FUN_418a9454，操作全局量 DAT_41a3a5f0，根据条件分支处理，反编译提示：通过 *piVar1 + 0x74 处的函数指针间接调用。
// 名称：FUN_418b41a8
// 地址：0x418b41a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_418b41a8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int *piVar1;

  if ((DAT_41a3a5f0 == 0) || (DAT_41a3a5f0 == param_2)) {
    FUN_418b3a68(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    piVar1 = (int *)FUN_418a9454(param_2);
    (**(code **)(*piVar1 + 0x74))(param_1,piVar1,param_3,param_4,param_5,param_6);
  }
  return param_1;
}
