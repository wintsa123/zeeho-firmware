// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000204c8、d、FUN_000d9f20、realloc、memcpy，使用字符串 "nl80211: Add own interface ifindex %d (ifidx_…"，并访问全局量 LAB_000da744，根据条件分支处理。
// 名称：FUN_000dc450
// 地址：0xdc450
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dc450(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  void *__dest;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  void *__ptr;
  void *__src;
  char acStack_e8 [200];
  undefined1 auStack_20 [8];

  FUN_000204c8(2,"nl80211: Add own interface ifindex %d (ifidx_reason %d)",param_2,param_3);
  iVar2 = FUN_000d9f20(param_1,param_2,param_3);
  if (iVar2 == 0) {
    __ptr = *(void **)(param_1 + 0x3ac);
    for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x3b0); iVar2 = iVar2 + 1) {
      puVar6 = (undefined4 *)((int)__ptr + iVar2 * 8);
      if (*(int *)((int)__ptr + iVar2 * 8) == 0) {
        *puVar6 = param_2;
        puVar6[1] = param_3;
        goto LAB_000da744;
      }
    }
    __src = (void *)(param_1 + 0x32c);
    uVar4 = *(int *)(param_1 + 0x3b0) + 1;
    if (__src == __ptr) {
      __ptr = (void *)0x0;
    }
    if (uVar4 >> 0x1d == 0) {
      __dest = realloc(__ptr,uVar4 * 8);
      *(void **)(param_1 + 0x3ac) = __dest;
      if (__dest != (void *)0x0) {
        if (__ptr == (void *)0x0) {
          memcpy(__dest,__src,0x80);
        }
        iVar2 = *(int *)(param_1 + 0x3ac);
        iVar7 = *(int *)(param_1 + 0x3b0);
        *(undefined4 *)(iVar2 + iVar7 * 8) = param_2;
        *(undefined4 *)(iVar2 + iVar7 * 8 + 4) = param_3;
        *(int *)(param_1 + 0x3b0) = iVar7 + 1;
LAB_000da744:
        pcVar5 = acStack_e8;
        for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x3b0); iVar2 = iVar2 + 1) {
          iVar7 = *(int *)(*(int *)(param_1 + 0x3ac) + iVar2 * 8);
          if (iVar7 != 0) {
            puVar1 = (undefined1 *)
                     snprintf(pcVar5,(size_t)(auStack_20 + -(int)pcVar5)," %d(%d)",iVar7,
                              *(undefined4 *)(*(int *)(param_1 + 0x3ac) + iVar2 * 8 + 4));
            if (((int)puVar1 < 0) || (auStack_20 + -(int)pcVar5 <= puVar1)) break;
            pcVar5 = pcVar5 + (int)puVar1;
          }
        }
        uVar3 = *(undefined4 *)(param_1 + 0x3b0);
        *pcVar5 = '\0';
        FUN_000204c8(2,"nl80211: if_indices[%d]:%s",uVar3,acStack_e8);
        return;
      }
    }
    if (__ptr == (void *)0x0) {
      __ptr = __src;
    }
    *(void **)(param_1 + 0x3ac) = __ptr;
    FUN_000204c8(5,"Failed to reallocate memory for interfaces");
    pcVar5 = "Ignoring EAPOL on interface %d";
    uVar3 = 5;
  }
  else {
    pcVar5 = "nl80211: ifindex %d already in the list";
    uVar3 = 2;
  }
  FUN_000204c8(uVar3,pcVar5,param_2);
  return;
}
