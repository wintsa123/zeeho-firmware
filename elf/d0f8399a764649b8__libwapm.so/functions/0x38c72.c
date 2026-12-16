// 功能：实现 InitializeHandle：中止执行流程或报告断言失败；调用 webrtc::EchoCancellationImpl::InitializeHandle、__assert_fail、WebRtcAec_InitAec、WebRtcAec_InitResampler、WebRtc_InitBuffer，使用字符串 "handle != NULL"，根据条件分支处理，读写参数对象字段。
// 名称：InitializeHandle
// 地址：0x38c72
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::InitializeHandle(void*) const */

undefined4 webrtc::EchoCancellationImpl::InitializeHandle(void *param_1)

{
  int iVar1;
  undefined4 *in_r1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;

  if (in_r1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/echo_cancellation_impl.cc",0x165,
                  "virtual int webrtc::EchoCancellationImpl::InitializeHandle(void*) const");
  }
  iVar1 = (**(code **)(**(int **)((int)param_1 + 0x20) + 0x1c))();
  iVar2 = *(int *)((int)param_1 + 0x2c);
  if (in_r1 != (undefined4 *)0x0) {
    if ((((iVar1 == 8000) || (iVar1 == 16000)) || (iVar1 == 32000)) &&
       (in_r1[1] = iVar1, iVar2 - 1U < 96000)) {
      in_r1[3] = iVar2;
      iVar2 = WebRtcAec_InitAec(in_r1[0x18],iVar1);
      if (((iVar2 != -1) && (iVar2 = WebRtcAec_InitResampler(in_r1[0x11],in_r1[3]), iVar2 != -1)) &&
         (iVar2 = WebRtc_InitBuffer(in_r1[0x16]), iVar2 != -1)) {
        WebRtc_MoveReadPtr(in_r1[0x16],0xffffffc0);
        *(undefined2 *)(in_r1 + 9) = 0x2a;
        if (in_r1[1] == 32000) {
          iVar1 = 16000;
        }
        in_r1[0xe] = 1;
        in_r1[0xf] = 1;
        fVar4 = (float)VectorSignedToFloat(in_r1[3],(byte)(in_fpscr >> 0x16) & 3);
        in_r1[0x15] = 0;
        in_r1[2] = iVar1;
        fVar5 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
        in_r1[0x12] = 0;
        *(undefined2 *)(in_r1 + 6) = 0;
        *in_r1 = 0;
        in_r1[7] = 0;
        *(undefined2 *)((int)in_r1 + 0x26) = 0;
        in_r1[10] = 0;
        in_r1[0xb] = 0;
        *(undefined2 *)((int)in_r1 + 0x32) = 0;
        in_r1[0xd] = 0;
        in_r1[8] = 0;
        *(undefined2 *)(in_r1 + 0x10) = 0;
        in_r1[0x13] = 0;
        in_r1[0x14] = 0;
        in_r1[4] = fVar4 / fVar5;
        iVar1 = WebRtcAec_set_config();
        if (iVar1 != -1) {
          return 0;
        }
      }
      uVar3 = 12000;
    }
    else {
      uVar3 = 0x2ee4;
    }
    in_r1[0x17] = uVar3;
  }
  return 0xffffffff;
}
