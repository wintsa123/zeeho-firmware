// 功能：实现 WebRtcAecm_Process：解析输入并执行相应处理流程；调用 memcpy、WebRtc_available_read、VectorSignedToFloat、FUN_000439a8、WebRtc_MoveReadPtr，操作全局量 LAB_0002eda2、LAB_0002ee14，根据条件分支处理，包含循环遍历。
// 名称：WebRtcAecm_Process
// 地址：0x2ecd0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4
WebRtcAecm_Process(int *param_1,void *param_2,void *param_3,void *param_4,short param_5,
                  short param_6)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int extraout_r1;
  int iVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  void *pvVar8;
  undefined4 uVar9;
  short sVar10;
  int *__src;
  int iVar11;
  bool bVar12;
  uint in_fpscr;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  undefined1 *local_cc;
  undefined1 auStack_c8 [164];

  iVar4 = (int)param_5;
  if (param_1 != (int *)0x0) {
    if ((param_2 == (void *)0x0) || (param_4 == (void *)0x0)) {
      iVar4 = 0x2ee3;
    }
    else if ((short)param_1[0x54] == 0x2a) {
      if ((iVar4 == 0x50) || (iVar4 == 0xa0)) {
        if (param_6 < 0) {
          uVar9 = 0xffffffff;
          param_1[0x5e] = 0x2f44;
          param_6 = 0;
        }
        else if (param_6 < 0x1f5) {
          uVar9 = 0;
        }
        else {
          uVar9 = 0xffffffff;
          param_1[0x5e] = 0x2f44;
          param_6 = 500;
        }
        *(short *)((int)param_1 + 0x15a) = param_6 + 10;
        if (param_1[0x59] != 0) {
          sVar2 = *(short *)(param_1[0x5f] + 0x224);
          if (param_3 == (void *)0x0) {
            param_3 = param_2;
          }
          memcpy(param_4,param_3,iVar4 << 1);
          sVar3 = WebRtc_available_read(param_1[0x5d]);
          iVar4 = extraout_r1;
          if (param_1[0x5a] != 0) {
            sVar10 = (short)param_1[0x56] + 1;
            sVar1 = *(short *)((int)param_1 + 0x15a);
            iVar4 = (int)sVar1;
            *(short *)(param_1 + 0x56) = sVar10;
            if (*(short *)((int)param_1 + 0x152) == 0) {
              *(short *)((int)param_1 + 0x156) = sVar1;
              *(undefined2 *)(param_1 + 0x55) = 0;
            }
            iVar11 = *(short *)((int)param_1 + 0x156) - iVar4;
            if (iVar11 < 0) {
              iVar11 = -iVar11;
            }
            dVar13 = (double)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
            dVar14 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
            dVar14 = dVar14 * 0.2;
            if (dVar14 <= 8.0) {
              dVar14 = 8.0;
            }
            if (dVar13 < dVar14) {
              sVar5 = *(short *)((int)param_1 + 0x152) + 1;
              iVar11 = (uint)*(ushort *)(param_1 + 0x55) + iVar4;
            }
            else {
              sVar5 = 0;
            }
            *(short *)((int)param_1 + 0x152) = sVar5;
            if (dVar13 < dVar14) {
              *(short *)(param_1 + 0x55) = (short)iVar11;
            }
            iVar11 = FUN_000439a8((int)(param_5 / 0x50),(int)sVar2);
            iVar4 = (int)*(short *)((int)param_1 + 0x152);
            if (5 < iVar11 * iVar4) {
              uVar15 = FUN_000439a8((int)*(short *)(param_1[0x5f] + 0x224) *
                                    (int)(short)param_1[0x55] * 3,iVar4 * 0x28);
              iVar4 = (int)((ulonglong)uVar15 >> 0x20);
              iVar7 = (int)uVar15;
              param_1[0x5a] = 0;
              if (0x31 < iVar7) {
                iVar7 = 0x32;
              }
              *(short *)(param_1 + 2) = (short)iVar7;
            }
            if (iVar11 * sVar10 < 0x33) {
              if (param_1[0x5a] != 0) {
                return uVar9;
              }
            }
            else {
              iVar11 = (int)*(short *)(param_1[0x5f] + 0x224) * (int)sVar1 * 3;
              if (iVar11 < 2000) {
                iVar4 = (int)((ulonglong)((longlong)iVar11 * 0x66666667) >> 0x20);
                uVar6 = (undefined2)(iVar11 / 0x28);
              }
              else {
                uVar6 = 0x32;
              }
              *(undefined2 *)(param_1 + 2) = uVar6;
              param_1[0x5a] = 0;
            }
          }
          if ((short)param_1[2] != sVar3 / 0x50) {
            if (sVar3 / 0x50 <= (short)param_1[2]) {
              return uVar9;
            }
            iVar11 = param_1[0x5d];
            iVar4 = WebRtc_available_read(iVar11,iVar4,sVar3 * 0x66666667);
            WebRtc_MoveReadPtr(iVar11,(short)param_1[2] * -0x50 + iVar4);
          }
          param_1[0x59] = 0;
          return uVar9;
        }
        __src = param_1 + 4;
        iVar4 = 0;
        do {
          iVar11 = (int)(short)iVar4;
          if (param_5 / 0x50 <= iVar11) {
            return uVar9;
          }
          local_cc = (undefined1 *)0x0;
          sVar2 = WebRtc_available_read(param_1[0x5d]);
          if (sVar2 < 0x50) {
            memcpy(auStack_c8,__src,0xa0);
            local_cc = auStack_c8;
          }
          else {
            WebRtc_ReadBuffer(param_1[0x5d],&local_cc,auStack_c8,0x50);
            memcpy(__src,local_cc,0xa0);
          }
          if (iVar11 == 0) {
            bVar12 = *param_1 == 8000;
LAB_0002eda2:
            if (bVar12) {
              sVar2 = *(short *)((int)param_1 + 0x15a);
              sVar3 = WebRtc_available_read(param_1[0x5d]);
              sVar3 = *(short *)(param_1[0x5f] + 0x224) * sVar2 * 8 - sVar3;
              iVar11 = (int)sVar3;
              if (iVar11 < 0x50) {
                WebRtc_MoveReadPtr(param_1[0x5d],0x50);
                iVar11 = (int)(short)(sVar3 + 0x50);
              }
              iVar11 = iVar11 + (short)param_1[0x57] * 4;
              if (iVar11 < -4) {
                iVar7 = 0;
              }
              else {
                iVar7 = iVar11 / 5;
              }
              if (-5 < iVar11) {
                iVar7 = (int)(short)iVar7;
              }
              *(short *)(param_1 + 0x57) = (short)iVar7;
              sVar2 = (short)iVar7 - (short)param_1[3];
              if (sVar2 < 0xe1) {
                if (((0x5f < sVar2) || (param_1[3] < 1)) || (0xe0 < (short)param_1[0x5c]))
                goto LAB_0002ee14;
LAB_0002f020:
                iVar11 = param_1[0x58] + 1;
              }
              else {
                if (0x5f < (short)param_1[0x5c]) goto LAB_0002f020;
LAB_0002ee14:
                iVar11 = 0;
              }
              param_1[0x58] = iVar11;
              *(short *)(param_1 + 0x5c) = sVar2;
              if (0x19 < param_1[0x58]) {
                if (iVar7 < 0xa1) {
                  iVar7 = 0;
                }
                else {
                  iVar7 = iVar7 + -0xa0;
                }
                param_1[3] = iVar7;
              }
            }
          }
          else if (iVar11 == 1) {
            bVar12 = *param_1 == 16000;
            goto LAB_0002eda2;
          }
          iVar11 = iVar4 * 0xa0;
          if (param_3 == (void *)0x0) {
            pvVar8 = (void *)0x0;
          }
          else {
            pvVar8 = (void *)(iVar11 + (int)param_3);
          }
          iVar11 = WebRtcAecm_ProcessFrame
                             (param_1[0x5f],local_cc,(void *)((int)param_2 + iVar11),pvVar8,
                              (void *)((int)param_4 + iVar11));
          if (iVar11 == -1) {
            return 0xffffffff;
          }
          iVar4 = iVar4 + 1;
          __src = __src + 0x28;
        } while( true );
      }
      iVar4 = 0x2ee4;
    }
    else {
      iVar4 = 0x2ee2;
    }
    param_1[0x5e] = iVar4;
  }
  return 0xffffffff;
}
