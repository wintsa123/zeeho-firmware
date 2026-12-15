// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0002dc4c、FUN_0008eb3e，使用字符串 "ecp_smpl.c"，根据条件分支处理。
// 名称：FUN_000a2974
// 地址：0xa2974
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000a2974(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_3 == 0) || (param_4 == 0)) {
    FUN_00020326(0x10,0xa8,0x43,"ecp_smpl.c",0x201);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0002dc4c();
    uVar1 = FUN_0008eb3e(param_1,param_2,param_3,param_4,uVar1,param_5);
  }
  return uVar1;
}
