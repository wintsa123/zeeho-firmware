// 功能：实现 InterleaveTo：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::InterleaveTo、FUN_00037a5e、memcpy、__assert_fail，使用字符串 "data_ == frame->_payloadData"，并访问全局量 LAB_00037e2c，根据条件分支处理。
// 名称：InterleaveTo
// 地址：0x37e08
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::InterleaveTo(webrtc::AudioFrame*, bool) const */

void __thiscall
webrtc::AudioBuffer::InterleaveTo(AudioBuffer *this,AudioFrame *param_1,bool param_2)

{
  char *__assertion;
  undefined2 *puVar1;
  void *__src;
  undefined2 *puVar2;
  AudioFrame *pAVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = *(uint *)(this + 8);
  if ((byte)param_1[0x1e14] == uVar6) {
    uVar4 = (uint)*(ushort *)(param_1 + 0x1e0c);
    if (uVar4 == *(uint *)(this + 0x18)) {
      *(undefined4 *)(param_1 + 0x1e1c) = *(undefined4 *)(this + 0x24);
      if (param_2) {
        if (uVar6 == 1) {
          if (this[0x14] != (AudioBuffer)0x0) {
            __src = (void *)FUN_00037a5e(*(undefined4 *)(this + 0x30),0);
            memcpy(param_1 + 0xc,__src,uVar4 << 1);
            return;
          }
          if (*(AudioFrame **)(this + 0x2c) != param_1 + 0xc) {
            uVar6 = 0xee;
            __assertion = "data_ == frame->_payloadData";
            goto LAB_00037e2c;
          }
        }
        else {
          for (uVar5 = 0; uVar6 != uVar5; uVar5 = uVar5 + 1) {
            puVar1 = (undefined2 *)FUN_00037a5e(*(undefined4 *)(this + 0x30),uVar5);
            pAVar3 = param_1 + uVar5 * 2;
            puVar2 = puVar1 + uVar4;
            for (; puVar1 != puVar2; puVar1 = puVar1 + 1) {
              *(undefined2 *)(pAVar3 + 0xc) = *puVar1;
              pAVar3 = pAVar3 + uVar6 * 2;
            }
          }
        }
      }
      return;
    }
    uVar6 = 0xe0;
    __assertion = "frame->_payloadDataLengthInSamples == samples_per_channel_";
  }
  else {
    uVar6 = 0xdf;
    __assertion = "frame->_audioChannel == num_channels_";
  }
LAB_00037e2c:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/modules/audio_processing/audio_buffer.cc",uVar6,
                "void webrtc::AudioBuffer::InterleaveTo(webrtc::AudioFrame*, bool) const");
}
