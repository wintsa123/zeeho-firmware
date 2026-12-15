// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000252ba、FUN_00083bdc、memcpy、FUN_00083c4c，使用字符串 "IEEE 802.1X: External notification - Create M…"，并访问全局量 LAB_0007e34c，根据条件分支处理。
// 名称：FUN_0007e2b8
// 地址：0x7e2b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007e2b8(int param_1,undefined1 *param_2)

{
  void *__dest;
  void *__dest_00;
  void *__ptr;
  void *__ptr_00;
  int iVar1;
  void *__src;
  char *pcVar2;
  undefined4 uVar3;
  size_t __n;
  uint local_68 [17];

  if (*(int *)(param_1 + 0xd54) == 0) {
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 0xd54) + 0x98) == 1) {
    return 0;
  }
  FUN_000204c8(2,"IEEE 802.1X: External notification - Create MKA for %02x:%02x:%02x:%02x:%02x:%02x"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  __dest = (void *)FUN_000252ba(0x24);
  __dest_00 = (void *)FUN_000252ba(0x80);
  __ptr = (void *)FUN_000252ba(0x24);
  __ptr_00 = (void *)FUN_000252ba(0x24);
  uVar3 = 0;
  if (__dest == (void *)0x0) goto LAB_0007e34c;
  if ((__dest_00 == (void *)0x0) || (__ptr == (void *)0x0)) {
LAB_0007e342:
    uVar3 = 0;
  }
  else {
    if (__ptr_00 != (void *)0x0) {
      iVar1 = *(int *)(param_1 + 0x1b8);
      *(undefined4 *)((int)__dest + 0x20) = 0x10;
      if (iVar1 == 0) {
LAB_0007e33a:
        pcVar2 = "IEEE 802.1X: Could not get MSK";
      }
      else {
        iVar1 = FUN_00083bdc(iVar1,local_68,0x40);
        if (iVar1 != 0) {
          FUN_000204c8(2,"Failed to get MSK from EAPOL state machines");
          goto LAB_0007e33a;
        }
        __n = *(uint *)((int)__dest + 0x20);
        if (0x3f < __n) {
          __n = 0x40;
        }
        memcpy(__dest,local_68,__n);
        uVar3 = *(undefined4 *)(param_1 + 0x1b8);
        *(size_t *)((int)__dest + 0x20) = __n;
        __src = (void *)FUN_00083c4c(uVar3,local_68);
        if (__src == (void *)0x0) {
          pcVar2 = "Failed to get SessionID from EAPOL state machines";
LAB_0007e38c:
          FUN_000204c8(2,pcVar2);
          pcVar2 = "IEEE 802.1X: Could not get EAP Session Id";
        }
        else {
          if (local_68[0] < 0x41) {
            pcVar2 = "EAP Session-Id not long enough";
            goto LAB_0007e38c;
          }
          memcpy(__dest_00,__src,0x41);
          *(undefined4 *)((int)__ptr_00 + 0x20) = 0x10;
          iVar1 = FUN_00082008(__dest,*(undefined4 *)((int)__dest + 0x20),param_1 + 0x44,param_2,
                               __ptr_00,0x10);
          if (iVar1 == 0) {
            FUN_000208a8(2,"Derived CAK",__ptr_00,*(undefined4 *)((int)__ptr_00 + 0x20));
            *(undefined4 *)((int)__ptr + 0x20) = 0x10;
            iVar1 = FUN_0008203c(__dest,*(undefined4 *)((int)__dest + 0x20),param_1 + 0x44,param_2,
                                 __dest_00,0x41,__ptr);
            if (iVar1 == 0) {
              FUN_00020888(2,"Derived CKN",__ptr,*(undefined4 *)((int)__ptr + 0x20));
              uVar3 = FUN_00081018(*(undefined4 *)(param_1 + 0xd54),__ptr,__ptr_00,0,1,0);
              goto LAB_0007e344;
            }
            pcVar2 = "IEEE 802.1X: Deriving CKN failed";
          }
          else {
            pcVar2 = "IEEE 802.1X: Deriving CAK failed";
          }
        }
      }
      FUN_000204c8(5,pcVar2);
      goto LAB_0007e342;
    }
    uVar3 = 0;
  }
LAB_0007e344:
  free(__dest);
LAB_0007e34c:
  free(__dest_00);
  free(__ptr);
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
  }
  return uVar3;
}
