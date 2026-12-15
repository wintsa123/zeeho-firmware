// 功能：实现 WebRtcNsx_CalcParametricNoiseEstimate：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "freq_index >= 0"，并访问全局量 DAT_00045f66，根据条件分支处理。
// 名称：WebRtcNsx_CalcParametricNoiseEstimate
// 地址：0x32aa4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcNsx_CalcParametricNoiseEstimate
               (int param_1,short param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  char *__assertion;
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (param_4 < 0) {
    uVar1 = 0x2c5;
    __assertion = "freq_index >= 0";
  }
  else {
    if (param_4 < 0x81) {
      uVar1 = param_3 - ((int)*(short *)(&DAT_00045f66 + param_4 * 2) * (int)param_2 >> 0xf);
      iVar2 = uVar1 + (*(int *)(param_1 + 0x129c) - *(int *)(param_1 + 0xc38)) * 0x800;
      if (0 < iVar2) {
        uVar3 = iVar2 * 0x20 >> 0x10;
        if ((int)(uVar1 * 0x200000) < 0) {
          iVar2 = 0x800 - ((int)((0x800 - (uVar1 & 0x7ff) & 0xffff) * 0x4dc) >> 10);
        }
        else {
          iVar2 = (short)(uVar1 & 0x7ff) * 0x324 >> 10;
        }
        if ((int)uVar3 < 0xb) {
          iVar2 = iVar2 >> (0xb - uVar3 & 0xff);
        }
        else {
          iVar2 = iVar2 << (uVar3 - 0xb & 0xff);
        }
        iVar2 = iVar2 + (1 << (uVar3 & 0xff));
        *param_6 = iVar2;
        *param_5 = *(int *)(param_1 + 0x15ac) * iVar2 + iVar2;
      }
      return;
    }
    uVar1 = 0x2c6;
    __assertion = "freq_index < 129";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/modules/audio_processing/ns/nsx_core.c",uVar1,
                "WebRtcNsx_CalcParametricNoiseEstimate");
}
