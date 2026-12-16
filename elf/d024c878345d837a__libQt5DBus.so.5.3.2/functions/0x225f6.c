// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022e74、FUN_000225d4、FUN_00021de4，读写参数对象字段，返回处理结果。
// 名称：FUN_000225f6
// 地址：0x225f6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000225f6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_00022e74(&uStack_14,param_1 + 8,param_3,param_4,param_1);
  uVar1 = FUN_000225d4(param_1,param_1 + 0xc);
  FUN_00021de4(&uStack_14);
  return uVar1;
}
