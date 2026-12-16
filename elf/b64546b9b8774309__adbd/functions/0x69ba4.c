// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00029df8，使用字符串 "rsa_pmeth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00069ba4
// 地址：0x69ba4
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00069ba4(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(0x20,"rsa_pmeth.c",0x5b);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x400;
    puVar1[1] = 0;
    puVar1[4] = 1;
    puVar1[5] = 0;
    puVar1[7] = 0;
    puVar1[6] = 0xfffffffe;
    *(undefined4 **)(param_1 + 0x14) = puVar1;
    *(undefined4 **)(param_1 + 0x20) = puVar1 + 2;
    *(undefined4 *)(param_1 + 0x24) = 2;
  }
  return puVar1 != (undefined4 *)0x0;
}
