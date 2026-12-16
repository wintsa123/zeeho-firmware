// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b68e18。
// 名称：FUN_41b68e74
// 地址：0x41b68e74
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b68e74(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int extraout_r2;

  iVar1 = FUN_41b68e18(param_2,(int)(param_1 * 1023.0 + 0.5),param_2,param_5,param_5);
  return *(undefined4 *)(*(int *)(extraout_r2 + 0x1c) + iVar1 * 4);
}
