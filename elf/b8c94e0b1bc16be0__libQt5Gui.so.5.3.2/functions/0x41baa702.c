// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ba6da4，根据条件分支处理，返回处理结果。
// 名称：FUN_41baa702
// 地址：0x41baa702
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41baa702(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 < 1) {
    return 0;
  }
  uVar1 = FUN_41ba6da4();
  return uVar1;
}
