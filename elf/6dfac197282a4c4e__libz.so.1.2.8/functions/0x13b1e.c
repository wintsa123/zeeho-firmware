// 功能：实现 deflateCopy：复制、移动或整理数据；调用 memcpy、deflateEnd，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：deflateCopy
// 地址：0x13b1e
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 deflateCopy(undefined4 *param_1,undefined4 *param_2)

{
  int *__dest;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  undefined4 *puVar5;
  code *pcVar6;
  void *__src;

  if (((param_2 == (undefined4 *)0x0) || (param_1 == (undefined4 *)0x0)) ||
     (__src = (void *)param_2[7], __src == (void *)0x0)) {
    uVar1 = 0xfffffffe;
  }
  else {
    puVar3 = param_2;
    puVar5 = param_1;
    do {
      puVar4 = puVar3 + 1;
      *puVar5 = *puVar3;
      puVar3 = puVar4;
      puVar5 = puVar5 + 1;
    } while (puVar4 != param_2 + 0xe);
    __dest = (int *)(*(code *)param_1[8])(param_1[10],1,0x16c4);
    if (__dest != (int *)0x0) {
      param_1[7] = __dest;
      memcpy(__dest,__src,0x16c4);
      pcVar6 = (code *)param_1[8];
      uVar1 = param_1[10];
      *__dest = (int)param_1;
      iVar2 = (*pcVar6)(uVar1,__dest[0xb],2);
      pcVar6 = (code *)param_1[8];
      __dest[0xe] = iVar2;
      iVar2 = (*pcVar6)(param_1[10],__dest[0xb],2);
      pcVar6 = (code *)param_1[8];
      __dest[0x10] = iVar2;
      iVar2 = (*pcVar6)(param_1[10],__dest[0x13],2);
      pcVar6 = (code *)param_1[8];
      __dest[0x11] = iVar2;
      iVar2 = (*pcVar6)(param_1[10],__dest[0x5a7],4);
      __dest[2] = iVar2;
      if ((((void *)__dest[0xe] != (void *)0x0) && (__dest[0x10] != 0)) &&
         ((__dest[0x11] != 0 && (iVar2 != 0)))) {
        memcpy((void *)__dest[0xe],*(void **)((int)__src + 0x38),__dest[0xb] << 1);
        memcpy((void *)__dest[0x10],*(void **)((int)__src + 0x40),__dest[0xb] << 1);
        memcpy((void *)__dest[0x11],*(void **)((int)__src + 0x44),__dest[0x13] << 1);
        memcpy((void *)__dest[2],*(void **)((int)__src + 8),__dest[3]);
        __dest[4] = (*(int *)((int)__src + 0x10) - *(int *)((int)__src + 8)) + __dest[2];
        __dest[0x5a9] = iVar2 + (__dest[0x5a7] & 0xfffffffeU);
        __dest[0x5a6] = __dest[0x5a7] * 3 + __dest[2];
        __dest[0x2c6] = (int)(__dest + 0x25);
        __dest[0x2c9] = (int)(__dest + 0x262);
        __dest[0x2cc] = (int)(__dest + 0x29f);
        return 0;
      }
      deflateEnd(param_1);
    }
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}
