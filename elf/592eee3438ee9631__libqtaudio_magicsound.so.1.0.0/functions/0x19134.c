// 功能：实现 stop：清理、释放相关资源或注销对象；调用 QMagicsoundAudioOutput::stop、QMutexLocker::QMutexLocker、close、setError、setState，根据条件分支处理，返回处理结果。
// 名称：stop
// 地址：0x19134
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::stop() */

void QMagicsoundAudioOutput::stop(void)

{
  QMagicsoundAudioOutput *in_r0;
  QMutexLocker aQStack_14 [8];

  QMutexLocker::QMutexLocker(aQStack_14,(QBasicMutex *)(in_r0 + 0x60));
  in_r0[0x1e] = (QMagicsoundAudioOutput)0x0;
  if (*(int *)(in_r0 + 0x14) != 2) {
    close(in_r0);
    setError();
    setState();
  }
  FUN_00018cfc(aQStack_14);
  return;
}
