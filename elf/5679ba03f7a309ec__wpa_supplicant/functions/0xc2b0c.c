// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001eb52、memset、FUN_000c3ec8、FUN_000204c8、FUN_00020888，使用字符串 "SME OBSS scan BSS %02x:%02x:%02x:%02x:%02x:%0…"，并访问全局量 LAB_000c2cce，根据条件分支处理。
// 名称：FUN_000c2b0c
// 地址：0xc2b0c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_000c2b0c(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  void *__dest;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  byte bVar8;
  size_t __n;
  code *pcVar9;
  int *piVar10;
  char cVar11;
  char local_55;
  char acStack_54 [52];

  uVar2 = 0;
  if (*(char *)(param_1 + 0x9e0) != '\0') {
    *(undefined1 *)(param_1 + 0x9e0) = 0;
    if (((*(int *)(param_1 + 0xfc) != 0) && (*(int *)(param_1 + 0x1c0) == 9)) &&
       ((iVar3 = FUN_0001eb52(*(int *)(param_1 + 0xfc),7), iVar3 == 0 ||
        ((*(byte *)(iVar3 + 1) < 6 || (*(byte *)(iVar3 + 5) < 0xc9)))))) {
      memset(acStack_54,0,0x32);
      cVar11 = '\0';
      __n = 0;
      for (piVar10 = *(int **)(param_1 + 0x178); piVar10 != (int *)(param_1 + 0x178);
          piVar10 = (int *)*piVar10) {
        uVar5 = FUN_000c3ec8(piVar10[0x14],&local_55);
        if (uVar5 < 2) {
          iVar3 = FUN_0001eb52(piVar10,0x2d);
          uVar5 = 0;
          if (iVar3 != 0) {
            if (*(char *)(iVar3 + 1) == '\x1a') {
              uVar5 = (uint)*(ushort *)(iVar3 + 2);
            }
            else {
              uVar5 = 0;
            }
          }
          FUN_000204c8(2,
                       "SME OBSS scan BSS %02x:%02x:%02x:%02x:%02x:%02x freq=%u chan=%u ht_cap=0x%x"
                       ,*(undefined1 *)(piVar10 + 8),*(undefined1 *)((int)piVar10 + 0x21),
                       *(undefined1 *)((int)piVar10 + 0x22),*(undefined1 *)((int)piVar10 + 0x23),
                       *(undefined1 *)(piVar10 + 9),*(undefined1 *)((int)piVar10 + 0x25),
                       piVar10[0x14],local_55,uVar5);
          if (uVar5 != 0) {
            if (-1 < (int)(uVar5 << 0x11)) goto LAB_000c2cce;
            cVar11 = cVar11 + '\x01';
          }
          bVar8 = 0;
          pcVar7 = acStack_54;
          do {
            if (__n <= bVar8) {
              if (__n == bVar8) {
                acStack_54[__n] = local_55;
                __n = __n + 1 & 0xff;
              }
              break;
            }
            cVar1 = *pcVar7;
            bVar8 = bVar8 + 1;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != local_55);
        }
LAB_000c2cce:
      }
      FUN_000204c8(2,
                   "SME: Send 20/40 BSS Coexistence to %02x:%02x:%02x:%02x:%02x:%02x (num_channels=%u num_intol=%u)"
                   ,*(undefined1 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xdd),
                   *(undefined1 *)(param_1 + 0xde),*(undefined1 *)(param_1 + 0xdf),
                   *(undefined1 *)(param_1 + 0xe0),*(undefined1 *)(param_1 + 0xe1),__n,cVar11);
      FUN_00020888(2,"SME: 20/40 BSS Intolerant Channels",acStack_54,__n);
      iVar3 = FUN_00020e90(__n + 8);
      if (iVar3 != 0) {
        puVar4 = (undefined1 *)FUN_00020f7a(iVar3,1);
        *puVar4 = 4;
        puVar4 = (undefined1 *)FUN_00020f7a(iVar3,1);
        *puVar4 = 0;
        puVar4 = (undefined1 *)FUN_00020f7a(iVar3,3);
        *puVar4 = 0x48;
        puVar4[1] = 1;
        if (cVar11 != '\0') {
          puVar4[2] = puVar4[2] | 4;
        }
        if (__n != 0) {
          puVar4 = (undefined1 *)FUN_00020f7a(iVar3,3);
          *puVar4 = 0x49;
          puVar4[1] = (char)__n + '\x01';
          puVar4[2] = 0;
          __dest = (void *)FUN_00020f7a(iVar3,__n);
          memcpy(__dest,acStack_54,__n);
        }
        pcVar9 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x114);
        if ((pcVar9 == (code *)0x0) ||
           (iVar6 = (*pcVar9)(*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 0x104),0,
                              param_1 + 0xdc,param_1 + 0x44,param_1 + 0xdc,
                              *(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4),0), iVar6 < 0))
        {
          FUN_00020a34(param_1,3,"SME: Failed to send 20/40 BSS Coexistence frame");
        }
        FUN_00020f40(iVar3);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}
