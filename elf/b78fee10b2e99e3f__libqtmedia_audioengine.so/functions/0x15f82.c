// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015ea4、FUN_00017094。
// 名称：FUN_00015f82
// 地址：0x15f82
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00015f82(undefined4 param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;

  uVar2 = FUN_00015ea4();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_00017094(param_1,uVar1,(int)uVar2,uVar1);
  return;
}
