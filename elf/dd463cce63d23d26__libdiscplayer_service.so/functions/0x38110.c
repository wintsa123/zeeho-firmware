// 功能：实现 DVD_PowerOffResume：处理相关业务逻辑；调用 spdiscplayer::DiscPlayer::DVD_PowerOffResume、GetDiStructure、__android_log_print、DVD_IF_PowerOffResume，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：DVD_PowerOffResume
// 地址：0x38110
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_PowerOffResume(spdiscplayer::DVDIF_PowerOff_ResumeInfo_*) */

undefined4 __thiscall
spdiscplayer::DiscPlayer::DVD_PowerOffResume(DiscPlayer *this,DVDIF_PowerOff_ResumeInfo_ *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = GetDiStructure(this);
  if (iVar1 == 0) {
    __android_log_print(6,"DiscPlayerServer","DVD_PowerOffResume error, no DI structure");
    uVar2 = 0xffffffc4;
  }
  else {
    if (*(int *)(param_1 + 0x9c) == **(int **)(iVar1 + 0x54)) {
      uVar2 = DVD_IF_PowerOffResume(param_1);
      return uVar2;
    }
    __android_log_print(3,"DiscPlayerServer","DVD_PowerOffResume warning, media id not match");
    uVar2 = 0xffffffc6;
  }
  return uVar2;
}
