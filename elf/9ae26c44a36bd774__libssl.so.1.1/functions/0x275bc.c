// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、COMP_expand_block，使用字符串 "ssl/record/ssl3_record.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000275bc
// 地址：0x275bc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000275bc(int param_1,int param_2)

{
  int iVar1;
  uchar *out;

  out = *(uchar **)(param_2 + 0x1c);
  if (out == (uchar *)0x0) {
    out = CRYPTO_malloc(0x4540,"ssl/record/ssl3_record.c",799);
    *(uchar **)(param_2 + 0x1c) = out;
    if (out == (uchar *)0x0) {
      return 0;
    }
  }
  iVar1 = COMP_expand_block(*(COMP_CTX **)(param_1 + 0x3e4),out,0x4000,*(uchar **)(param_2 + 0x14),
                            *(int *)(param_2 + 8));
  if (iVar1 < 0) {
    return 0;
  }
  *(int *)(param_2 + 8) = iVar1;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 0x1c);
  return 1;
}
