// 功能：实现 close：清理、释放相关资源或注销对象；调用 QMagicsoundAudioOutput::close、timerStop、audio::SPAudioTrack::destroy、operator_delete__，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：close
// 地址：0x18f62
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::close() */

void __thiscall QMagicsoundAudioOutput::close(QMagicsoundAudioOutput *this)

{
  timerStop(this);
  if ((*(SPAudioTrack **)(this + 100) != (SPAudioTrack *)0x0) &&
     (*(int *)(*(int *)(this + 0x4c) + 8) < 0)) {
    audio::SPAudioTrack::destroy(*(SPAudioTrack **)(this + 100));
    *(undefined4 *)(this + 100) = 0;
  }
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
    *(undefined4 *)(this + 0x18) = 0;
  }
  if ((this[0x1d] == (QMagicsoundAudioOutput)0x0) && (*(int **)(this + 8) != (int *)0x0)) {
    (**(code **)(**(int **)(this + 8) + 0x10))();
    *(undefined4 *)(this + 8) = 0;
  }
  this[0x1c] = (QMagicsoundAudioOutput)0x0;
  return;
}
