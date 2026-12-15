// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41569f88、FUN_4156a14a、FUN_4156a2e4、FUN_41569f72、FUN_414d7bdc，读写参数对象字段。
// 名称：FUN_4156a340
// 地址：0x4156a340
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156a340(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iStack_28 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  FUN_41569f88(&iStack_28,param_1,param_2);
  FUN_41569f88(&uStack_24,param_1,param_3);
  FUN_4156a14a(&uStack_20,&iStack_28,&uStack_24);
  FUN_4156a2e4(param_1 + 4,&uStack_20);
  FUN_41569f72(&uStack_20);
  FUN_414d7bdc(&uStack_24);
  FUN_414d7bdc(&iStack_28);
  return;
}
