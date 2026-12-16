// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_realloc，使用字符串 "crypto/modes/ocb128.c"，并访问全局量 LAB_0011e022，根据条件分支处理。
// 名称：FUN_0011e008
// 地址：0x11e008
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0011e008(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  uVar6 = *(uint *)(param_1 + 0x14);
  if (param_2 <= uVar6) {
    return *(int *)(param_1 + 0x40) + param_2 * 0x10;
  }
  uVar5 = *(uint *)(param_1 + 0x18);
  if (param_2 < uVar5) {
    do {
      pvVar4 = *(void **)(param_1 + 0x40);
LAB_0011e022:
      iVar7 = uVar6 * 0x10;
      uVar6 = uVar6 + 1;
      bVar2 = *(byte *)((int)pvVar4 + iVar7 + 0xf);
      bVar1 = *(byte *)((int)pvVar4 + iVar7 + 0xe);
      *(byte *)((int)pvVar4 + iVar7 + 0x1e) = (byte)((int)(uint)bVar2 >> 7) | bVar1 << 1;
      bVar3 = *(byte *)((int)pvVar4 + iVar7 + 0xd);
      *(byte *)((int)pvVar4 + iVar7 + 0x1d) = (byte)((int)(uint)bVar1 >> 7) | bVar3 << 1;
      bVar1 = *(byte *)((int)pvVar4 + iVar7 + 0xc);
      *(byte *)((int)pvVar4 + iVar7 + 0x1c) = (byte)((int)(uint)bVar3 >> 7) | bVar1 << 1;
      bVar3 = *(byte *)((int)pvVar4 + iVar7 + 0xb);
      *(byte *)((int)pvVar4 + iVar7 + 0x1b) = (byte)((int)(uint)bVar1 >> 7) | bVar3 << 1;
      bVar1 = *(byte *)((int)pvVar4 + iVar7 + 10);
      *(byte *)((int)pvVar4 + iVar7 + 0x1a) = (byte)((int)(uint)bVar3 >> 7) | bVar1 << 1;
      bVar3 = *(byte *)((int)pvVar4 + iVar7 + 9);
      *(byte *)((int)pvVar4 + iVar7 + 0x19) = (byte)((int)(uint)bVar1 >> 7) | bVar3 << 1;
      bVar1 = *(byte *)((int)pvVar4 + iVar7 + 8);
      *(byte *)((int)pvVar4 + iVar7 + 0x18) = (byte)((int)(uint)bVar3 >> 7) | bVar1 << 1;
      bVar3 = *(byte *)((int)pvVar4 + iVar7 + 7);
      *(byte *)((int)pvVar4 + iVar7 + 0x17) = (byte)((int)(uint)bVar1 >> 7) | bVar3 << 1;
      bVar1 = *(byte *)((int)pvVar4 + iVar7 + 6);
      *(byte *)((int)pvVar4 + iVar7 + 0x16) = (byte)((int)(uint)bVar3 >> 7) | bVar1 << 1;
      bVar3 = *(byte *)((int)pvVar4 + iVar7 + 5);
      *(byte *)((int)pvVar4 + iVar7 + 0x15) = (byte)((int)(uint)bVar1 >> 7) | bVar3 << 1;
      bVar1 = *(byte *)((int)pvVar4 + iVar7 + 4);
      *(byte *)((int)pvVar4 + iVar7 + 0x14) = (byte)((int)(uint)bVar3 >> 7) | bVar1 << 1;
      bVar3 = *(byte *)((int)pvVar4 + iVar7 + 3);
      *(byte *)((int)pvVar4 + iVar7 + 0x13) = (byte)((int)(uint)bVar1 >> 7) | bVar3 << 1;
      bVar1 = *(byte *)((int)pvVar4 + iVar7 + 2);
      *(byte *)((int)pvVar4 + iVar7 + 0x12) = (byte)((int)(uint)bVar3 >> 7) | bVar1 << 1;
      bVar3 = *(byte *)((int)pvVar4 + iVar7 + 1);
      *(byte *)((int)pvVar4 + iVar7 + 0x11) = (byte)((int)(uint)bVar1 >> 7) | bVar3 << 1;
      *(byte *)((int)pvVar4 + iVar7 + 0x10) =
           (byte)((int)(uint)bVar3 >> 7) | *(char *)((int)pvVar4 + iVar7) << 1;
      *(byte *)((int)pvVar4 + iVar7 + 0x1f) =
           *(char *)((int)pvVar4 + iVar7) >> 7 & 0x87U ^ bVar2 << 1;
    } while (uVar6 != param_2);
    *(uint *)(param_1 + 0x14) = uVar6;
    iVar7 = *(int *)(param_1 + 0x40) + uVar6 * 0x10;
  }
  else {
    iVar7 = ((param_2 + 4) - uVar5 & 0xfffffffc) + uVar5;
    *(int *)(param_1 + 0x18) = iVar7;
    pvVar4 = CRYPTO_realloc(*(void **)(param_1 + 0x40),iVar7 * 0x10,"crypto/modes/ocb128.c",0x71);
    iVar7 = 0;
    if (pvVar4 != (void *)0x0) {
      *(void **)(param_1 + 0x40) = pvVar4;
      goto LAB_0011e022;
    }
  }
  return iVar7;
}
