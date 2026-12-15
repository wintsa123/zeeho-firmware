// 功能：实现 resample：处理相关业务逻辑；调用 audio_converter::AudioStreamResampler::resample、__android_log_print、__aeabi_uidiv、av_rescale_rnd、buffer，使用字符串 "ASResampler"，根据条件分支处理，返回处理结果。
// 名称：resample
// 地址：0x116a0
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

/* audio_converter::AudioStreamResampler::resample(unsigned char*, unsigned int, unsigned char*,
   unsigned int) */

int __thiscall
audio_converter::AudioStreamResampler::resample
          (AudioStreamResampler *this,uchar *param_1,uint param_2,uchar *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uchar *local_28;
  uchar *local_24;

  puVar3 = *(undefined4 **)this;
  iVar5 = puVar3[10];
  local_28 = param_3;
  local_24 = param_1;
  if ((((iVar5 == 0) || (param_1 == (uchar *)0x0)) || (param_3 == (uchar *)0x0)) ||
     ((param_2 == 0 || (param_4 == 0)))) {
    __android_log_print(6,"ASResampler","bad param\n");
    iVar5 = -1;
  }
  else {
    uVar1 = __aeabi_uidiv(param_2,puVar3[8] * puVar3[6]);
    iVar2 = av_rescale_rnd(uVar1,0,puVar3[3],0,*puVar3,0,3);
    uVar4 = iVar2 * puVar3[9] * puVar3[7];
    if (param_4 < uVar4) {
      __android_log_print(3,"ASResampler","inDelaySampleCnt=%zu, inSampleCntPerChn=%zu\n",0,uVar1);
      __android_log_print(6,"ASResampler","out buffer(%zu/%zu) is too small\n",param_4,uVar4);
      iVar5 = 0;
    }
    else {
      iVar5 = swr_convert(iVar5,&local_28,iVar2,&local_24,uVar1);
      iVar5 = *(int *)(*(int *)this + 0x1c) * *(int *)(*(int *)this + 0x24) * iVar5;
    }
  }
  return iVar5;
}
