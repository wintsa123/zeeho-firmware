// 功能：实现 WebRtcAgc_CalculateGainTable：中止执行流程或报告断言失败；调用 WebRtcSpl_DivW32W16ResW16、__assert_fail、WebRtcSpl_DivW32W16、FUN_00031abe、FUN_00031a78，使用字符串 "src/modules/audio_processing/agc/digital_agc.…"，并访问全局量 DAT_00045d16，根据条件分支处理。
// 名称：WebRtcAgc_CalculateGainTable
// 地址：0x31af8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4
WebRtcAgc_CalculateGainTable(int param_1,int param_2,int param_3,int param_4,short param_5)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;

  iVar8 = param_5 - param_3;
  sVar2 = WebRtcSpl_DivW32W16ResW16((short)((short)param_2 - param_5) * 2 + 1,3);
  iVar10 = (int)(short)(sVar2 + (param_5 - (short)param_3));
  if (iVar8 < iVar10) {
    iVar8 = iVar10;
  }
  WebRtcSpl_DivW32W16ResW16((short)iVar8 * 3 + 1,2);
  uVar3 = WebRtcSpl_DivW32W16ResW16(param_2 * 2 + 1,3);
  if (0x7f < (uVar3 & 0xffff)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","src/modules/audio_processing/agc/digital_agc.c",0x6f,
                  "WebRtcAgc_CalculateGainTable");
  }
  sVar2 = WebRtcSpl_DivW32W16ResW16((int)param_5 << 0xd,0x6054);
  iVar10 = WebRtcSpl_DivW32W16ResW16(1,3);
  iVar9 = 0;
  uVar1 = *(ushort *)(&DAT_00045d16 + uVar3 * 2);
  iVar11 = (uint)uVar1 * 0x14;
  do {
    iVar4 = WebRtcSpl_DivW32W16(iVar9 * 0x18152 + -0x18151,3);
    uVar5 = uVar3 * 0x4000 - iVar4;
    uVar7 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
    uVar12 = (uVar7 & 0x3fffffff) >> 0xe;
    if ((int)uVar5 < 0) {
      uVar13 = FUN_00031abe(uVar7);
      uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
      iVar4 = (int)uVar13;
      if (iVar4 < 0xf) {
        uVar7 = (uVar7 >> (0xfU - iVar4 & 0xff)) * 0x5c55;
        if (8 < iVar4) {
          uVar7 = uVar7 >> (iVar4 - 9U & 0xff);
          goto LAB_00031cf2;
        }
        uVar12 = 9 - iVar4;
        uVar5 = uVar5 >> (uVar12 & 0xff);
      }
      else {
        uVar7 = uVar7 * 0x5c55 >> 6;
LAB_00031cf2:
        uVar12 = 0;
      }
      if (uVar7 < uVar5) {
        uVar5 = uVar5 - uVar7 >> (8 - uVar12 & 0xff);
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = (uVar7 & 0x3fff) *
              ((uint)*(ushort *)(&DAT_00045d18 + uVar12 * 2) -
               (uint)*(ushort *)(&DAT_00045d16 + uVar12 * 2) & 0xffff) +
              (uint)*(ushort *)(&DAT_00045d16 + uVar12 * 2) * 0x4000 >> 8;
    }
    iVar4 = (uint)uVar1 * (int)(short)iVar8 * 0x40 - uVar3 * uVar5;
    if (iVar11 >> 8 < iVar4) {
      uVar13 = FUN_00031a78(iVar4);
    }
    else {
      uVar13 = FUN_00031a78(iVar11);
      uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),(int)uVar13 + 8);
    }
    uVar5 = (uint)uVar13;
    iVar4 = (int)((ulonglong)uVar13 >> 0x20) << (uVar5 & 0xff);
    if ((int)uVar5 < 8) {
      iVar6 = iVar11 >> (8 - uVar5 & 0xff);
    }
    else {
      iVar6 = iVar11 << (uVar5 - 8 & 0xff);
    }
    iVar6 = iVar6 >> 1;
    if (iVar4 < 0) {
      iVar6 = -iVar6;
    }
    iVar4 = FUN_000439a8(iVar4 + iVar6);
    if ((param_4 != 0) && ((short)iVar9 < (short)(sVar2 + 2))) {
      iVar4 = WebRtcSpl_DivW32W16(iVar9 * 0xc0a9 + (param_3 + iVar10) * -0x4000 + -0xc09f,0x14);
    }
    if (iVar4 < 0x9859) {
      uVar5 = iVar4 * 0xd49a + 0x2000 >> 0xe;
    }
    else {
      uVar5 = (iVar4 >> 1) * 0xd49a + 0x1000 >> 0xd;
    }
    uVar7 = (int)(uVar5 + 0x40000) >> 0xe;
    if ((int)(uVar5 << 0x12) < 0) {
      iVar4 = 0x4000 - ((int)((0x4000 - (uVar5 & 0x3fff)) * 0x26df) >> 0xd);
    }
    else {
      iVar4 = (int)((uVar5 & 0x3fff) * 0x1921) >> 0xd;
    }
    if ((int)uVar7 < 0xe) {
      iVar4 = iVar4 >> (0xe - uVar7 & 0xff);
    }
    else {
      iVar4 = iVar4 << (uVar7 - 0xe & 0xff);
    }
    *(int *)(param_1 + iVar9 * 4) = iVar4 + (1 << (uVar7 & 0xff));
    iVar9 = iVar9 + 1;
    if (iVar9 == 0x20) {
      return 0;
    }
  } while( true );
}
