// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、memset、FUN_00036092、FUN_000296f2、FUN_0002a50e，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK en…"，并访问全局量 LAB_0002a7b4，根据条件分支处理。
// 名称：FUN_0002a644
// 地址：0x2a644
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002a644(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  char *pcVar6;
  code *pcVar7;
  undefined4 *__src;
  undefined4 *puVar9;
  undefined4 *puVar8;
  int iVar10;
  size_t sVar11;
  undefined4 *__dest;
  undefined4 uVar12;
  size_t local_21c;
  int local_218;
  void *local_214;
  size_t sStack_210;
  void *local_20c;
  size_t local_208;
  undefined1 *local_1bc;
  void *local_1ac;
  size_t local_1a8;
  void *local_1a4;
  size_t local_1a0;
  undefined1 auStack_144 [288];

  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
  iVar10 = *param_1;
  __src = (undefined4 *)0x0;
  local_218 = 0;
  FUN_000337a0(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state PTKCALCNEGOTIATING",
               (char)param_1[2],*(undefined1 *)((int)param_1 + 9),*(undefined1 *)((int)param_1 + 10)
               ,*(undefined1 *)((int)param_1 + 0xb),(char)param_1[3],
               *(undefined1 *)((int)param_1 + 0xd));
  param_1[6] = 8;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) & 0xbf;
  memset(auStack_144,0,0x11c);
  iVar2 = FUN_00036092(param_1[0xa7],param_1[0x38]);
  bVar1 = false;
  do {
    if (((param_1[0xa7] & 0xd42U) == 0) || ((param_1[0xa7] & 0xc00U) != 0)) {
      local_21c = param_1[0x38];
      __src = (undefined4 *)((int)param_1 + 0x9e);
    }
    else {
      __src = (undefined4 *)
              FUN_000296f2(*param_1,param_1 + 2,(int)param_1 + 0xe,__src,&local_21c,&local_218);
      if (__src == (undefined4 *)0x0) {
LAB_0002a7b4:
        FUN_0002a50e(*param_1,param_1 + 2,0,"invalid MIC in msg 2/4 of 4-Way Handshake");
        if (bVar1) {
          pcVar7 = *(code **)(*(int *)(*param_1 + 0x608) + 0xc);
          if (pcVar7 != (code *)0x0) {
            (*pcVar7)(*(undefined4 *)(*param_1 + 0x60c),param_1 + 2);
          }
        }
        return;
      }
      bVar1 = true;
    }
    if ((local_21c == 0) && (param_1[0xa8] != 0)) {
      FUN_000337a0(2,"WPA: Use PMK from PMKSA cache");
      __src = (undefined4 *)(param_1[0xa8] + 0x18);
      local_21c = *(size_t *)(param_1[0xa8] + 0x58);
    }
    iVar3 = FUN_0002a040(param_1,(int)param_1 + 0x56,__src,local_21c,auStack_144);
    if (iVar3 < 0) goto LAB_0002a7b4;
    if ((iVar2 != 0) &&
       (iVar3 = FUN_00029b0c(param_1[0xa7],local_21c,auStack_144,param_1[0x9b],param_1[0x9c]),
       sVar11 = local_21c, iVar3 == 0)) {
      __dest = (undefined4 *)((int)param_1 + 0x9e);
      if (__src != __dest) {
        memcpy(__dest,__src,local_21c);
        param_1[0x38] = sVar11;
      }
      iVar3 = param_1[0x9b] + 0x51;
      uVar5 = (uint)CONCAT11(*(undefined1 *)(iVar3 + iVar2),*(undefined1 *)(iVar3 + iVar2 + 1));
      if ((uint)((param_1[0x9c] + -0x53) - iVar2) < uVar5) {
        return;
      }
      iVar2 = FUN_00037caa(iVar2 + 2 + iVar3,uVar5,&local_214);
      if (iVar2 < 0) {
        FUN_0002a5f0(iVar10,param_1 + 2,1,
                     "received EAPOL-Key msg 2/4 with invalid Key Data contents");
        return;
      }
      if (local_20c == (void *)0x0) {
        if (local_1ac == (void *)0x0) {
          pvVar4 = local_214;
          sVar11 = sStack_210;
        }
        else {
          pvVar4 = local_1ac;
          sVar11 = local_1a8;
        }
      }
      else {
        pvVar4 = local_20c;
        sVar11 = local_208;
      }
      uVar12 = 0;
      if (param_1[0xa5] == 2) {
        if ((param_1[0xa7] & 0x1300860U) == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = 1;
        }
      }
      if ((param_1[0xa1] == 0) ||
         (iVar2 = FUN_00036ae4(uVar12,param_1[0xa1],param_1[0xa2],pvVar4,sVar11), iVar2 != 0)) {
        FUN_0002a50e(iVar10,param_1 + 2,1,"WPA IE from (Re)AssocReq did not match with msg 2/4");
        if (param_1[0xa1] != 0) {
          FUN_000337d8(2,"WPA IE in AssocReq",param_1[0xa1],param_1[0xa2]);
        }
        pcVar6 = "WPA IE in msg 2/4";
        local_1a4 = pvVar4;
        local_1a0 = sVar11;
      }
      else {
        pvVar4 = local_1a4;
        if ((void *)param_1[0xa3] == (void *)0x0) {
joined_r0x0002a868:
          if (pvVar4 == (void *)0x0) {
            if (((((DAT_000d01c4 < 2) || (local_1bc == (undefined1 *)0x0)) ||
                 (FUN_000337a0(2,"DPP: peer Protocol Version %u Flags 0x%x",*local_1bc,local_1bc[1])
                 , param_1[0xa7] != 0x800000)) ||
                ((*(int *)(iVar10 + 0x5fc) == 2 || (-1 < (int)((uint)(byte)local_1bc[1] << 0x1f)))))
               || (param_1[0xac] != 0)) {
              if ((local_218 != 0) && ((param_1[0xa7] & 0xd42U) != 0)) {
                pcVar7 = *(code **)(*(int *)(iVar10 + 0x608) + 0x40);
                if ((pcVar7 == (code *)0x0) ||
                   (iVar2 = (*pcVar7)(*(undefined4 *)(iVar10 + 0x60c),param_1 + 2), iVar2 < 0))
                goto LAB_0002a832;
              }
              param_1[0xab] = 0;
              FUN_00032538(&LAB_0002c8f8_1,*param_1,param_1);
              if (((param_1[0xa7] & 0xd42U) != 0) && (__src != __dest)) {
                puVar8 = __src;
                do {
                  puVar9 = puVar8 + 1;
                  *__dest = *puVar8;
                  puVar8 = puVar9;
                  __dest = __dest + 1;
                } while (puVar9 != __src + 8);
                param_1[0x38] = 0x20;
              }
              *(undefined1 *)(param_1 + 0xd) = 1;
              memcpy(param_1 + 0x3d,auStack_144,0x11c);
              FUN_00033606(auStack_144,0x11c);
              *(undefined1 *)((int)param_1 + 0x212) = 1;
              return;
            }
            FUN_000337a0(3,
                         "DPP: Peer indicated it supports PFS and local configuration allows this, but PFS was not negotiated for the association"
                        );
            goto LAB_0002a832;
          }
        }
        else if ((local_1a4 != (void *)0x0) && (param_1[0xa4] == local_1a0)) {
          pvVar4 = (void *)memcmp((void *)param_1[0xa3],local_1a4,param_1[0xa4]);
          goto joined_r0x0002a868;
        }
        FUN_0002a50e(iVar10,param_1 + 2,1,
                     "RSNXE from (Re)AssocReq did not match the one in EAPOL-Key msg 2/4");
        FUN_000337d8(2,"RSNXE in AssocReq",param_1[0xa3],param_1[0xa4]);
        pcVar6 = "RSNXE in EAPOL-Key msg 2/4";
      }
      FUN_000337d8(2,pcVar6,local_1a4,local_1a0);
LAB_0002a832:
      FUN_00029c84(iVar10,param_1 + 2,2);
      return;
    }
    if (((param_1[0xa7] & 0xd42U) == 0) || ((param_1[0xa7] & 0xc00U) != 0)) goto LAB_0002a7b4;
  } while( true );
}
