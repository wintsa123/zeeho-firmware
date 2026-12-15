// 功能：实现 CDDA_PowerOffResume：处理相关业务逻辑；调用 spdiscplayer::DiscPlayer::CDDA_PowerOffResume、GetDiStructure、__android_log_print、CDDA_IF_PowerOffResume，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：CDDA_PowerOffResume
// 地址：0x38208
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_PowerOffResume(spdiscplayer::_CDDA_PowerOffResume_Info*) */

undefined4 __thiscall
spdiscplayer::DiscPlayer::CDDA_PowerOffResume(DiscPlayer *this,_CDDA_PowerOffResume_Info *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = GetDiStructure(this);
  if (iVar1 == 0) {
    __android_log_print(6,"DiscPlayerServer","CDDA_PowerOffResume error, no DI structure");
    uVar2 = 0xffffffc4;
  }
  else {
    if (*(int *)(param_1 + 0xc) == **(int **)(iVar1 + 0x54)) {
      uVar2 = CDDA_IF_PowerOffResume(*(int *)(iVar1 + 0x58) + 0x10,param_1);
      return uVar2;
    }
    __android_log_print(3,"DiscPlayerServer","CDDA_PowerOffResume warning, media id not match");
    uVar2 = 0xffffffc6;
  }
  return uVar2;
}
