// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、state、FUN_00074bf4、memcmp、FUN_0007835c，使用字符串 "WPS: Received WSC_Done"，并访问全局量 LAB_0007a63c，根据条件分支处理。
// 名称：FUN_0007a614
// 地址：0x7a614
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a614(int *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  int *piVar6;
  int *piVar5;
  void *__src;
  code *pcVar7;
  undefined1 auStack_23c [32];
  undefined4 local_21c;
  undefined4 local_218;
  undefined1 auStack_213 [67];
  size_t local_1d0;
  undefined1 auStack_1bc [8];
  char *local_1b4;
  void *local_1b0;
  void *local_1ac;

  FUN_000204c8(2,"WPS: Received WSC_Done");
  if ((param_1[3] != 0x15) && ((*(int *)(*param_1 + 0x148) == 0 || (param_1[0xa5] == 0)))) {
    pcVar2 = "WPS: Unexpected state (%d) for receiving WSC_Done";
LAB_0007a63c:
    FUN_000204c8(2,pcVar2);
    return 2;
  }
  iVar1 = FUN_00074bf4(param_2,auStack_1bc);
  if (iVar1 < 0) {
    return 2;
  }
  if (local_1b4 == (char *)0x0) {
    pcVar2 = "WPS: No Message Type attribute";
    goto LAB_0007a658;
  }
  if (*local_1b4 != '\x0f') {
    pcVar2 = "WPS: Invalid Message Type %d";
    goto LAB_0007a63c;
  }
  if ((local_1ac == (void *)0x0) ||
     (iVar1 = memcmp((void *)((int)param_1 + 0x46),local_1ac,0x10), iVar1 != 0)) {
    pcVar2 = "WPS: Mismatch in registrar nonce";
LAB_0007a658:
    FUN_000204c8(2,pcVar2);
    return 2;
  }
  if ((local_1b0 == (void *)0x0) ||
     (iVar1 = memcmp((void *)((int)param_1 + 0x36),local_1b0,0x10), iVar1 != 0)) {
    pcVar2 = "WPS: Mismatch in enrollee nonce";
    goto LAB_0007a658;
  }
  FUN_000204c8(2,"WPS: Negotiation completed successfully");
  piVar5 = param_1 + 4;
  FUN_0007835c(*(undefined4 *)(*param_1 + 4),param_1 + 0x80,piVar5);
  piVar3 = (int *)*param_1;
  if ((piVar3[2] == 1) && (param_1[0x5d] != 0)) {
    if (*piVar3 != 0) {
      if (*(int *)(piVar3[1] + 0x48) != 0) goto LAB_0007a752;
      FUN_000204c8(2,"WPS: Moving to Configured state based on first Enrollee connection");
      memset(auStack_23c,0,0x80);
      iVar1 = *param_1;
      memcpy(auStack_23c,(void *)(iVar1 + 0x20),*(size_t *)(iVar1 + 0x40));
      local_21c = *(undefined4 *)(iVar1 + 0x40);
      iVar1 = (**(code **)(iVar1 + 0x140))(*(undefined4 *)(iVar1 + 0x144));
      __src = (void *)param_1[0x5d];
      local_1d0 = param_1[0x5e];
      if (iVar1 == 4) {
        local_218 = 0x80020;
      }
      else {
        local_218 = 0xc0022;
      }
      memcpy(auStack_213,__src,local_1d0);
      *(undefined4 *)(*param_1 + 8) = 2;
      FUN_000208e8(2,"WPS: Generated random passphrase",__src,local_1d0);
      pcVar7 = *(code **)(*param_1 + 0x138);
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)(*(undefined4 *)(*param_1 + 0x144),auStack_23c);
      }
      free((void *)param_1[0x5d]);
      param_1[0x5d] = 0;
      goto LAB_0007a74a;
    }
  }
  else {
LAB_0007a74a:
    if (*(int *)*param_1 != 0) goto LAB_0007a752;
  }
  if (param_1[2] == 0) {
    FUN_00077aca(param_1);
  }
LAB_0007a752:
  piVar3 = param_1 + 0xc;
  if (param_1[0x5d] != 0) {
    iVar1 = FUN_00078a80(*(undefined4 *)(*param_1 + 4),piVar3,param_1 + 0xad,param_1[0x5d],
                         param_1[0x5e]);
    if (iVar1 != 0) {
      FUN_000204c8(2,"WPS: Failed to configure the new PSK");
    }
    free((void *)param_1[0x5d]);
    param_1[0x5d] = 0;
  }
  pcVar7 = *(code **)(*(int *)(*param_1 + 4) + 0x18);
  if (pcVar7 != (code *)0x0) {
    (*pcVar7)(*(undefined4 *)(*(int *)(*param_1 + 4) + 0x28),piVar3,piVar5,param_1[0x4e],
              param_1[0x4f]);
  }
  if (param_1[0x51] == 0) {
    FUN_00079a9c(*(undefined4 *)(*param_1 + 4));
  }
  else {
    FUN_00077b20(*(undefined4 *)(*param_1 + 4),piVar5,param_1 + 0xad);
    FUN_0007988c(*(undefined4 *)(*param_1 + 4));
    FUN_00024f92(*(int *)(*param_1 + 4) + 0xbc);
    piVar4 = (int *)(*(int *)(*param_1 + 4) + 0xaa);
    do {
      piVar6 = piVar5 + 1;
      *piVar4 = *piVar5;
      piVar4 = piVar4 + 1;
      piVar5 = piVar6;
    } while (piVar6 != param_1 + 8);
  }
  FUN_00074836(*param_1,piVar3);
  return 0;
}
