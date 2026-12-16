// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00080750、FUN_00020326，使用字符串 "x509_trs.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000807b4
// 地址：0x807b4
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000807b4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00080750(param_2);
  if (iVar1 != -1) {
    *param_1 = param_2;
  }
  else {
    FUN_00020326(0xb,0x8d,0x7b,"x509_trs.c",0x98);
  }
  return iVar1 != -1;
}
