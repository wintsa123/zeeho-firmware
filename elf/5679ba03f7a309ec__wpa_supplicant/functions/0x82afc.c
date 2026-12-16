// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000252ba、FUN_0008decc、key、FUN_000208a8，使用字符串 "IEEE 802.1X: External notification - Create M…"，并访问全局量 LAB_00082b8c，根据条件分支处理。
// 名称：FUN_00082afc
// 地址：0x82afc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00082afc(int param_1,int param_2)

{
  uint uVar1;
  void *__dest;
  void *__dest_00;
  void *__ptr;
  int iVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  uint local_2c [2];

  if (*(int *)(param_1 + 0x5d0) == 0) {
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 0x5d0) + 0x98) == 1) {
    return 0;
  }
  FUN_000204c8(2,"IEEE 802.1X: External notification - Create MKA for %02x:%02x:%02x:%02x:%02x:%02x"
               ,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
  __dest = (void *)FUN_000252ba(0x24);
  __dest_00 = (void *)FUN_000252ba(0x80);
  __ptr = (void *)FUN_000252ba(0x24);
  iVar2 = FUN_000252ba(0x24);
  if (((__dest != (void *)0x0) && (__dest_00 != (void *)0x0)) && (__ptr != (void *)0x0)) {
    if (iVar2 == 0) {
      uVar6 = 0;
      goto LAB_00082b8c;
    }
    iVar3 = *(int *)(param_2 + 0x5c);
    *(undefined4 *)((int)__dest + 0x20) = 0x10;
    if (iVar3 == 0) {
LAB_00082b82:
      pcVar5 = "IEEE 802.1X: Could not get MSK";
    }
    else {
      pvVar4 = (void *)FUN_0008decc(iVar3,local_2c);
      if (pvVar4 == (void *)0x0) {
        FUN_000204c8(2,"MACsec: Failed to get MSK from EAPOL state machines");
        goto LAB_00082b82;
      }
      FUN_000204c8(2,"MACsec: Successfully fetched key (len=%lu)",local_2c[0]);
      FUN_000208a8(2,"MSK: ",pvVar4,local_2c[0]);
      if (*(uint *)((int)__dest + 0x20) < local_2c[0]) {
        local_2c[0] = *(uint *)((int)__dest + 0x20);
      }
      uVar1 = local_2c[0];
      memcpy(__dest,pvVar4,local_2c[0]);
      uVar6 = *(undefined4 *)(param_2 + 0x5c);
      *(uint *)((int)__dest + 0x20) = uVar1;
      pvVar4 = (void *)FUN_0008e008(uVar6,local_2c);
      if (pvVar4 == (void *)0x0) {
        pcVar5 = "MACsec: Failed to get SessionID from EAPOL state machines";
LAB_00082bf0:
        FUN_000204c8(2,pcVar5);
        pcVar5 = "IEEE 802.1X: Could not get EAP Session Id";
      }
      else {
        if (local_2c[0] < 0x41) {
          pcVar5 = "EAP Session-Id not long enough";
          goto LAB_00082bf0;
        }
        iVar7 = param_1 + 0x11;
        param_2 = param_2 + 8;
        memcpy(__dest_00,pvVar4,0x41);
        FUN_00020888(2,"own_addr",iVar7,6);
        FUN_00020888(2,"sta_addr",param_2,6);
        *(undefined4 *)(iVar2 + 0x20) = 0x10;
        iVar3 = FUN_00082008(__dest,*(undefined4 *)((int)__dest + 0x20),iVar7,param_2,iVar2,0x10);
        if (iVar3 == 0) {
          FUN_000208a8(2,"Derived CAK",iVar2,*(undefined4 *)(iVar2 + 0x20));
          *(undefined4 *)((int)__ptr + 0x20) = 0x10;
          iVar3 = FUN_0008203c(__dest,*(undefined4 *)((int)__dest + 0x20),iVar7,param_2,__dest_00,
                               0x41,__ptr);
          if (iVar3 == 0) {
            FUN_00020888(2,"Derived CKN",__ptr,*(undefined4 *)((int)__ptr + 0x20));
            uVar6 = FUN_00081018(*(undefined4 *)(param_1 + 0x5d0),__ptr,iVar2,0,1,1);
            goto LAB_00082b8c;
          }
          pcVar5 = "IEEE 802.1X: Deriving CKN failed";
        }
        else {
          pcVar5 = "IEEE 802.1X: Deriving CAK failed";
        }
      }
    }
    FUN_000204c8(5,pcVar5);
  }
  uVar6 = 0;
LAB_00082b8c:
  FUN_000202fa(__dest,0x24);
  free(__dest_00);
  free(__ptr);
  FUN_000202fa(iVar2,0x24);
  return uVar6;
}
