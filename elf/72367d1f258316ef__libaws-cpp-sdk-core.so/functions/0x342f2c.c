// 功能：全局 iostream 初始化桩：在 (param_1==1 && param_2==0xffff) 条件下构造对应 std::ios_base::Init 并注册 __aeabi_atexit 析构。
// 名称：FUN_00342f2c
// 地址：0x342f2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00342f2c(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00343224(param_1);
  uVar1 = FUN_0034323c(uVar1);
  return uVar1;
}
