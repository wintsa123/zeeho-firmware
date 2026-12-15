// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00096a7a、memcmp、FUN_000204c8、FUN_000252ba、malloc，使用字符串 "WFA-SimpleConfig-Enrollee-1-0"，并访问全局量 LAB_0008d38e，根据条件分支处理。
// 名称：FUN_0008d344
// 地址：0x8d344
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008d344(int param_1,int param_2,byte param_3,void *param_4,uint param_5)

{
  byte bVar1;
  void *__s1;
  int iVar2;
  byte *__ptr;
  undefined4 uVar3;
  char *__s2;
  int iVar4;
  code *pcVar5;
  size_t local_24;

  if (((*(uint *)(param_2 + 0x20) & 0x3000) == 0x2000) &&
     (__s1 = (void *)FUN_00096a7a(*(undefined4 *)(*(int *)(param_2 + 0x5c) + 0x10c),&local_24),
     __s1 != (void *)0x0)) {
    if (local_24 == 0x1d) {
      __s2 = "WFA-SimpleConfig-Enrollee-1-0";
    }
    else {
      if (local_24 != 0x1e) goto LAB_0008d38e;
      __s2 = "WFA-SimpleConfig-Registrar-1-0";
    }
    iVar2 = memcmp(__s1,__s2,local_24);
    if (iVar2 == 0) {
      FUN_000204c8(2,"WPS: WLAN_STA_MAYBE_WPS -> WLAN_STA_WPS");
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x1000;
    }
  }
LAB_0008d38e:
  iVar2 = param_5 + 4;
  __ptr = (byte *)FUN_000252ba(iVar2);
  if (__ptr == (byte *)0x0) {
    FUN_000204c8(5,"malloc() failed for %s(len=%lu)","ieee802_1x_send",iVar2);
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
    bVar1 = *(byte *)(iVar4 + 0x68);
    *__ptr = bVar1;
    if ((2 < bVar1) && (*(int *)(iVar4 + 0x5ec) == 0)) {
      *__ptr = 2;
    }
    __ptr[1] = param_3;
    *(ushort *)(__ptr + 2) = (ushort)((param_5 & 0xff) << 8) | (ushort)(param_5 >> 8) & 0xff;
    if ((param_5 != 0) && (param_4 != (void *)0x0)) {
      memcpy(__ptr + 4,param_4,param_5);
    }
    iVar4 = FUN_000a88ea(*(undefined4 *)(param_2 + 0x9c));
    if (-1 < *(int *)(param_2 + 0x20) << 0x17) {
      uVar3 = FUN_00090eb6();
      if ((*(int *)(param_1 + 0x51c) != 0) &&
         (pcVar5 = *(code **)(*(int *)(param_1 + 0x51c) + 0xb0), pcVar5 != (code *)0x0)) {
        (*pcVar5)(*(undefined4 *)(param_1 + 0x520),param_2 + 8,__ptr,iVar2,iVar4 != 0,param_1 + 0x11
                  ,uVar3);
      }
    }
    free(__ptr);
  }
  return;
}
