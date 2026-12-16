// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002c33c、FUN_00020326、FUN_00020d7e、FUN_0007e90e、FUN_00022b3a，使用字符串 "x509name.c"，根据条件分支处理。
// 名称：FUN_0007e848
// 地址：0x7e848
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0007e848(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002c33c(param_2,0);
  if (iVar1 == 0) {
    FUN_00020326(0xb,0x83,0x77,"x509name.c",0x11c);
    FUN_00020d7e(2,"name=",param_2);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0007e90e(param_1,iVar1,param_3,param_4,param_5);
    FUN_00022b3a(iVar1);
  }
  return uVar2;
}
