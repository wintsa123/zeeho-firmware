// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6afe、FUN_41ad6ecc。
// 名称：FUN_41aed34e
// 地址：0x41aed34e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aed34e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;

  uStack_c = param_2;
  FUN_41ad6afe(&uStack_c,param_1,param_3,param_4,param_1);
  FUN_41ad6ecc(&uStack_c);
  return;
}
