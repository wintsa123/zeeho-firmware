// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、FUN_00078798、FUN_000787a0、getnameinfo、__errno_location，使用字符串 "crypto/bio/b_addr.c"，并访问全局量 LAB_0007885e，根据条件分支处理。
// 名称：FUN_000787bc
// 地址：0x787bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000787bc(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  sockaddr *__sa;
  socklen_t __salen;
  int __ecode;
  char *pcVar1;
  void *ptr;
  int *piVar2;
  uint uVar3;
  uint local_444 [3];
  undefined4 uStack_438;
  undefined4 local_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  char local_424 [1028];

  local_424[0] = '\0';
  local_424[1] = '\0';
  local_424[2] = '\0';
  local_424[3] = '\0';
  memset(local_424 + 4,0,0x3fd);
  local_444[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_438 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_428 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_444[0] = 0;
  local_444[1] = 0;
  uVar3 = 0;
  if (param_2 != 0) {
    uVar3 = 3;
  }
  local_434 = 0;
  uStack_430 = local_444[2];
  uStack_42c = uStack_438;
  __sa = (sockaddr *)FUN_00078798(param_1);
  __salen = FUN_000787a0(param_1);
  __ecode = getnameinfo(__sa,__salen,local_424,0x401,(char *)local_444,0x20,uVar3);
  if (__ecode != 0) {
    if (__ecode == -0xb) {
      piVar2 = __errno_location();
      ERR_put_error(2,0xd,*piVar2,"crypto/bio/b_addr.c",0xd2);
      ERR_put_error(0x20,0x86,2,"crypto/bio/b_addr.c",0xd3);
    }
    else {
      ERR_put_error(0x20,0x86,2,"crypto/bio/b_addr.c",0xd7);
      pcVar1 = gai_strerror(__ecode);
      ERR_add_error_data(1,pcVar1);
    }
    return 0;
  }
  if ((local_444[0] & 0xff) == 0) {
    uVar3 = BIO_ADDR_rawport(param_1);
    BIO_snprintf((char *)local_444,0x20,"%d",(uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff);
    if (param_3 == (undefined4 *)0x0) goto LAB_0007885e;
LAB_00078836:
    pcVar1 = CRYPTO_strdup(local_424,"crypto/bio/b_addr.c",0xe9);
    *param_3 = pcVar1;
    if (param_4 == (undefined4 *)0x0) {
      if (pcVar1 != (char *)0x0) {
        return 1;
      }
      CRYPTO_free((void *)0x0);
      *param_3 = 0;
      goto LAB_00078888;
    }
    pcVar1 = CRYPTO_strdup((char *)local_444,"crypto/bio/b_addr.c",0xeb);
    *param_4 = pcVar1;
    if ((void *)*param_3 == (void *)0x0) {
      CRYPTO_free((void *)0x0);
      *param_3 = 0;
      ptr = (void *)*param_4;
    }
    else {
      if (pcVar1 != (char *)0x0) {
        return 1;
      }
      CRYPTO_free((void *)*param_3);
      *param_3 = 0;
      ptr = (void *)*param_4;
    }
  }
  else {
    if (param_3 != (undefined4 *)0x0) goto LAB_00078836;
LAB_0007885e:
    if (param_4 == (undefined4 *)0x0) {
      return 1;
    }
    pcVar1 = CRYPTO_strdup((char *)local_444,"crypto/bio/b_addr.c",0xeb);
    *param_4 = pcVar1;
    ptr = (void *)0x0;
    if (pcVar1 != (char *)0x0) {
      return 1;
    }
  }
  CRYPTO_free(ptr);
  *param_4 = 0;
LAB_00078888:
  ERR_put_error(0x20,0x86,0x41,"crypto/bio/b_addr.c",0x101);
  return 0;
}
