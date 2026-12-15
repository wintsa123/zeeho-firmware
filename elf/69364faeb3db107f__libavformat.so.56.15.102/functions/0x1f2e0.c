// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、strtol、av_base64_decode、av_realloc、av_log，使用字符串 "profile-id"，并访问全局量 LAB_0001f41c，根据条件分支处理。
// 名称：FUN_0001f2e0
// 地址：0x1f2e0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_0001f2e0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,char *param_4,char *param_5)

{
  char cVar1;
  int iVar2;
  long lVar3;
  size_t __n;
  char *pcVar4;
  int *unaff_r7;
  int *unaff_r8;
  int iVar5;
  char local_828 [1024];
  undefined1 auStack_428 [1028];

  iVar2 = strcmp(param_4,"profile-id");
  if (iVar2 == 0) {
    lVar3 = strtol(param_5,(char **)0x0,10);
    param_3[1] = lVar3;
  }
  iVar2 = strcmp(param_4,"sprop-vps");
  if (iVar2 == 0) {
    unaff_r8 = param_3 + 4;
    unaff_r7 = param_3 + 8;
  }
  else {
    iVar2 = strcmp(param_4,"sprop-sps");
    if (iVar2 == 0) {
      unaff_r8 = param_3 + 2;
      unaff_r7 = param_3 + 6;
    }
    else {
      iVar2 = strcmp(param_4,"sprop-pps");
      if ((iVar2 != 0) && (iVar2 = strcmp(param_4,"sprop-sei"), iVar2 != 0)) goto LAB_0001f41c;
      iVar2 = strcmp(param_4,"sprop-pps");
      if (iVar2 == 0) {
        unaff_r8 = param_3 + 3;
        unaff_r7 = param_3 + 7;
      }
      else {
        iVar2 = strcmp(param_4,"sprop-sei");
        if (iVar2 == 0) {
          unaff_r8 = param_3 + 5;
          unaff_r7 = param_3 + 9;
        }
      }
    }
  }
  while (*param_5 != '\0') {
    pcVar4 = local_828;
    while( true ) {
      cVar1 = *param_5;
      if (((cVar1 == '\0') || (cVar1 == ',')) || (0x3fe < (uint)((int)pcVar4 - (int)local_828)))
      break;
      *pcVar4 = cVar1;
      param_5 = param_5 + 1;
      pcVar4 = pcVar4 + 1;
    }
    *pcVar4 = '\0';
    if (cVar1 == ',') {
      param_5 = param_5 + 1;
    }
    __n = av_base64_decode(auStack_428,local_828,0x400);
    if (0 < (int)__n) {
      iVar2 = av_realloc(*unaff_r8,*unaff_r7 + 4 + __n);
      if (iVar2 == 0) {
        av_log(param_1,0x10,"Unable to allocate memory for extradata!\n");
        return 0xfffffff4;
      }
      iVar5 = *unaff_r7;
      *unaff_r8 = iVar2;
      *(undefined4 *)(iVar2 + iVar5) = 0x1000000;
      memcpy((void *)(*unaff_r7 + 4 + *unaff_r8),auStack_428,__n);
      *unaff_r7 = *unaff_r7 + 4 + __n;
    }
  }
LAB_0001f41c:
  iVar2 = strcmp(param_4,"sprop-max-don-diff");
  if ((iVar2 == 0) && (lVar3 = strtol(param_5,(char **)0x0,10), 0 < lVar3)) {
    *param_3 = 1;
  }
  iVar2 = strcmp(param_4,"sprop-depack-buf-nalus");
  if ((iVar2 == 0) && (lVar3 = strtol(param_5,(char **)0x0,10), 0 < lVar3)) {
    *param_3 = 1;
  }
  return 0;
}
