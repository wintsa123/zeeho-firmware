// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192ad86、FUN_4192b6e2。
// 名称：FUN_4192bc52
// 地址：0x4192bc52
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192bc52(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;

  uVar2 = FUN_4192ad86();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_4192b6e2(param_1,uVar1,uVar1,(int)uVar2,param_3,param_2);
  return;
}
