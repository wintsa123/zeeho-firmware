// 功能：DiscPlayer：注销 DPCallback。
// 名称：unregisterDPCallback
// 地址：0x3898c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::unregisterDPCallback(int, spdiscplayer::DPCallbackType) */

undefined4 __thiscall
spdiscplayer::DiscPlayer::unregisterDPCallback
          (DiscPlayer *this,undefined4 param_2,undefined4 param_3)

{
  DiscPlayer *pDVar1;
  undefined4 local_14;

  local_14 = param_3;
  pDVar1 = (DiscPlayer *)
           std::
           _Rb_tree<spdiscplayer::DPCallbackType,std::pair<spdiscplayer::DPCallbackType_const,int>,std::_Select1st<std::pair<spdiscplayer::DPCallbackType_const,int>>,std::less<spdiscplayer::DPCallbackType>,std::allocator<std::pair<spdiscplayer::DPCallbackType_const,int>>>
           ::find((_Rb_tree<spdiscplayer::DPCallbackType,std::pair<spdiscplayer::DPCallbackType_const,int>,std::_Select1st<std::pair<spdiscplayer::DPCallbackType_const,int>>,std::less<spdiscplayer::DPCallbackType>,std::allocator<std::pair<spdiscplayer::DPCallbackType_const,int>>>
                   *)(this + 0x14),(DPCallbackType *)&local_14);
  if (this + 0x18 == pDVar1) {
    __android_log_print(6,"DiscPlayerServer",
                        "[%s:%d] FATAL!! Cannot find object ID corresponding to type: %d\n",
                        "unregisterDPCallback",0xca,local_14,param_3);
  }
  switch(local_14) {
  case 0:
    this[0x4dd] = (DiscPlayer)0x0;
    break;
  case 1:
    this[0x4de] = (DiscPlayer)0x0;
    break;
  case 2:
    this[0x4df] = (DiscPlayer)0x0;
    break;
  case 3:
    this[0x4e0] = (DiscPlayer)0x0;
    break;
  case 4:
    this[0x4e1] = (DiscPlayer)0x0;
    break;
  case 5:
    (**(code **)(*DAT_0005251c + 0x28))(DAT_0005251c,1);
    break;
  default:
    __android_log_print(6,"DiscPlayerServer","[%s:%d] Unknown callback type: %d\n",
                        "unregisterDPCallback",0xe5,local_14,param_3);
    return 0xffffffc4;
  }
  std::
  _Rb_tree<spdiscplayer::DPCallbackType,std::pair<spdiscplayer::DPCallbackType_const,int>,std::_Select1st<std::pair<spdiscplayer::DPCallbackType_const,int>>,std::less<spdiscplayer::DPCallbackType>,std::allocator<std::pair<spdiscplayer::DPCallbackType_const,int>>>
  ::erase((_Rb_tree<spdiscplayer::DPCallbackType,std::pair<spdiscplayer::DPCallbackType_const,int>,std::_Select1st<std::pair<spdiscplayer::DPCallbackType_const,int>>,std::less<spdiscplayer::DPCallbackType>,std::allocator<std::pair<spdiscplayer::DPCallbackType_const,int>>>
           *)(this + 0x14),(DPCallbackType *)&local_14);
  return 0;
}
