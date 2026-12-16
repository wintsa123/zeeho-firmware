// 功能：实现 deflateCopy：复制、移动或整理数据；调用 memcpy、deflateEnd，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：deflateCopy
// 地址：0x42155634
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4
deflateCopy(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int *__dest;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  code *pcVar12;
  int *__src;
  undefined4 uVar13;

  if (param_2 == (undefined4 *)0x0) {
    return 0xfffffffe;
  }
  pcVar12 = (code *)param_2[8];
  if ((((pcVar12 != (code *)0x0) && (param_2[9] != 0)) &&
      (__src = (int *)param_2[7], __src != (int *)0x0)) && (param_2 == (undefined4 *)*__src)) {
    iVar7 = __src[1];
    uVar9 = (uint)(iVar7 != 0x2a && iVar7 != 0x45);
    if (iVar7 - 0x5bU < 0x17) {
      uVar1 = ~(0x401001U >> (iVar7 - 0x5bU & 0xff)) & 1;
    }
    else {
      uVar1 = 1;
    }
    if (iVar7 == 0x29a) {
      uVar9 = 0;
    }
    if (((uVar1 & uVar9 & (iVar7 - 0x39U & 0xffffffef) != 0) == 0) && (param_1 != (undefined4 *)0x0)
       ) {
      puVar5 = param_2;
      puVar11 = param_1;
      do {
        puVar10 = puVar11;
        puVar4 = puVar5;
        puVar5 = puVar4 + 4;
        uVar13 = puVar4[1];
        puVar11 = puVar10 + 4;
        uVar2 = puVar4[2];
        uVar8 = puVar4[3];
        *puVar10 = *puVar4;
        puVar10[1] = uVar13;
        puVar10[2] = uVar2;
        puVar10[3] = uVar8;
      } while (puVar5 != param_2 + 0xc);
      uVar2 = *puVar5;
      puVar10[5] = puVar4[5];
      *puVar11 = uVar2;
      __dest = (int *)(*pcVar12)(param_1[10],1,0x16c4,puVar11,param_4);
      if (__dest == (int *)0x0) {
        return 0xfffffffc;
      }
      param_1[7] = __dest;
      memcpy(__dest,__src,0x16c4);
      pcVar12 = (code *)param_1[8];
      uVar2 = param_1[10];
      *__dest = (int)param_1;
      iVar7 = (*pcVar12)(uVar2,__dest[0xb],2);
      pcVar12 = (code *)param_1[8];
      __dest[0xe] = iVar7;
      iVar7 = (*pcVar12)(param_1[10],__dest[0xb],2);
      pcVar12 = (code *)param_1[8];
      __dest[0x10] = iVar7;
      iVar7 = (*pcVar12)(param_1[10],__dest[0x13],2);
      pcVar12 = (code *)param_1[8];
      __dest[0x11] = iVar7;
      iVar7 = (*pcVar12)(param_1[10],__dest[0x5a7],4);
      __dest[2] = iVar7;
      if ((((void *)__dest[0xe] == (void *)0x0) || (__dest[0x10] == 0)) ||
         (__dest[0x11] == 0 || iVar7 == 0)) {
        deflateEnd(param_1);
        return 0xfffffffc;
      }
      memcpy((void *)__dest[0xe],(void *)__src[0xe],__dest[0xb] << 1);
      memcpy((void *)__dest[0x10],(void *)__src[0x10],__dest[0xb] << 1);
      memcpy((void *)__dest[0x11],(void *)__src[0x11],__dest[0x13] << 1);
      memcpy((void *)__dest[2],(void *)__src[2],__dest[3]);
      iVar3 = __src[2];
      iVar6 = __src[4];
      __dest[0x5a9] = (__dest[0x5a7] & 0xfffffffeU) + iVar7;
      __dest[4] = (iVar6 - iVar3) + __dest[2];
      __dest[0x5a6] = __dest[0x5a7] * 3 + __dest[2];
      __dest[0x2c6] = (int)(__dest + 0x25);
      __dest[0x2c9] = (int)(__dest + 0x262);
      __dest[0x2cc] = (int)(__dest + 0x29f);
      return 0;
    }
  }
  return 0xfffffffe;
}
