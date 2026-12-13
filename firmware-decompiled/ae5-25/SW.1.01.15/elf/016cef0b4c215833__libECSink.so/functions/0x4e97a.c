// 功能：ECIntegration：启用 DownloadPhoneAppAudio。
// 名称：enableDownloadPhoneAppAudio
// 地址：0x4e97a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::enableDownloadPhoneAppAudio(bool, bool, bool, bool, bool) */

undefined4 __thiscall
ECIntegration::enableDownloadPhoneAppAudio
          (ECIntegration *this,bool param_1,bool param_2,bool param_3,bool param_4,bool param_5)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(**(int **)(this + 0x1f0) + 0xc0))
                    (*(undefined4 *)(this + 0x1f0),param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}
