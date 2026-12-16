// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、strlen、FUN_000bf4b6、sendmsg、__errno_location，使用字符串 "<%d>"，并访问全局量 DAT_000f0ce6，根据条件分支处理。
// 名称：FUN_000bfbe8
// 地址：0xbfbe8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000bfbe8(undefined4 *param_1,char *param_2,int param_3,int *param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,int param_9)

{
  int iVar1;
  size_t sVar2;
  ssize_t sVar3;
  int *piVar4;
  char *param4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  char acStack_140 [12];
  msghdr local_134;
  iovec local_118;
  char *pcStack_110;
  size_t local_10c;
  undefined *local_108;
  undefined4 local_104;
  char acStack_f0 [204];

  if ((-1 < param_3) && (param_4 != (int *)*param_4)) {
    iVar1 = snprintf(acStack_140,10,"<%d>",param_5);
    if (iVar1 < 10) {
      iVar1 = 0;
      if (param_2 != (char *)0x0) {
        local_118.iov_base = "IFNAME=";
        local_118.iov_len = 7;
        pcStack_110 = param_2;
        local_10c = strlen(param_2);
        iVar1 = 3;
        local_108 = &DAT_000f0ce6;
        local_104 = 1;
      }
      *(char **)(acStack_f0 + iVar1 * 8 + -0x28) = acStack_140;
      sVar2 = strlen(acStack_140);
      local_134.msg_control = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_134.msg_controllen = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_134.msg_flags = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar7 = (iVar1 + 1) * 8;
      local_134.msg_iovlen = iVar1 + 2;
      *(undefined4 *)(acStack_f0 + iVar7 + -0x28) = param_6;
      *(size_t *)(acStack_f0 + iVar1 * 8 + -0x24) = sVar2;
      *(undefined4 *)(acStack_f0 + iVar7 + -0x24) = param_7;
      local_134.msg_iov = &local_118;
      piVar5 = (int *)*param_4;
      piVar9 = *(int **)*param_4;
      while (piVar5 != param_4) {
        if (piVar5[0x23] <= param_5) {
          local_134.msg_namelen = piVar5[0x22];
          piVar8 = piVar5 + 2;
          local_134.msg_name = piVar8;
          FUN_000bf4b6("ctrl_sock-sendmsg",param_3,param_6,param_7);
          sVar3 = sendmsg(param_3,&local_134,0x40);
          if (sVar3 < 0) {
            piVar4 = __errno_location();
            iVar7 = *piVar4;
            param4 = strerror(iVar7);
            snprintf(acStack_f0,200,"CTRL_IFACE monitor: %d (%s) for",iVar7,param4);
            FUN_000b4350(2,acStack_f0,piVar8,piVar5[0x22]);
            iVar1 = piVar5[0x24];
            piVar5[0x24] = iVar1 + 1;
            if ((10 < iVar1 + 1) || (iVar7 - 1U < 2)) {
              FUN_000b4350(3,"CTRL_IFACE: Detach monitor that cannot receive messages:",piVar8,
                           piVar5[0x22]);
              FUN_000b4428(param_4,piVar8,piVar5[0x22]);
            }
            if ((iVar7 == 0x69) || (iVar7 == 0xb)) {
              if (param_8 == 0) {
                if (param_9 == 0) {
                  return;
                }
                param_3 = *(int *)(param_9 + 4);
                if (param_3 < 1) goto LAB_000bfd52;
                if (*(int *)(param_9 + 0x10) != 0) goto LAB_000bfcc8;
                uVar6 = *param_1;
                FUN_000256e0(param_3);
                close(*(int *)(param_9 + 4));
                *(undefined4 *)(param_9 + 4) = 0xffffffff;
                iVar1 = FUN_000bf1c4(uVar6,param_9);
                if (iVar1 < 0) goto LAB_000bfd52;
                param_3 = *(int *)(param_9 + 4);
              }
              else {
                param_3 = FUN_000bf994(param_1,param_8);
              }
              if (param_3 < 0) {
LAB_000bfd52:
                FUN_00020a34(param_1,2,"Failed to reinitialize ctrl_iface socket");
                return;
              }
            }
          }
          else {
            FUN_000b4350(1,"CTRL_IFACE monitor sent successfully to",piVar8,piVar5[0x22]);
            piVar5[0x24] = 0;
          }
        }
LAB_000bfcc8:
        piVar5 = piVar9;
        piVar9 = (int *)*piVar9;
      }
    }
  }
  return;
}
