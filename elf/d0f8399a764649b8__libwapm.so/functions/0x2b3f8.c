// 功能：实现 WebRtcAec_Process：解析输入并执行相应处理流程；调用 WebRtcAec_GetSkew、VectorSignedToFloat、NAN、memcpy、FUN_000439a8，操作全局量 LAB_0002b412、LAB_0002b416，根据条件分支处理，包含循环遍历。
// 名称：WebRtcAec_Process
// 地址：0x2b3f8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcAec_Process(int param_1,void *param_2,int param_3,void *param_4,int param_5,short param_6,
                     short param_7,undefined4 param_8)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  undefined4 uVar12;
  double dVar13;
  double dVar14;
  void *local_cc;
  undefined1 auStack_c8 [164];

  iVar10 = (int)param_6;
  if (param_1 == 0) {
    return -1;
  }
  if ((param_2 == (void *)0x0) || (param_4 == (void *)0x0)) {
LAB_0002b412:
    uVar5 = 0x2ee3;
LAB_0002b416:
    *(undefined4 *)(param_1 + 0x5c) = uVar5;
    return -1;
  }
  if (*(short *)(param_1 + 0x24) != 0x2a) {
    uVar5 = 0x2ee2;
    goto LAB_0002b416;
  }
  if ((iVar10 != 0x50) && (iVar10 != 0xa0)) {
    uVar5 = 0x2ee4;
    goto LAB_0002b416;
  }
  if ((*(int *)(param_1 + 4) == 32000) && (param_3 == 0)) goto LAB_0002b412;
  if (param_7 < 0) {
    iVar7 = -1;
    *(undefined4 *)(param_1 + 0x5c) = 0x2f12;
    param_7 = 0;
  }
  else if (param_7 < 0x1f5) {
    iVar7 = 0;
  }
  else {
    iVar7 = -1;
    *(undefined4 *)(param_1 + 0x5c) = 0x2f12;
    param_7 = 500;
  }
  *(short *)(param_1 + 0x30) = param_7 + 10;
  if (*(short *)(param_1 + 0x1a) == 1) {
    if (*(int *)(param_1 + 0x48) < 0x19) {
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
    }
    else {
      iVar7 = WebRtcAec_GetSkew(*(undefined4 *)(param_1 + 0x44),param_8,param_1 + 0x54);
      fVar11 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      if (iVar7 == -1) {
        *(undefined4 *)(param_1 + 0x54) = 0;
      }
      if (iVar7 == -1) {
        *(undefined4 *)(param_1 + 0x5c) = 0x2f12;
      }
      fVar11 = *(float *)(param_1 + 0x54) / (fVar11 * *(float *)(param_1 + 0x10));
      *(float *)(param_1 + 0x54) = fVar11;
      uVar2 = in_fpscr & 0xfffffff;
      if (0.001 <= fVar11) {
        uVar5 = 1;
      }
      else {
        uVar2 = uVar2 | (uint)(fVar11 < -0.001) << 0x1f | (uint)(fVar11 == -0.001) << 0x1e;
        bVar1 = (byte)(uVar2 >> 0x18);
        if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar11)) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
      }
      uVar12 = 0xbf000000;
      *(undefined4 *)(param_1 + 0x4c) = uVar5;
      in_fpscr = uVar2 & 0xfffffff;
      if (-0.5 <= fVar11) {
        uVar12 = 0x3f800000;
        uVar2 = in_fpscr | (uint)(fVar11 < 1.0) << 0x1f | (uint)(fVar11 == 1.0) << 0x1e;
        in_fpscr = uVar2 | (uint)NAN(fVar11) << 0x1c;
        bVar1 = (byte)(uVar2 >> 0x18);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
        goto LAB_0002b480;
      }
      *(undefined4 *)(param_1 + 0x54) = uVar12;
    }
  }
