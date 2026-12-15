// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果，反编译提示：通过 param_1 + 4 处的函数指针间接调用。
// 名称：FUN_415ae33c
// 地址：0x415ae33c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 FUN_415ae33c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;

  uStack_c = param_4;
  (**(code **)(param_1 + 4))(2,param_1,0,param_2,(int)&uStack_c + 3,param_2,param_3);
  return uStack_c._3_1_;
}
