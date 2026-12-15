// 功能：调整主音轨档位音量的对外封装：以 AudioTag=0 转发到 changeCurTrackVolume。
// 名称：changeMainTrackStepVolume
// 地址：0x43aa8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::changeMainTrackStepVolume(bool, QString&, unsigned char&) */

void __thiscall
AudioControl::changeMainTrackStepVolume
          (AudioControl *this,bool param_1,QString *param_2,uchar *param_3)

{
  AudioControlPrivate::changeCurTrackVolume
            (*(AudioControlPrivate **)(this + 8),0,param_1,param_2,param_3,param_1,param_2);
  return;
}
