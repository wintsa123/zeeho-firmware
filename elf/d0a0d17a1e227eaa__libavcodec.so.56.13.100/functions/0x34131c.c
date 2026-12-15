// 功能：实现 avcodec_encode_video：转换、编码或序列化数据；调用 av_log、av_init_packet、avcodec_encode_video2、av_free、av_freep，使用字符串 "buffer smaller than minimum size "，根据条件分支处理，包含循环遍历。
// 名称：avcodec_encode_video
// 地址：0x34131c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avcodec_encode_video(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_6c;
  undefined1 auStack_68 [8];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_50;
  int local_4c;
  uint local_44;
  int local_40;
  int local_3c;

  local_6c = 0;
  if (param_3 < 0x4000) {
    av_log(param_1,0x10,"buffer smaller than minimum size\n");
    return -1;
  }
  av_init_packet(auStack_68);
  local_50 = param_2;
  local_4c = param_3;
  iVar2 = avcodec_encode_video2(param_1,auStack_68,param_4,&local_6c);
  if (iVar2 == 0) {
    if ((local_6c != 0) && (iVar3 = *(int *)(param_1 + 0x324), iVar3 != 0)) {
      *(undefined4 *)(iVar3 + 0x88) = local_60;
      *(undefined4 *)(iVar3 + 0x8c) = uStack_5c;
      *(uint *)(iVar3 + 0x54) = local_44 & 1;
    }
    if (local_3c < 1) {
      return local_4c;
    }
  }
  else if (local_3c < 1) {
    return iVar2;
  }
  iVar3 = 0;
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 1;
    puVar1 = (undefined4 *)(local_40 + iVar3);
    iVar3 = iVar3 + 0xc;
    av_free(*puVar1);
  } while (iVar4 < local_3c);
  av_freep(&local_40);
  if (iVar2 == 0) {
    return local_4c;
  }
  return iVar2;
}
