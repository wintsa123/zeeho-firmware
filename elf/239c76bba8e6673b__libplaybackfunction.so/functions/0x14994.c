// 功能：FFmpegMetaData：打开 ThumbnailDecoderContext。
// 名称：openThumbnailDecoderContext
// 地址：0x14994
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::openThumbnailDecoderContext() */

undefined8 __thiscall playback::FFmpegMetaData::openThumbnailDecoderContext(FFmpegMetaData *this)

{
  int iVar1;
  undefined4 in_r1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(this + 0x10) == 0) {
    if (*(int *)(this + 8) == 0) {
      iVar2 = -1;
      LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp",
               "openThumbnailDecoderContext",0xc2,"mFormatContex is null\n");
      in_r1 = extraout_r1_01;
    }
    else {
      iVar1 = av_find_best_stream(*(int *)(this + 8),0,0xffffffff,0xffffffff,0,0);
      if (iVar1 < 0) {
        LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp",
                 "openThumbnailDecoderContext",0xc9,"find video stream failed(%d)\n",iVar1);
        return CONCAT44(extraout_r1,iVar1);
      }
      *(int *)(this + 0x28) = iVar1;
      iVar3 = *(int *)(*(int *)(*(int *)(this + 8) + 0x1c) + iVar1 * 4);
      iVar4 = *(int *)(iVar3 + 8);
      iVar2 = avcodec_find_decoder(*(undefined4 *)(iVar4 + 0x30));
      if (iVar2 == 0) {
        iVar2 = -1;
        LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp",
                 "openThumbnailDecoderContext",0xd7,"Failed to find codec\n");
        in_r1 = extraout_r1_02;
      }
      else {
        iVar2 = avcodec_open2(iVar4,iVar2,0);
        if (-1 < iVar2) {
          *(int *)(this + 0x10) = iVar4;
          iVar2 = *(int *)(iVar3 + 8);
          iVar2 = *(int *)(iVar2 + 0x7c) * *(int *)(iVar2 + 0x78);
          *(int *)(this + 0x2c) = iVar2 / 100;
          return CONCAT44(iVar2 * 0x51eb851f,iVar1);
        }
        LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp",
                 "openThumbnailDecoderContext",0xdc,"Failed to open codec\n");
        in_r1 = extraout_r1_00;
      }
    }
  }
  else {
    iVar2 = *(int *)(this + 0x28);
  }
  return CONCAT44(in_r1,iVar2);
}