LAB_0002b480:
  iVar9 = *(int *)(*(int *)(param_1 + 0x60) + 0x5cbc);
  if (*(int *)(param_1 + 0x38) != 0) {
    if (param_2 != param_4) {
      memcpy(param_4,param_2,iVar10 << 1);
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      sVar8 = *(short *)(param_1 + 0x2e) + 1;
      iVar10 = (int)*(short *)(param_1 + 0x30);
      *(short *)(param_1 + 0x2e) = sVar8;
      if (*(short *)(param_1 + 0x26) == 0) {
        *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      iVar3 = *(short *)(param_1 + 0x2c) - iVar10;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      dVar13 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      dVar14 = (double)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      dVar14 = dVar14 * 0.2;
      if (dVar14 <= 8.0) {
        dVar14 = 8.0;
      }
      if (dVar13 < dVar14) {
        sVar4 = *(short *)(param_1 + 0x26) + 1;
        iVar3 = *(int *)(param_1 + 0x28) + iVar10;
      }
      else {
        sVar4 = 0;
      }
      *(short *)(param_1 + 0x26) = sVar4;
      if (dVar13 < dVar14) {
        *(int *)(param_1 + 0x28) = iVar3;
      }
      iVar9 = FUN_000439a8((int)(param_6 / 0x50),iVar9);
      if (5 < iVar9 * *(short *)(param_1 + 0x26)) {
        iVar3 = FUN_000439a8(*(int *)(*(int *)(param_1 + 0x60) + 0x5cbc) * *(int *)(param_1 + 0x28)
                             * 0x18,(int)*(short *)(param_1 + 0x26) << 8);
        *(undefined4 *)(param_1 + 0x3c) = 0;
        if (0x3d < iVar3) {
          iVar3 = 0x3e;
        }
        *(int *)(param_1 + 0x1c) = iVar3;
      }
      if (iVar9 * sVar8 < 0x33) {
        if (*(int *)(param_1 + 0x3c) != 0) {
          return iVar7;
        }
      }
      else {
        iVar10 = iVar10 * *(int *)(*(int *)(param_1 + 0x60) + 0x5cbc) * 3;
        if (iVar10 < 0x9b0) {
          iVar10 = iVar10 / 0x28;
        }
        else {
          iVar10 = 0x3e;
        }
        *(int *)(param_1 + 0x1c) = iVar10;
        *(undefined4 *)(param_1 + 0x3c) = 0;
      }
    }
    iVar10 = *(int *)(*(int *)(param_1 + 0x60) + 0x5cb8);
    if (iVar10 < 0) {
      iVar10 = iVar10 + 0x3f;
    }
    iVar10 = (iVar10 >> 6) - *(int *)(param_1 + 0x1c);
    if (iVar10 == 0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      return iVar7;
    }
    if (iVar10 < 1) {
      return iVar7;
    }
    WebRtc_MoveReadPtr(*(undefined4 *)(*(int *)(param_1 + 0x60) + 0x5cb4),iVar10);
    WebRtc_MoveReadPtr(*(undefined4 *)(*(int *)(param_1 + 0x60) + 0x5cb0),iVar10);
    *(int *)(*(int *)(param_1 + 0x60) + 0x5cb8) =
         *(int *)(*(int *)(param_1 + 0x60) + 0x5cb8) + iVar10 * -0x40;
    *(undefined4 *)(param_1 + 0x38) = 0;
    return iVar7;
  }
  iVar10 = iVar9 * 0x50 +
           (iVar9 * *(short *)(param_1 + 0x30) * 8 - *(int *)(*(int *)(param_1 + 0x60) + 0x5cb8));
  if ((*(short *)(param_1 + 0x1a) == 1) && (*(int *)(param_1 + 0x4c) == 1)) {
    iVar10 = iVar10 + -1;
  }
  dVar14 = (double)VectorSignedToFloat((int)*(short *)(param_1 + 0x32),(byte)(in_fpscr >> 0x16) & 3)
  ;
  dVar13 = (double)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
  uVar6 = (uint)(short)(longlong)(dVar13 * 0.2 + dVar14 * 0.8);
  uVar2 = uVar6 & ~((int)uVar6 >> 0x1f);
  *(short *)(param_1 + 0x32) = (short)uVar2;
  iVar10 = uVar2 - *(int *)(param_1 + 0x20);
  if (iVar10 < 0xe1) {
    if (((0x5f < iVar10) || (*(int *)(param_1 + 0x20) < 1)) || (0xe0 < *(short *)(param_1 + 0x40)))
    goto LAB_0002b716;
  }
  else if (*(short *)(param_1 + 0x40) < 0x60) {
LAB_0002b716:
    iVar9 = 0;
    goto LAB_0002b718;
  }
  iVar9 = *(int *)(param_1 + 0x34) + 1;
LAB_0002b718:
  *(int *)(param_1 + 0x34) = iVar9;
  *(short *)(param_1 + 0x40) = (short)iVar10;
  if (0x19 < *(int *)(param_1 + 0x34)) {
    iVar10 = 0;
    if (0xa0 < (int)uVar6) {
      iVar10 = uVar2 - 0xa0;
    }
    *(int *)(param_1 + 0x20) = iVar10;
  }
  for (iVar10 = 0; (int)(short)iVar10 < (int)(param_6 / 0x50); iVar10 = iVar10 + 1) {
    local_cc = (void *)0x0;
    iVar3 = iVar10 * 0xa0;
    WebRtcAec_ProcessFrame
              (*(undefined4 *)(param_1 + 0x60),(void *)((int)param_2 + iVar3),param_3 + iVar3,
               *(undefined4 *)(param_1 + 0x20));
    iVar9 = WebRtc_available_read(*(undefined4 *)(*(int *)(param_1 + 0x60) + 0x1c));
    if (iVar9 < 0x50) {
      WebRtc_MoveReadPtr(*(undefined4 *)(*(int *)(param_1 + 0x60) + 0x1c),iVar9 + -0x50);
      if (*(int *)(param_1 + 4) == 32000) {
        WebRtc_MoveReadPtr(*(undefined4 *)(*(int *)(param_1 + 0x60) + 0x24),iVar9 + -0x50);
      }
    }
    WebRtc_ReadBuffer(*(undefined4 *)(*(int *)(param_1 + 0x60) + 0x1c),&local_cc,auStack_c8,0x50);
    memcpy((void *)((int)param_4 + iVar3),local_cc,0xa0);
    if (*(int *)(param_1 + 4) == 32000) {
      WebRtc_ReadBuffer(*(undefined4 *)(*(int *)(param_1 + 0x60) + 0x24),&local_cc,auStack_c8,0x50);
      memcpy((void *)(param_5 + iVar3),local_cc,0xa0);
    }
  }
  return iVar7;
}
