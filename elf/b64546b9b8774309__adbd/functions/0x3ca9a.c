// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002963a，使用字符串 "rsa_lib.c"，读写参数对象字段，返回处理结果。
// 名称：FUN_0003ca9a
// 地址：0x3ca9a
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0003ca9a(int param_1)

{
  int iVar1;

  iVar1 = FUN_0002963a(param_1 + 0x38,1,9,"rsa_lib.c",0xfc);
  return 1 < iVar1;
}
