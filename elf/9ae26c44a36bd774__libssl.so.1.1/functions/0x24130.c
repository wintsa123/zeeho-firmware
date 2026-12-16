// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、ERR_put_error，使用字符串 "ssl/pqueue.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00024130
// 地址：0x24130
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024130(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  puVar1 = CRYPTO_malloc(0x10,"ssl/pqueue.c",0x14);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x14,0x270,0x41,"ssl/pqueue.c",0x17);
  }
  else {
    uVar2 = *param_1;
    uVar3 = param_1[1];
    puVar1[2] = param_2;
    *puVar1 = uVar2;
    puVar1[1] = uVar3;
    puVar1[3] = 0;
  }
  return puVar1;
}
