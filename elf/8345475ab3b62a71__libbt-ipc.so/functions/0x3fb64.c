// 功能：AVRCP 封面图句柄指示：将十进制句柄输出为 0x3a 号 AT，拼出 "<路径><句柄>.jpg" 文件路径并通过 mBTAudioCbk 上报 EVENT_AUDIO_AVRCP_COVER_IND。
// 名称：AT_INDICATE_AVRC_COVERART_HANDLE
// 地址：0x3fb64
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_AVRC_COVERART_HANDLE(undefined4 *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 local_128;
  undefined2 local_124;
  char local_120 [260];

  local_120[0] = '\0';
  local_120[1] = '\0';
  local_120[2] = '\0';
  local_120[3] = '\0';
  memset(local_120 + 4,0,0xfc);
  local_128 = *param_1;
  local_124 = *(undefined2 *)(param_1 + 1);
  sVar1 = strlen(param_3);
  uVar2 = str2dec(param_3,sVar1 & 0xffff);
  AT_INDICATE(0x3a,&DAT_00095964,uVar2);
  memset(local_120,0,0x100);
  strcat(local_120,param_2);
  strcat(local_120,param_3);
  sVar1 = strlen(local_120);
  builtin_strncpy(local_120 + sVar1,".jpg",5);
  bw_debug("[AT]\t","coverart_get_image_path %s",local_120);
  if ((mBTAudioCbk == (int *)0x0) || (*mBTAudioCbk == 0)) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_AVRC_COVERART_HANDLE");
    return;
  }
  bw_debug("[IF]\t","CB: %s->%s:%s","mBTAudioCbk","hAudioCbk","EVENT_AUDIO_AVRCP_COVER_IND");
  (*(code *)*mBTAudioCbk)(&local_128,0x12,local_120);
  return;
}
