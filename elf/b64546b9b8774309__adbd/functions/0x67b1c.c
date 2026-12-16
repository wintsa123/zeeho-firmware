// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000295ac、FUN_00061b0c，使用字符串 "rsa_eay.c"，根据条件分支处理。
// 名称：FUN_00067b1c
// 地址：0x67b1c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00067b1c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;

  if (param_2 == 0) {
    FUN_000295ac(9,0x19,"rsa_eay.c",0x154);
    uVar1 = FUN_00061b0c(param_3,param_4,param_1,param_5);
    FUN_000295ac(10,0x19,"rsa_eay.c",0x156);
  }
  else {
    uVar1 = FUN_00061b0c(param_3,0,param_1,param_5);
  }
  return uVar1;
}
