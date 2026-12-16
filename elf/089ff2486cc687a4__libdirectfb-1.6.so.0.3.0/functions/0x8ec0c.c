// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_calloc、direct_messages_error、dfb_pixelformat_name、direct_messages_warn、draw，使用字符串 "DirectFB/Genefx: Couldn\'t allocate state str…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008ec0c
// 地址：0x8ec0c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

bool FUN_0008ec0c(int param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 100);
  iVar5 = *(int *)(param_1 + 0x68);
  if (*(char *)(dfb_config + 0x1b) == '\0') {
    if (*(int *)(param_1 + 0x114) == 0) {
      iVar1 = direct_calloc(1,0x180);
      if (iVar1 == 0) {
        if (*direct_config << 0x1c < 0) {
          return false;
        }
        direct_messages_error("DirectFB/Genefx: Couldn\'t allocate state struct!\n");
        return false;
      }
      *(int *)(param_1 + 0x114) = iVar1;
    }
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x1c8) != 0)) {
      return (param_2 & 0xffff0000) == 0 || iVar5 != 0;
    }
  }
  else if (*(char *)(dfb_config + 0x643) != '\0') {
    if ((param_2 & 0xffff0000) == 0) {
      if (-1 < *direct_config << 0x1d) {
        if (iVar4 == 0) {
          pcVar2 = "NULL DESTINATION";
        }
        else {
          pcVar2 = (char *)dfb_pixelformat_name(*(undefined4 *)(iVar4 + 0xd8));
        }
        direct_messages_warn
                  ("gAcquireCheck","generic.c",0x2142,"Ignoring draw (%x) to %s, flags 0x%08x",
                   param_2,pcVar2,*(undefined4 *)(param_1 + 0x34));
      }
    }
    else if (-1 < *direct_config << 0x1d) {
      if (iVar5 == 0) {
        pcVar2 = "NULL SOURCE";
      }
      else {
        pcVar2 = (char *)dfb_pixelformat_name(*(undefined4 *)(iVar5 + 0xd8));
      }
      if (iVar4 == 0) {
        pcVar3 = "NULL DESTINATION";
      }
      else {
        pcVar3 = (char *)dfb_pixelformat_name(*(undefined4 *)(iVar4 + 0xd8));
      }
      direct_messages_warn
                ("gAcquireCheck","generic.c",0x213d,
                 "Ignoring blit (%x) from %s to %s, flags 0x%08x, funcs %d %d",param_2,pcVar2,pcVar3
                 ,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x54),
                 *(undefined4 *)(param_1 + 0x58));
    }
  }
  return false;
}
