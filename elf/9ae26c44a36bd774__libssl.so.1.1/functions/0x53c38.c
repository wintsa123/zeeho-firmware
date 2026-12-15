// 功能：实现 SSL_CTX_set_srp_username：设置、写入或发送数据；调用 block、CRYPTO_free、strlen、CRYPTO_strdup、ERR_put_error，使用字符串 "ssl/s3_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：SSL_CTX_set_srp_username
// 地址：0x53c38
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002cfce) */

undefined4 SSL_CTX_set_srp_username(int param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;

  *(uint *)(param_1 + 0x1f8) = *(uint *)(param_1 + 0x1f8) | 0x20;
  CRYPTO_free(*(void **)(param_1 + 0x1cc));
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  if (param_2 == (char *)0x0) {
    return 1;
  }
  sVar1 = strlen(param_2);
  if ((sVar1 < 0x100) && (*param_2 != '\0')) {
    pcVar2 = CRYPTO_strdup(param_2,"ssl/s3_lib.c",0xf20);
    *(char **)(param_1 + 0x1cc) = pcVar2;
    if (pcVar2 != (char *)0x0) {
      return 1;
    }
    ERR_put_error(0x14,0x85,0x44,"ssl/s3_lib.c",0xf21);
  }
  else {
    ERR_put_error(0x14,0x85,0x165,"ssl/s3_lib.c",0xf1d);
  }
  return 0;
}
