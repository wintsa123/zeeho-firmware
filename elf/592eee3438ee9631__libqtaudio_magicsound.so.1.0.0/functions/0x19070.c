// 功能：实现 processedUSecs：处理相关业务逻辑；调用 QMagicsoundAudioOutput::processedUSecs、QAudioFormat::channelCount、QAudioFormat::sampleSize、__aeabi_ldivmod、QAudioFormat::sampleRate，根据条件分支处理，返回处理结果。
// 名称：processedUSecs
// 地址：0x19070
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::processedUSecs() const */

void QMagicsoundAudioOutput::processedUSecs(void)

{
  longlong lVar1;
  int in_r0;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;

  iVar4 = *(int *)(in_r0 + 0x3c);
  lVar1 = (ulonglong)*(uint *)(in_r0 + 0x38) * 1000000;
  iVar2 = QAudioFormat::channelCount();
  iVar3 = QAudioFormat::sampleSize();
  if (iVar3 < 0) {
    iVar3 = iVar3 + 7;
  }
  iVar2 = iVar2 * (iVar3 >> 3);
  uVar5 = __aeabi_ldivmod((int)lVar1,iVar4 * 1000000 + (int)((ulonglong)lVar1 >> 0x20),iVar2,
                          iVar2 >> 0x1f);
  iVar2 = QAudioFormat::sampleRate();
  __aeabi_ldivmod((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),iVar2,iVar2 >> 0x1f);
  return;
}
