// 功能：实现 OPENSSL_LH_delete：清理、释放相关资源或注销对象；调用 FUN_00114ef8、CRYPTO_free、FUN_00171260、CRYPTO_realloc，使用字符串 "crypto/lhash/lhash.c"，根据条件分支处理，包含循环遍历。
// 名称：OPENSSL_LH_delete
// 地址：0x1151e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_LH_delete(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *ptr;
  int iVar2;
  uint uVar3;
  void *addr;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 auStack_24 [8];

  param_1[0x17] = 0;
  puVar1 = (undefined4 *)FUN_00114ef8(param_1,param_2,auStack_24);
  ptr = (undefined4 *)*puVar1;
  if (ptr == (undefined4 *)0x0) {
    param_1[0x13] = param_1[0x13] + 1;
    return 0;
  }
  *puVar1 = ptr[1];
  uVar6 = *ptr;
  CRYPTO_free(ptr);
  uVar7 = param_1[3];
  iVar2 = param_1[9];
  param_1[0x12] = param_1[0x12] + 1;
  param_1[9] = iVar2 + -1;
  if ((0x10 < uVar7) &&
     (uVar3 = FUN_00171260((iVar2 + -1) * 0x100,uVar7), uVar3 <= (uint)param_1[8])) {
    iVar5 = param_1[5];
    iVar2 = param_1[6];
    addr = (void *)*param_1;
    iVar4 = iVar5 + iVar2 + 0x3fffffff;
    uVar8 = *(undefined4 *)((int)addr + iVar4 * 4);
    *(undefined4 *)((int)addr + iVar4 * 4) = 0;
    if (iVar5 == 0) {
      addr = CRYPTO_realloc(addr,iVar2 << 2,"crypto/lhash/lhash.c",0x10b);
      if (addr == (void *)0x0) {
        param_1[0x17] = param_1[0x17] + 1;
        return uVar6;
      }
      uVar7 = param_1[3];
      iVar5 = ((uint)param_1[6] >> 1) - 1;
      *param_1 = addr;
      param_1[6] = (uint)param_1[6] >> 1;
      param_1[4] = (uint)param_1[4] >> 1;
      param_1[5] = iVar5;
      param_1[0xd] = param_1[0xd] + 1;
    }
    else {
      iVar5 = iVar5 + -1;
      param_1[5] = iVar5;
    }
    iVar2 = *(int *)((int)addr + iVar5 * 4);
    param_1[3] = uVar7 - 1;
    param_1[0xc] = param_1[0xc] + 1;
    if (iVar2 == 0) {
      *(undefined4 *)((int)addr + iVar5 * 4) = uVar8;
    }
    else {
      do {
        iVar4 = iVar2;
        iVar2 = *(int *)(iVar4 + 4);
      } while (iVar2 != 0);
      *(undefined4 *)(iVar4 + 4) = uVar8;
    }
  }
  return uVar6;
}
