// 功能：实现 WebRtcNsx_DataSynthesis：中止执行流程或报告断言失败；调用 WebRtcSpl_ComplexBitReverse、WebRtcSpl_ComplexIFFT、WebRtcSpl_Energy、__assert_fail、FUN_000439a8，使用字符串 "inst->energyIn > 0"，并访问全局量 DAT_000469a8，根据条件分支处理。
// 名称：WebRtcNsx_DataSynthesis
// 地址：0x33a40
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcNsx_DataSynthesis(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 *__dest;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  int local_41c;
  undefined1 auStack_418 [1024];

  iVar7 = 0;
  local_41c = 0;
  if (*(int *)(param_1 + 0x12a0) == 0) {
    (*WebRtcNsx_PrepareSpectrum)(param_1,auStack_418);
    WebRtcSpl_ComplexBitReverse(auStack_418,*(undefined4 *)(param_1 + 0xc38));
    uVar2 = WebRtcSpl_ComplexIFFT(auStack_418,*(undefined4 *)(param_1 + 0xc38),1);
    (*WebRtcNsx_Denormalize)(param_1,auStack_418,uVar2);
    if (((*(int *)(param_1 + 0xc40) == 1) && (200 < *(int *)(param_1 + 0x15ac))) &&
       (0 < *(int *)(param_1 + 0x3338))) {
      uVar3 = WebRtcSpl_Energy(param_1 + 0x2f38,(int)*(short *)(param_1 + 0xc28),&local_41c);
      if ((uVar3 & 0x7f800000) == 0 && local_41c == 0) {
        uVar6 = 8 - *(int *)(param_1 + 0x333c);
        if ((int)uVar6 < 0) {
          uVar3 = (int)uVar3 >> (*(int *)(param_1 + 0x333c) - 8U & 0xff);
        }
        else {
          uVar3 = uVar3 << (uVar6 & 0xff);
        }
      }
      else {
        *(int *)(param_1 + 0x3338) =
             *(int *)(param_1 + 0x3338) >> ((local_41c + 8) - *(int *)(param_1 + 0x333c) & 0xffU);
      }
      if (*(int *)(param_1 + 0x3338) < 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("inst->energyIn > 0","src/modules/audio_processing/ns/nsx_core.c",0x71b,
                      "WebRtcNsx_DataSynthesis");
      }
      sVar1 = FUN_000439a8(uVar3 + (*(int *)(param_1 + 0x3338) >> 1));
      uVar3 = (int)sVar1 & ~((int)sVar1 >> 0x1f);
      if (0xff < (int)uVar3) {
        uVar3 = 0x100;
      }
      iVar7 = (int)(short)((short)((int)*(short *)(&DAT_000469a8 + uVar3 * 2) *
                                   (int)(short)(0x4000 - *(short *)(param_1 + 0x15aa)) >> 0xe) +
                          (short)((int)*(short *)(*(int *)(param_1 + 0x510) + uVar3 * 2) *
                                  (int)*(short *)(param_1 + 0x15aa) >> 0xe));
    }
    else {
      iVar7 = 0x2000;
    }
    (*WebRtcNsx_SynthesisUpdate)(param_1,param_2,iVar7);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x2f34);
    __dest = (undefined2 *)(param_1 + 0x208);
    puVar5 = __dest;
    for (; iVar7 < iVar4; iVar7 = iVar7 + 1) {
      *(undefined2 *)(param_2 + iVar7 * 2) = *puVar5;
      puVar5 = puVar5 + 1;
    }
    memcpy(__dest,__dest + iVar4,(*(short *)(param_1 + 0xc28) - iVar4) * 2);
    WebRtcSpl_ZerosArrayW16
              (__dest + ((int)*(short *)(param_1 + 0xc28) - *(int *)(param_1 + 0x2f34)),
               (int)(short)*(int *)(param_1 + 0x2f34));
  }
  return;
}
