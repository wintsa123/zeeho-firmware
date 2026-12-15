// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326，使用字符串 "evp_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000216a8
// 地址：0x216a8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000216a8(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_00020326(6,0xa2,0x9f,"evp_lib.c",0x10a);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}
