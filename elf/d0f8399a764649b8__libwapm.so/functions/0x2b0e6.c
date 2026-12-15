// 功能：实现 WebRtcVad_FindMinimum：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "channel < NUM_CHANNELS"，并访问全局量 LAB_0002b160，根据条件分支处理。
// 名称：WebRtcVad_FindMinimum
// 地址：0x2b0e6
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcVad_FindMinimum(int param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  short *psVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  short *psVar9;
  undefined2 *puVar10;

  iVar5 = param_1 + (param_3 * 0x10 + 0x3e) * 2;
  iVar4 = iVar5 + 0xc0;
  if (5 < param_3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("channel < NUM_CHANNELS","src/common_audio/vad/vad_sp.c",0x4b,
                  "WebRtcVad_FindMinimum");
  }
  iVar6 = 0;
  psVar9 = (short *)(iVar5 + -2);
  do {
    psVar2 = psVar9 + 1;
    if (*psVar2 == 100) {
      iVar8 = iVar6;
      puVar7 = (undefined2 *)(iVar5 + 0xc2 + iVar6 * 2);
      psVar9 = psVar9 + 2;
      do {
        *(undefined2 *)(iVar4 + iVar8 * 2) = *puVar7;
        *(short *)(iVar5 + iVar8 * 2) = *psVar9;
        iVar8 = iVar8 + 1;
        puVar7 = puVar7 + 1;
        psVar9 = psVar9 + 1;
      } while (iVar8 != 0x10);
      *(undefined2 *)(iVar5 + 0x1e) = 0x65;
      *(undefined2 *)(iVar5 + 0xde) = 10000;
    }
    else {
      *psVar2 = *psVar2 + 1;
    }
    iVar6 = iVar6 + 1;
    psVar9 = psVar2;
  } while (iVar6 != 0x10);
  if (param_2 < *(short *)(iVar5 + 0xce)) {
    if (param_2 < *(short *)(iVar5 + 0xc6)) {
      if (param_2 < *(short *)(iVar5 + 0xc2)) {
        if (param_2 < *(short *)(param_1 + param_3 * 0x20 + 0x13c)) {
          iVar6 = 0;
        }
        else {
          iVar6 = 1;
        }
      }
      else if (param_2 < *(short *)(iVar5 + 0xc4)) {
        iVar6 = 2;
      }
      else {
        iVar6 = 3;
      }
    }
    else if (param_2 < *(short *)(iVar5 + 0xca)) {
      if (param_2 < *(short *)(iVar5 + 200)) {
        iVar6 = 4;
      }
      else {
        iVar6 = 5;
      }
    }
    else if (param_2 < *(short *)(iVar5 + 0xcc)) {
      iVar6 = 6;
    }
    else {
      iVar6 = 7;
    }
    goto LAB_0002b160;
  }
  if (param_2 < *(short *)(iVar5 + 0xde)) {
    if (param_2 < *(short *)(iVar5 + 0xd6)) {
      if (param_2 < *(short *)(iVar5 + 0xd2)) {
        if (param_2 < *(short *)(iVar5 + 0xd0)) {
          iVar6 = 8;
        }
        else {
          iVar6 = 9;
        }
      }
      else if (param_2 < *(short *)(iVar5 + 0xd4)) {
        iVar6 = 10;
      }
      else {
        iVar6 = 0xb;
      }
LAB_0002b160:
      puVar7 = (undefined2 *)(iVar5 + 0xde);
      puVar10 = (undefined2 *)(iVar5 + 0x1e);
      do {
        puVar1 = puVar7 + -1;
        *puVar7 = *puVar1;
        *puVar10 = puVar10[-1];
        puVar7 = puVar1;
        puVar10 = puVar10 + -1;
      } while ((undefined2 *)(iVar4 + iVar6 * 2) != puVar1);
    }
    else {
      if (param_2 < *(short *)(iVar5 + 0xda)) {
        if (param_2 < *(short *)(iVar5 + 0xd8)) {
          iVar6 = 0xc;
        }
        else {
          iVar6 = 0xd;
        }
        goto LAB_0002b160;
      }
      if (param_2 < *(short *)(iVar5 + 0xdc)) {
        iVar6 = 0xe;
        goto LAB_0002b160;
      }
      iVar6 = 0xf;
    }
    *(short *)(iVar4 + iVar6 * 2) = (short)param_2;
    *(undefined2 *)(iVar5 + iVar6 * 2) = 1;
  }
  if (*(int *)(param_1 + 0x74) < 3) {
    if (*(int *)(param_1 + 0x74) < 1) {
      iVar4 = 0x640;
      iVar5 = 0;
      goto LAB_0002b25e;
    }
    sVar3 = *(short *)(param_1 + param_3 * 0x20 + 0x13c);
  }
  else {
    sVar3 = *(short *)(iVar5 + 0xc4);
  }
  iVar4 = (int)sVar3;
  iVar5 = 0x1999;
  if (*(short *)(param_1 + param_3 * 2 + 0x1fc) <= iVar4) {
    iVar5 = 0x7eb7;
  }
LAB_0002b25e:
  param_1 = param_1 + param_3 * 2;
  iVar6 = (int)*(short *)(param_1 + 0x1fc);
  *(short *)(param_1 + 0x1fc) =
       (short)((iVar4 * (0x7fffU - iVar5 & 0xffff) + iVar5 * iVar6 + iVar6 + 0x4000) * 2 >> 0x10);
  return;
}
