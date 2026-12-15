// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、CRYPTO_zalloc、ERR_put_error，使用字符串 "ssl/packet.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000240e8
// 地址：0x240e8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002402a) */
/* WARNING: Removing unreachable block (ram,0x0002404c) */
/* WARNING: Removing unreachable block (ram,0x000240c8) */
/* WARNING: Removing unreachable block (ram,0x00024066) */
/* WARNING: Removing unreachable block (ram,0x000240c2) */
/* WARNING: Removing unreachable block (ram,0x0002406c) */

undefined4 FUN_000240e8(int *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    return 0;
  }
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[4] = -1;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar1 = CRYPTO_zalloc(0x14,"ssl/packet.c",0x61);
  param_1[5] = iVar1;
  if (iVar1 == 0) {
    ERR_put_error(0x14,0x279,0x41,"ssl/packet.c",0x62);
    return 0;
  }
  return 1;
}
