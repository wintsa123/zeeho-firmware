// 功能：实现 subtitleAttr：处理相关业务逻辑；调用 playback::FFmpegMetaData::subtitleAttr、LogPrint、av_dict_get、avcodec_get_name、VsnPrinter::printf，使用字符串 "<3>[ playback ][%s %s %s %d] ERR:"，根据条件分支处理，包含循环遍历。
// 名称：subtitleAttr
// 地址：0x142f4
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::subtitleAttr(int, int, playback::SPMetaData::SubtitleAttribute&) */

undefined4 __thiscall
playback::FFmpegMetaData::subtitleAttr
          (FFmpegMetaData *this,int param_1,int param_2,SubtitleAttribute *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  SubtitleAttribute *pSVar4;

  pSVar4 = param_3 + 0xc;
  *(undefined4 *)param_3 = 0;
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_3 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)pSVar4 = 0;
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  if ((param_2 | param_1) < 0) {
    iVar2 = *(int *)(this + 0x18);
  }
  else {
    iVar2 = *(int *)(this + 0x18);
    if (param_1 < iVar2) {
      iVar3 = *(int *)(*(int *)(this + 0x1c) + param_1 * 4);
      iVar2 = *(int *)(iVar3 + 0xc);
      if (iVar2 <= param_2) {
        LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","subtitleAttr",0x29b,
                 "idx=%d num=%d\n",param_2,iVar2);
        return 0xffffffff;
      }
      iVar3 = *(int *)(iVar3 + (param_2 + 0x44) * 4);
      iVar2 = 0;
      if (iVar3 == 0) {
        LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","subtitleAttr",0x2a0,
                 "stream is null\n");
        return 0xffffffff;
      }
      do {
        iVar2 = av_dict_get(*(undefined4 *)(iVar3 + 0x58),"",iVar2,2);
      } while (iVar2 != 0);
      uVar1 = avcodec_get_name(*(undefined4 *)(*(int *)(iVar3 + 8) + 0x30));
      VsnPrinter::printf((char *)(param_3 + 4),8,"%s",uVar1);
      iVar2 = av_dict_get(*(undefined4 *)(iVar3 + 0x58),"language",0,0);
      if ((iVar2 == 0) || (*(int *)(iVar2 + 4) == 0)) {
        VsnPrinter::printf((char *)pSVar4,8,"unkn");
      }
      else {
        VsnPrinter::printf((char *)pSVar4,8,"%s");
      }
      *(undefined4 *)param_3 = *(undefined4 *)(*(int *)(iVar3 + 8) + 0x48);
      return 0;
    }
  }
  LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","subtitleAttr",0x295,
           "bad prog=%d/%d idx=%d\n",param_1,iVar2,param_2);
  return 0xffffffff;
}
