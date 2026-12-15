// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0004e420、FUN_000856d8、FUN_0007108c、FUN_000204c8、FUN_000d3ec2，使用字符串 "WPS: PIN registration with %02x:%02x:%02x:%02…"，并访问全局量 LAB_000720f4_1，根据条件分支处理。
// 名称：FUN_00072154
// 地址：0x72154
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00072154(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  uint local_1b8;
  undefined1 auStack_1b4 [72];
  char *local_16c;

  iVar2 = FUN_0004e420();
  if (iVar2 < 1) {
    if (((*(int *)(param_1 + 0x33c) == 0) && (*(int *)(param_1 + 0xf4) != 0)) &&
       (iVar2 = FUN_000856d8(*(int *)(param_1 + 0xf4) + 0xa8), iVar2 != 0)) {
      iVar4 = param_1 + 0xdc;
      iVar2 = FUN_0007108c(iVar4);
      if (iVar2 == 0) {
        uVar1 = *(undefined1 *)(param_1 + 0xdc);
      }
      else {
        uVar1 = *(undefined1 *)(param_1 + 0xe2);
        iVar4 = param_1 + 0xe2;
      }
      FUN_000204c8(2,
                   "WPS: PIN registration with %02x:%02x:%02x:%02x:%02x:%02x did not succeed - continue trying to find suitable AP"
                   ,uVar1,*(undefined1 *)(iVar4 + 1),*(undefined1 *)(iVar4 + 2),
                   *(undefined1 *)(iVar4 + 3),*(undefined1 *)(iVar4 + 4),*(undefined1 *)(iVar4 + 5))
      ;
      FUN_000d3ec2(param_1,iVar4);
      FUN_000caca2(param_1,3);
      *(undefined4 *)(param_1 + 0xe8) = 1;
      if (*(char *)(param_1 + 0x350) == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = 5;
      }
      FUN_000d5814(param_1,uVar3,0);
      *(undefined1 *)(param_1 + 0x350) = 0;
    }
    else {
      free(*(void **)(param_1 + 0xce4));
      *(undefined4 *)(param_1 + 0xce4) = 0;
      *(undefined4 *)(param_1 + 0xce8) = 0;
      *(undefined4 *)(param_1 + 0xcec) = 0;
      FUN_000257a0(&LAB_000720f4_1,param_1);
      if (((*(int *)(param_1 + 0x11c) != 0x200) ||
          ((*(int *)(param_1 + 0x33c) == 0 &&
           (FUN_00020a34(param_1,3,"WPS-FAIL "), *(int *)(param_1 + 0x11c) != 0x200)))) ||
         (iVar2 = *(int *)(param_1 + 0xf4), iVar2 == 0)) {
        return 0;
      }
      local_1b8 = *(uint *)(iVar2 + 0x90) & 0x200;
      if (local_1b8 == 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x104);
        iVar2 = *(int *)(iVar2 + 0x238);
        FUN_000204c8(2,
                     "WPS: Network configuration replaced - try to associate with the received credential (freq=%u)"
                     ,uVar3);
        *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) | 0x20;
        FUN_000caca2(param_1,3);
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0xcf0) = 5;
          *(undefined4 *)(param_1 + 0xcf8) = uVar3;
          *(undefined4 *)(param_1 + 0x268) = 0;
          *(undefined4 *)(param_1 + 0xe8) = 1;
          FUN_000204c8(2,"WPS: Checking whether fast association without a new scan can be used");
          iVar2 = FUN_000d126c(param_1,&local_1b8);
          bVar5 = false;
          if (iVar2 != 0) {
            iVar2 = FUN_0001ec26(iVar2,0x50f204);
            if (((iVar2 != 0) && (iVar4 = FUN_00074bf4(iVar2,auStack_1b4), iVar4 == 0)) &&
               (local_16c != (char *)0x0)) {
              bVar5 = *local_16c == '\x02';
            }
            FUN_00020f40(iVar2);
          }
          FUN_000204c8(2,"WPS: Continue association from timeout");
          FUN_00071114(param_1);
          FUN_000256e6(0,10000,&LAB_00071138_1,param_1,bVar5);
        }
        else {
          FUN_000204c8(2,"WPS: Current network is disabled - wait for user to enable");
        }
      }
      else {
        FUN_000204c8(2,"WPS: Registration completed - waiting for external credential processing");
        FUN_0007203c(param_1);
        *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) | 0x20;
        FUN_000caca2(param_1,3);
      }
    }
  }
  return 1;
}
