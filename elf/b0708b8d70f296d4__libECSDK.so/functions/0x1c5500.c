// 功能：实现 bn_sub_words：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：bn_sub_words
// 地址：0x1c5500
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong bn_sub_words(ulong *rp,ulong *ap,ulong *bp,int num)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;

  if (num < 1) {
    return 0;
  }
  uVar4 = 0;
  if ((num & 0xfffffffcU) != 0) {
    uVar4 = 0;
    puVar1 = ap;
    puVar2 = rp;
    puVar3 = bp;
    do {
      bp = puVar3 + 4;
      rp = puVar2 + 4;
      ap = puVar1 + 4;
      uVar5 = *puVar1;
      num = num - 4;
      uVar6 = *puVar3;
      *puVar2 = (uVar5 - uVar6) - uVar4;
      if (uVar5 != uVar6) {
        uVar4 = (ulong)(uVar5 < uVar6);
      }
      uVar5 = puVar1[1];
      uVar6 = puVar3[1];
      puVar2[1] = (uVar5 - uVar6) - uVar4;
      if (uVar5 != uVar6) {
        uVar4 = (ulong)(uVar5 < uVar6);
      }
      uVar6 = puVar1[2];
      uVar5 = puVar3[2];
      puVar2[2] = (uVar6 - uVar5) - uVar4;
      if (uVar6 != uVar5) {
        uVar4 = (ulong)(uVar6 < uVar5);
      }
      uVar6 = puVar1[3];
      uVar5 = puVar3[3];
      puVar2[3] = (uVar6 - uVar5) - uVar4;
      if (uVar6 != uVar5) {
        uVar4 = (ulong)(uVar6 < uVar5);
      }
      puVar1 = ap;
      puVar2 = rp;
      puVar3 = bp;
    } while ((num & 0xfffffffcU) != 0);
    if (num == 0) {
      return uVar4;
    }
  }
  uVar5 = *ap;
  uVar6 = *bp;
  *rp = (uVar5 - uVar6) - uVar4;
  if (uVar6 != uVar5) {
    if (uVar5 < uVar6) {
      uVar4 = 1;
    }
    if (uVar6 < uVar5) {
      uVar4 = 0;
    }
  }
  if (num != 1) {
    uVar6 = ap[1];
    uVar5 = bp[1];
    rp[1] = (uVar6 - uVar5) - uVar4;
    if (uVar6 != uVar5) {
      uVar4 = (ulong)(uVar6 < uVar5);
    }
    if (num != 2) {
      uVar6 = ap[2];
      uVar5 = bp[2];
      rp[2] = (uVar6 - uVar5) - uVar4;
      if (uVar5 != uVar6) {
        if (uVar6 < uVar5) {
          uVar4 = 1;
        }
        if (uVar5 < uVar6) {
          uVar4 = 0;
        }
      }
    }
  }
  return uVar4;
}
