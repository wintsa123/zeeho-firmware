// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a0f0、FUN_0001ada4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000202d0
// 地址：0x202d0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000202d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0002a0f0(param_4,param_1 + 0x71,0x80,param_2,param_3);
    FUN_0001ada4(param_1 + 0x71);
    uVar1 = 0;
  }
  return uVar1;
}
