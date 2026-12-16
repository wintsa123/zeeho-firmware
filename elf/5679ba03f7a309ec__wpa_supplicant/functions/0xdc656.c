// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000dc644、FUN_00020a34、FUN_000204c8、FUN_00020888、malloc，使用字符串 "nl80211: External auth status: %u"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000dc656
// 地址：0xdc656
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000dc656(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  char *__dest;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  char *pcVar10;
  size_t __n;

  iVar9 = *param_1;
  iVar2 = FUN_000dc644(*(undefined4 *)(iVar9 + 0x224));
  if (((iVar2 == 0) || ((int)((uint)*(byte *)(iVar9 + 0x23c) << 0x1c) < 0)) &&
     ((*(uint *)(iVar9 + 0x90) & 0x20) == 0)) {
    FUN_00020a34(*(undefined4 *)(iVar9 + 0x40),2,"nl80211: External auth status: %u",
                 (short)param_2[5]);
    FUN_000204c8(2,"nl80211: try private command");
    FUN_00020888(2,"nl80211: parameters dump",param_2,0x1c);
    __dest = malloc(0x60);
    strcpy(__dest,"EXT_AUTH_STATUS ");
    uVar4 = *param_2;
    *(uint *)(__dest + 0x10) =
         uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
    puVar5 = (undefined4 *)param_2[1];
    if (puVar5 != (undefined4 *)0x0) {
      *(undefined4 *)(__dest + 0x14) = *puVar5;
      *(undefined2 *)(__dest + 0x18) = *(undefined2 *)(puVar5 + 1);
    }
    if ((void *)param_2[2] != (void *)0x0) {
      __n = param_2[3];
      uVar4 = param_2[3];
      if (__n != 0) {
        memcpy(__dest + 0x1a,(void *)param_2[2],__n);
        __dest[0x3a] = '\0';
        __dest[0x3b] = '\0';
        __dest[0x3c] = '\0';
        __dest[0x3d] = '\0';
        __dest[0x3e] = (char)(__n >> 0x18);
        __dest[0x3f] = (char)(__n >> 0x10);
        *(ushort *)(__dest + 0x40) = (ushort)uVar4 << 8 | (ushort)uVar4 >> 8;
      }
    }
    uVar6 = param_2[4];
    uVar4 = param_2[4];
    __dest[0x4b] = (char)(uVar6 >> 0x10);
    uVar1 = param_2[5];
    __dest[0x4a] = (char)(uVar6 >> 0x18);
    *(ushort *)(__dest + 0x4e) = (ushort)uVar1 << 8 | (ushort)uVar1 >> 8;
    puVar5 = (undefined4 *)param_2[6];
    *(ushort *)(__dest + 0x4c) = (ushort)uVar4 << 8 | (ushort)uVar4 >> 8;
    if (puVar5 != (undefined4 *)0x0) {
      pcVar10 = __dest + 0x50;
      puVar7 = puVar5;
      do {
        puVar8 = puVar7 + 2;
        uVar3 = puVar7[1];
        *(undefined4 *)pcVar10 = *puVar7;
        *(undefined4 *)(pcVar10 + 4) = uVar3;
        pcVar10 = pcVar10 + 8;
        puVar7 = puVar8;
      } while (puVar8 != puVar5 + 4);
    }
    FUN_00020888(2,"nl80211: data dump",__dest,0x60);
    uVar3 = FUN_000ebb10(param_1,__dest,__dest,0x60);
    free(__dest);
    nlmsg_free(0);
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
