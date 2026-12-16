// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_000a6db4、FUN_000a713a、FUN_0004677c、FUN_00046020，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK en…"，并访问全局量 LAB_000a82ea，根据条件分支处理。
// 名称：FUN_000a8194
// 地址：0xa8194
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a8194(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  size_t extraout_r3;
  size_t __size;
  size_t __n;
  int iVar7;
  undefined8 *puVar8;
  char *__src;
  int *piVar9;
  undefined8 *puVar10;
  int iVar11;
  void *__dest;
  int iVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 *local_74;
  undefined8 *local_70;
  byte local_64;
  byte local_60 [4];
  undefined8 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 auStack_48 [4];

  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
  iVar11 = *param_1;
  iVar7 = param_1[1];
  FUN_000204c8(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state PTKINITNEGOTIATING",
               (char)param_1[2],*(undefined1 *)((int)param_1 + 9),*(undefined1 *)((int)param_1 + 10)
               ,*(undefined1 *)((int)param_1 + 0xb),(char)param_1[3],
               *(undefined1 *)((int)param_1 + 0xd));
  iVar4 = *(int *)(iVar11 + 0x6c);
  param_1[6] = 10;
  *(undefined1 *)(param_1 + 0xc) = 0;
  uVar6 = param_1[10] + 1;
  param_1[10] = uVar6;
  if (((iVar4 != 0) && (1 < uVar6)) || (*(uint *)(iVar11 + 0x68) < uVar6)) {
    return;
  }
  local_5c = 0;
  FUN_000a6db4(*param_1,*(undefined4 *)(iVar7 + 0x18),&local_5c);
  iVar4 = *param_1;
  __src = *(char **)(iVar4 + 0xe8);
  __n = *(uint *)(iVar4 + 0xec);
  if (((param_1[0xa5] == 1) && (*(int *)(iVar11 + 0x3c) << 0x1e < 0)) &&
     (((byte)__src[1] + 2 < __n && (*__src == '0')))) {
    __src = __src + (byte)__src[1] + 2;
    if (*__src == -0xc) {
      __src = __src + (byte)__src[1] + 2;
    }
    if (*__src == '6') {
      __src = __src + (byte)__src[1] + 2;
    }
    __n = (byte)__src[1] + 2;
  }
  piVar9 = param_1 + 2;
  FUN_000a713a(iVar4,piVar9,0,"sending 3/4 msg of 4-Way Handshake");
  if (param_1[0xa5] == 2) {
    if ((*(char *)((int)param_1 + 0x211) != '\0') && (param_1[10] == 1)) {
      iVar12 = *param_1;
      uVar2 = FUN_0004677c(param_1[0xa6]);
      iVar4 = param_1[0x84];
      uVar3 = FUN_00046020(param_1[0xa6]);
      iVar4 = FUN_000a63d8(iVar12,0,uVar2,piVar9,(char)iVar4,param_1 + 0x55,uVar3,0x24);
      if (iVar4 != 0) {
        FUN_000a68b4(*param_1,piVar9,2);
        return;
      }
    }
    puVar13 = *(undefined8 **)(iVar7 + 0x14);
    if ((*(int *)(iVar11 + 0xa0) == 0) && (param_1[0xa7] != 0x8000)) {
      puVar10 = (undefined8 *)(iVar7 + *(int *)(iVar7 + 0x18) * 0x20 + 0x48);
LAB_000a82ea:
      local_64 = (byte)*(undefined4 *)(iVar7 + 0x18);
      puVar8 = (undefined8 *)0x1;
      local_74 = (undefined8 *)0x1;
      local_70 = &local_5c;
      goto LAB_000a82f6;
    }
    iVar4 = FUN_000b3ec4(auStack_48,puVar13);
    if (-1 < iVar4) {
      puVar10 = auStack_48;
      goto LAB_000a82ea;
    }
  }
  else {
    puVar8 = (undefined8 *)(*(byte *)(param_1 + 0x9d) & 0x20);
    if ((*(byte *)(param_1 + 0x9d) & 0x20) == 0) {
      local_74 = puVar8;
    }
    else {
      puVar8 = (undefined8 *)0x0;
      FUN_000a713a(*param_1,piVar9,0,
                   "STA used Secure bit in WPA msg 2/4 - set Secure for 3/4 as workaround");
      local_74 = (undefined8 *)0x1;
    }
    puVar10 = puVar8;
    puVar13 = puVar8;
    local_70 = puVar8;
LAB_000a82f6:
    uVar14 = FUN_000a6494(param_1);
    cVar1 = *(char *)((int)param_1 + 0x211);
    iVar4 = (int)uVar14 + __n;
    if (cVar1 != '\0') {
      iVar4 = iVar4 + 8;
    }
    if (puVar10 != (undefined8 *)0x0) {
      iVar4 = (int)puVar13 + iVar4 + 8;
    }
    piVar9 = param_1 + 0xac;
    iVar4 = FUN_000a6398(piVar9,(int)((ulonglong)uVar14 >> 0x20),piVar9,iVar4);
    __size = extraout_r3;
    if (iVar4 != 0) {
      __size = extraout_r3 + 0x12;
    }
    if (*(char *)(iVar11 + 0xd4) != '\0') {
      __size = __size + 7;
    }
    if (param_1[0xa7] == 0x800000) {
      __size = __size + 8;
    }
    __dest = malloc(__size);
    if (__dest != (void *)0x0) {
      memcpy(__dest,__src,__n);
      iVar4 = (int)__dest + __n;
      local_60[1] = 0;
      if (cVar1 != '\0') {
        local_60[0] = *(byte *)(param_1 + 0x84) & 1;
        iVar4 = FUN_000aa500(iVar4,"tiator: %02x:%02x:%02x:%02x:%02x:%02x",local_60,2,0,0);
      }
      if (puVar10 != (undefined8 *)0x0) {
        local_60[0] = local_64 & 3;
        iVar4 = FUN_000aa500(iVar4,": MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x",local_60,2,
                             puVar10,puVar13);
      }
      iVar7 = FUN_000a6dda(param_1,iVar4);
      iVar4 = FUN_000a6398(piVar9);
      if (iVar4 != 0) {
        local_54 = param_1[0xac];
        local_50 = *(undefined4 *)(iVar11 + 0xbc);
        local_4c = *(undefined4 *)(iVar11 + 0xb8);
        iVar7 = FUN_000aa500(iVar7,0x506f9a05,&local_54,0xc,0,0);
      }
      if (*(char *)(iVar11 + 0xd4) != '\0') {
        iVar7 = FUN_000aa500(iVar7,0x506f9a20,iVar11 + 0xd4,1,0,0);
      }
      if (param_1[0xa7] == 0x800000) {
        local_54 = CONCAT22(local_54._2_2_,2);
        if (*(int *)(iVar11 + 0xd8) == 0) {
          uVar5 = 1;
LAB_000a8400:
          local_54._0_2_ = CONCAT11(uVar5,2);
        }
        else if (*(int *)(iVar11 + 0xd8) == 1) {
          uVar5 = 3;
          goto LAB_000a8400;
        }
        iVar7 = FUN_000aa500(iVar7,0x506f9a21,&local_54,2,0,0);
      }
      iVar11 = *param_1;
      iVar4 = FUN_000450c4(param_1[0xa7],param_1[0x38]);
      uVar6 = 0;
      if (iVar4 != 0) {
        uVar6 = 0x100;
      }
      FUN_000a7dc4(iVar11,param_1,(int)local_74 << 9 | uVar6 | 200,local_70,(int)param_1 + 0x36,
                   __dest,iVar7 - (int)__dest,0,puVar8);
      goto LAB_000a82d4;
    }
  }
  __dest = (void *)0x0;
LAB_000a82d4:
  free(__dest);
  return;
}
