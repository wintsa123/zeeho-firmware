// 功能：实现 OPENSSL_sk_insert：设置、写入或发送数据；调用 CRYPTO_zalloc、ERR_put_error、CRYPTO_realloc、memmove，使用字符串 "crypto/stack/stack.c"，并访问全局量 LAB_0014e518，根据条件分支处理。
// 名称：OPENSSL_sk_insert
// 地址：0x14e4a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OPENSSL_sk_insert(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  void *addr;
  int iVar3;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar1 = *param_1;
  if ((iVar1 == 0x3fffffff) || (0x3fffffff - iVar1 < 1)) {
    return 0;
  }
  iVar3 = iVar1 + 1;
  addr = (void *)param_1[1];
  if (iVar3 < 4) {
    iVar3 = 4;
  }
  if (addr == (void *)0x0) {
    addr = (void *)CRYPTO_zalloc(iVar3 << 2,"crypto/stack/stack.c",0xb4);
    param_1[1] = (int)addr;
    if (addr == (void *)0x0) {
      ERR_put_error(0xf,0x81,0x41,"crypto/stack/stack.c",0xb5);
      return 0;
    }
    iVar1 = *param_1;
    param_1[3] = iVar3;
  }
  else {
    iVar2 = param_1[3];
    if (iVar2 < iVar3) {
      do {
        if (0x3ffffffe < iVar2) {
          return 0;
        }
        if (0x2aaaaaa9 < iVar2) {
          if (0x3ffffffe < iVar1) {
            return 0;
          }
          iVar1 = -4;
          iVar2 = 0x3fffffff;
          goto LAB_0014e518;
        }
        iVar2 = iVar2 + iVar2 / 2;
      } while (iVar2 < iVar3);
      iVar1 = iVar2 * 4;
LAB_0014e518:
      addr = CRYPTO_realloc(addr,iVar1,"crypto/stack/stack.c",0xc6);
      if (addr == (void *)0x0) {
        return 0;
      }
      iVar1 = *param_1;
      param_1[1] = (int)addr;
      param_1[3] = iVar2;
    }
  }
  if (param_3 < iVar1 && -1 < param_3) {
    iVar3 = (param_3 + 1) * 4;
    iVar2 = iVar3 + -4;
    memmove((void *)(iVar3 + (int)addr),(void *)((int)addr + iVar2),(iVar1 - param_3) * 4);
    iVar1 = *param_1;
    *(undefined4 *)(param_1[1] + iVar2) = param_2;
  }
  else {
    *(undefined4 *)((int)addr + iVar1 * 4) = param_2;
  }
  *param_1 = iVar1 + 1;
  param_1[2] = 0;
  return iVar1 + 1;
}
