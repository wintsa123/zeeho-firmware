// 功能：AVRCP 曲目信息指示：格式化 +TRACKINFO=标题|艺术家|专辑 输出，并通过 mBTAudioCbk 上报 EVENT_AUDIO_MUSIC_INFO_IND。
// 名称：AT_INDICATE_AVRC_TRACK_INFO
// 地址：0x3f9c8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_AVRC_TRACK_INFO(char *param_1,char *param_2,char *param_3,undefined4 param_4)

{
  uint uVar1;
  size_t __n;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_c3c [2];
  undefined4 local_c34 [2];
  undefined1 auStack_c2c [8];
  undefined4 local_c24;
  undefined1 auStack_c20 [256];
  undefined1 auStack_b20 [256];
  undefined1 auStack_a20 [512];
  char local_820 [2048];

  memset(auStack_c2c,0,0x40c);
  builtin_strncpy(local_820,"\r\n+TRACKINFO=",0xe);
  uVar1 = 0xd;
  local_c24 = param_4;
  if (param_1 != (char *)0x0) {
    __n = strlen(param_1);
    memcpy(local_820 + 0xd,param_1,__n);
    sVar2 = __n;
    if (0xfe < __n) {
      sVar2 = 0xff;
    }
    memcpy(auStack_c20,param_1,sVar2);
    uVar1 = __n + 0xd & 0xffff;
  }
  local_820[uVar1] = '|';
  uVar1 = uVar1 + 1 & 0xffff;
  if (param_2 != (char *)0x0) {
    sVar2 = strlen(param_2);
    uVar4 = uVar1 + sVar2;
    memcpy(local_820 + uVar1,param_2,sVar2);
    if (0xfe < sVar2) {
      sVar2 = 0xff;
    }
    memcpy(auStack_b20,param_2,sVar2);
    uVar1 = uVar4 & 0xffff;
  }
  local_820[uVar1] = '|';
  uVar1 = uVar1 + 1 & 0xffff;
  if (param_3 != (char *)0x0) {
    sVar2 = strlen(param_3);
    uVar4 = uVar1 + sVar2;
    memcpy(local_820 + uVar1,param_3,sVar2);
    if (0xfe < sVar2) {
      sVar2 = 0xff;
    }
    memcpy(auStack_a20,param_3,sVar2);
    uVar1 = uVar4 & 0xffff;
  }
  iVar3 = sprintf(local_820 + uVar1,"%s","\r\n");
  uVar1 = uVar1 + iVar3 & 0xffff;
  HAL_Console_SendBytes(local_820,uVar1);
  local_820[uVar1] = '\0';
  bw_debug("[AT]\t","%s",local_820);
  iVar3 = avrcp_ct_get_connected_device(local_c3c);
  if (iVar3 != 0) {
    local_c34[0] = local_c3c[0];
    if ((mBTAudioCbk == (int *)0x0) || (*mBTAudioCbk == 0)) {
      bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_AVRC_TRACK_INFO");
      return;
    }
    bw_debug("[IF]\t","CB: %s->%s:%s","mBTAudioCbk","hAudioCbk","EVENT_AUDIO_MUSIC_INFO_IND");
    (*(code *)*mBTAudioCbk)(local_c34,3,auStack_c2c);
  }
  return;
}
