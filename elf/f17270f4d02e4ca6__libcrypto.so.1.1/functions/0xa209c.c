// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_new_file、ERR_peek_last_error、ERR_put_error、FUN_000a1614、BIO_free，使用字符串 "rb"，根据条件分支处理，返回处理结果。
// 名称：FUN_000a209c
// 地址：0xa209c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a209c(undefined4 param_1,char *param_2,undefined4 param_3)

{
  BIO *a;
  undefined4 uVar1;
  ulong uVar2;

  a = BIO_new_file(param_2,"rb");
  if (a == (BIO *)0x0) {
    uVar2 = ERR_peek_last_error();
    if ((uVar2 & 0xfff) != 0x80) {
      ERR_put_error(0xe,0x78,2,"crypto/conf/conf_def.c",0xaa);
      return 0;
    }
    ERR_put_error(0xe,0x78,0x72,"crypto/conf/conf_def.c",0xa8);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_000a1614(param_1,a,param_3);
    BIO_free(a);
  }
  return uVar1;
}
