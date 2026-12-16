// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_clear_flags、memcpy、memmove、BIO_set_flags，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b6acc
// 地址：0x1b6acc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t FUN_001b6acc(BIO *param_1,undefined1 *param_2,int param_3)

{
  uint uVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  uint *puVar5;
  uint __n;
  size_t *psVar6;

  puVar5 = param_1->ptr;
  BIO_clear_flags(param_1,0xf);
  uVar1 = *puVar5;
  if (param_3 <= (int)uVar1) {
    uVar1 = param_3 - 1;
  }
  if ((int)uVar1 < 1) {
    *param_2 = 0;
    return 0;
  }
  __n = 0;
  pcVar3 = (char *)(puVar5[1] - 1);
  do {
    pcVar3 = pcVar3 + 1;
    __n = __n + 1;
    if (*pcVar3 == '\n') break;
  } while (uVar1 != __n);
  psVar6 = param_1->ptr;
  BIO_clear_flags(param_1,0xf);
  uVar1 = *psVar6;
  if (uVar1 <= __n) {
    __n = uVar1;
  }
  sVar2 = 0;
  if (param_2 != (undefined1 *)0x0) {
    sVar2 = __n;
  }
  if ((param_2 != (undefined1 *)0x0 && __n != 0) && -1 < (int)sVar2) {
    memcpy(param_2,(void *)psVar6[1],__n);
    iVar4 = param_1->flags;
    sVar2 = *psVar6;
    *psVar6 = sVar2 - __n;
    if (iVar4 << 0x16 < 0) {
      psVar6[1] = psVar6[1] + __n;
    }
    else {
      memmove((void *)psVar6[1],(void *)((int)psVar6[1] + __n),sVar2 - __n);
    }
  }
  else {
    if (uVar1 == 0) {
      __n = param_1->num;
      if (__n == 0) {
        return 0;
      }
      BIO_set_flags(param_1,9);
    }
    if ((int)__n < 1) {
      return __n;
    }
  }
  param_2[__n] = 0;
  return __n;
}
