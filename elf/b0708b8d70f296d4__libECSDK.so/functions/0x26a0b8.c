// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00269c88、FUN_00268fa4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0026a0b8
// 地址：0x26a0b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0026a0b8(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = param_1;
  uStack_14 = param_2;
  if (param_5 << 0x1d < 0) {
    FUN_00269c88(&local_18);
  }
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      uVar1 = FUN_00268fa4(&local_18,param_4);
    } while (param_3 != 0 && uVar1 <= param_4);
  }
  return local_18;
}
