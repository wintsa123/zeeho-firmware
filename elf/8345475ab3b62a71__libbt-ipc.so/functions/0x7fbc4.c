// 功能：对 AEC 远端信号做线性插值重采样：按相位对输入样本加权生成输出，并维护历史样本与相位累加值。
// 名称：WebRtcAec_ResampleLinear
// 地址：0x7fbc4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_ResampleLinear(void*, short const*, int, float, short*, int*) */

void WebRtcAec_ResampleLinear
               (void *param_1,short *param_2,int param_3,float param_4,short *param_5,int *param_6)

{
  uint uVar1;
  byte bVar2;
  short *psVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  uint uVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;

  if (0xa0 < (uint)param_3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!(size < 0 || size > 2 * FRAME_LEN)",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/aec/aec_resampler.c"
                  ,0x55,
                  "void WebRtcAec_ResampleLinear(void*, const short int*, int, float, short int*, int*)"
                 );
  }
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("resampInst != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/aec/aec_resampler.c"
                  ,0x56,
                  "void WebRtcAec_ResampleLinear(void*, const short int*, int, float, short int*, int*)"
                 );
  }
  if (param_2 == (short *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("inspeech != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/aec/aec_resampler.c"
                  ,0x57,
                  "void WebRtcAec_ResampleLinear(void*, const short int*, int, float, short int*, int*)"
                 );
  }
  if (param_5 == (short *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("outspeech != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/aec/aec_resampler.c"
                  ,0x58,
                  "void WebRtcAec_ResampleLinear(void*, const short int*, int, float, short int*, int*)"
                 );
  }
  if (param_6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("size_out != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/aec/aec_resampler.c"
                  ,0x59,
                  "void WebRtcAec_ResampleLinear(void*, const short int*, int, float, short int*, int*)"
                 );
  }
  memcpy((void *)((int)param_1 + 0xa2),param_2,param_3 * 2);
  fVar8 = *(float *)((int)param_1 + 0x280);
  fVar11 = (param_4 + 1.0) * 0.0;
  fVar10 = fVar11 + fVar8;
  iVar9 = (int)fVar10;
  if (iVar9 < param_3) {
    psVar3 = param_5 + -1;
    iVar6 = 0;
    do {
      iVar5 = (int)*(short *)((int)param_1 + iVar9 * 2 + 0xa0);
      fVar12 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat(*(short *)((int)param_1 + iVar9 * 2 + 0xa2) - iVar5,
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar13 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      fVar13 = fVar13 + fVar11 * (fVar10 - fVar12);
      in_fpscr = in_fpscr & 0xfffffff;
      uVar1 = in_fpscr | (uint)(fVar13 < 32767.0) << 0x1f | (uint)(fVar13 == 32767.0) << 0x1e;
      uVar7 = uVar1 | (uint)NAN(fVar13) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) {
        if (-32768.0 <= fVar13) {
          sVar4 = (short)(int)fVar13;
        }
        else {
          sVar4 = -0x8000;
        }
      }
      else {
        sVar4 = 0x7fff;
        in_fpscr = uVar7;
      }
      iVar6 = iVar6 + 1;
      psVar3 = psVar3 + 1;
      *psVar3 = sVar4;
      fVar11 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar11 = fVar11 * (param_4 + 1.0);
      fVar10 = fVar8 + fVar11;
      iVar9 = (int)fVar10;
    } while (iVar9 < param_3);
  }
  else {
    iVar6 = 0;
  }
  fVar10 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  *param_6 = iVar6;
  *(float *)((int)param_1 + 0x280) = (fVar11 - fVar10) + fVar8;
  memmove(param_1,(void *)((int)param_1 + param_3 * 2),(0x140 - param_3) * 2);
  return;
}
