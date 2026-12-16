// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003e53e、FUN_0003d850、FUN_00020326、FUN_0003df08、FUN_0004340a，使用字符串 "a_i2d_fp.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_000433a8
// 地址：0x433a8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000433a8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_0003e53e();
  iVar2 = FUN_0003d850(uVar1);
  if (iVar2 == 0) {
    FUN_00020326(0xd,0x75,7,"a_i2d_fp.c",0x4a);
    uVar1 = 0;
  }
  else {
    FUN_0003df08(iVar2,0x6a,0,param_2);
    uVar1 = FUN_0004340a(param_1,iVar2,param_3);
    FUN_0003d94e(iVar2);
  }
  return uVar1;
}
