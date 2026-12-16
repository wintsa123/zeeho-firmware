// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002e3c0、X509_up_ref，根据条件分支处理，返回处理结果。
// 名称：FUN_0002e42c
// 地址：0x2e42c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e42c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0002e3c0();
  if (iVar1 == 0) {
    return 0;
  }
  X509_up_ref(param_3);
  return 1;
}
