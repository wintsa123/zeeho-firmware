// 功能：ECSink：启用 DownloadPhoneAppAudio。
// 名称：enableDownloadPhoneAppAudio
// 地址：0x5dbd8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::enableDownloadPhoneAppAudio(bool, bool, bool, bool, bool) */

undefined4 __thiscall
ECSink::enableDownloadPhoneAppAudio
          (ECSink *this,bool param_1,bool param_2,bool param_3,bool param_4,bool param_5)

{
  undefined4 uVar1;

  uVar1 = ECIntegration::enableDownloadPhoneAppAudio
                    (*(ECIntegration **)this,param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}
