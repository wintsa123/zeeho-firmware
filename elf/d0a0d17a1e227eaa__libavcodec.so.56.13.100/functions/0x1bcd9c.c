// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "CABAC_MAX_BIN : %d "，并访问全局量 DAT_00a5c4c0，根据条件分支处理。
// 名称：FUN_001bcd9c
// 地址：0x1bcd9c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001bcd9c(int param_1)

{
  byte bVar1;
  sbyte sVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  bool bVar16;

  iVar8 = *(int *)(param_1 + 0x88);
  uVar5 = *(uint *)(iVar8 + 0xe4) -
          (uint)(byte)(&DAT_00a5c4c0)
                      [(uint)*(byte *)(iVar8 + 9) + (*(uint *)(iVar8 + 0xe4) & 0xc0) * 2];
  iVar9 = uVar5 * 0x20000 - *(int *)(iVar8 + 0xe0);
  uVar10 = iVar9 >> 0x1f;
  uVar12 = *(byte *)(iVar8 + 9) ^ uVar10;
  iVar7 = *(int *)(iVar8 + 0xe0) - (uVar5 * 0x20000 & uVar10);
  if (iVar9 < 0) {
    uVar5 = (uint)(byte)(&DAT_00a5c4c0)
                        [(uint)*(byte *)(iVar8 + 9) + (*(uint *)(iVar8 + 0xe4) & 0xc0) * 2];
  }
  *(int *)(iVar8 + 0xe0) = iVar7;
  uVar10 = uVar12 & 1;
  *(uint *)(iVar8 + 0xe4) = uVar5;
  *(undefined1 *)(iVar8 + 9) = (&DAT_00a5c740)[uVar12];
  sVar2 = (&DAT_00a5c2c0)[uVar5];
  uVar12 = iVar7 << sVar2;
  *(uint *)(iVar8 + 0xe0) = uVar12;
  *(uint *)(iVar8 + 0xe4) = uVar5 << sVar2;
  if ((uVar12 & 0xffff) == 0) {
    pbVar15 = *(byte **)(iVar8 + 0xf0);
    *(uint *)(iVar8 + 0xe0) =
         uVar12 + ((uint)*pbVar15 * 0x200 + (uint)pbVar15[1] * 2 + -0xffff <<
                  (7 - (byte)(&DAT_00a5c2c0)[(int)(uVar12 - 1 ^ uVar12) >> 0xf] & 0xff));
    if (pbVar15 < *(byte **)(iVar8 + 0xf4)) {
      *(byte **)(iVar8 + 0xf0) = pbVar15 + 2;
    }
  }
  if (uVar10 != 0) {
    iVar8 = *(int *)(param_1 + 0x88);
    uVar14 = *(uint *)(iVar8 + 0xe4) -
             (uint)(byte)(&DAT_00a5c4c0)
                         [(uint)*(byte *)(iVar8 + 10) + (*(uint *)(iVar8 + 0xe4) & 0xc0) * 2];
    uVar12 = uVar14 * 0x20000;
    iVar7 = uVar12 - *(int *)(iVar8 + 0xe0);
    uVar11 = iVar7 >> 0x1f;
    uVar13 = *(byte *)(iVar8 + 10) ^ uVar11;
    uVar5 = (uint)(byte)(&DAT_00a5c4c0)
                        [(uint)*(byte *)(iVar8 + 10) + (*(uint *)(iVar8 + 0xe4) & 0xc0) * 2];
    if (-1 < iVar7) {
      uVar5 = uVar14;
    }
    iVar7 = *(int *)(iVar8 + 0xe0) - (uVar12 & uVar11);
    *(uint *)(iVar8 + 0xe4) = uVar5;
    *(int *)(iVar8 + 0xe0) = iVar7;
    *(undefined1 *)(iVar8 + 10) = (&DAT_00a5c740)[uVar13];
    sVar2 = (&DAT_00a5c2c0)[uVar5];
    uVar12 = iVar7 << sVar2;
    *(uint *)(iVar8 + 0xe0) = uVar12;
    *(uint *)(iVar8 + 0xe4) = uVar5 << sVar2;
    if ((uVar12 & 0xffff) == 0) {
      pbVar15 = *(byte **)(iVar8 + 0xf0);
      bVar1 = pbVar15[1];
      bVar3 = *pbVar15;
      bVar16 = pbVar15 < *(byte **)(iVar8 + 0xf4);
      bVar4 = (&DAT_00a5c2c0)[(int)(uVar12 - 1 ^ uVar12) >> 0xf];
      if (bVar16) {
        pbVar15 = pbVar15 + 2;
      }
      if (bVar16) {
        *(byte **)(iVar8 + 0xf0) = pbVar15;
      }
      *(uint *)(iVar8 + 0xe0) =
           uVar12 + ((uint)bVar1 * 2 + (uint)bVar3 * 0x200 + -0xffff << (7 - bVar4 & 0xff));
    }
    if ((uVar13 & 1) != 0) {
      iVar9 = *(int *)(param_1 + 0x88);
      uVar5 = *(uint *)(iVar9 + 0xe4) -
              (uint)(byte)(&DAT_00a5c4c0)
                          [(uint)*(byte *)(iVar9 + 10) + (*(uint *)(iVar9 + 0xe4) & 0xc0) * 2];
      iVar7 = uVar5 * 0x20000 - *(int *)(iVar9 + 0xe0);
      uVar10 = iVar7 >> 0x1f;
      uVar12 = *(byte *)(iVar9 + 10) ^ uVar10;
      iVar8 = *(int *)(iVar9 + 0xe0) - (uVar5 * 0x20000 & uVar10);
      if (iVar7 < 0) {
        uVar5 = (uint)(byte)(&DAT_00a5c4c0)
                            [(uint)*(byte *)(iVar9 + 10) + (*(uint *)(iVar9 + 0xe4) & 0xc0) * 2];
      }
      *(int *)(iVar9 + 0xe0) = iVar8;
      *(uint *)(iVar9 + 0xe4) = uVar5;
      *(undefined1 *)(iVar9 + 10) = (&DAT_00a5c740)[uVar12];
      sVar2 = (&DAT_00a5c2c0)[uVar5];
      uVar10 = iVar8 << sVar2;
      *(uint *)(iVar9 + 0xe0) = uVar10;
      *(uint *)(iVar9 + 0xe4) = uVar5 << sVar2;
      if ((uVar10 & 0xffff) == 0) {
        pbVar15 = *(byte **)(iVar9 + 0xf0);
        *(uint *)(iVar9 + 0xe0) =
             uVar10 + ((uint)pbVar15[1] * 2 + (uint)*pbVar15 * 0x200 + -0xffff <<
                      (7 - (byte)(&DAT_00a5c2c0)[(int)(uVar10 - 1 ^ uVar10) >> 0xf] & 0xff));
        if (pbVar15 < *(byte **)(iVar9 + 0xf4)) {
          *(byte **)(iVar9 + 0xf0) = pbVar15 + 2;
        }
      }
      if ((uVar12 & 1) == 0) {
        uVar10 = 2;
      }
      else {
        iVar9 = *(int *)(param_1 + 0x88);
        uVar5 = *(uint *)(iVar9 + 0xe4) -
                (uint)(byte)(&DAT_00a5c4c0)
                            [(uint)*(byte *)(iVar9 + 10) + (*(uint *)(iVar9 + 0xe4) & 0xc0) * 2];
        iVar7 = uVar5 * 0x20000 - *(int *)(iVar9 + 0xe0);
        uVar10 = iVar7 >> 0x1f;
        uVar12 = *(byte *)(iVar9 + 10) ^ uVar10;
        iVar8 = *(int *)(iVar9 + 0xe0) - (uVar5 * 0x20000 & uVar10);
        if (iVar7 < 0) {
          uVar5 = (uint)(byte)(&DAT_00a5c4c0)
                              [(uint)*(byte *)(iVar9 + 10) + (*(uint *)(iVar9 + 0xe4) & 0xc0) * 2];
        }
        *(int *)(iVar9 + 0xe0) = iVar8;
        *(uint *)(iVar9 + 0xe4) = uVar5;
        *(undefined1 *)(iVar9 + 10) = (&DAT_00a5c740)[uVar12];
        sVar2 = (&DAT_00a5c2c0)[uVar5];
        uVar10 = iVar8 << sVar2;
        *(uint *)(iVar9 + 0xe0) = uVar10;
        *(uint *)(iVar9 + 0xe4) = uVar5 << sVar2;
        if ((uVar10 & 0xffff) == 0) {
          pbVar15 = *(byte **)(iVar9 + 0xf0);
          *(uint *)(iVar9 + 0xe0) =
               uVar10 + ((uint)pbVar15[1] * 2 + (uint)*pbVar15 * 0x200 + -0xffff <<
                        (7 - (byte)(&DAT_00a5c2c0)[(int)(uVar10 - 1 ^ uVar10) >> 0xf] & 0xff));
          if (pbVar15 < *(byte **)(iVar9 + 0xf4)) {
            *(byte **)(iVar9 + 0xf0) = pbVar15 + 2;
          }
        }
        if ((uVar12 & 1) == 0) {
          uVar10 = 3;
        }
        else {
          iVar9 = *(int *)(param_1 + 0x88);
          uVar5 = *(uint *)(iVar9 + 0xe4) -
                  (uint)(byte)(&DAT_00a5c4c0)
                              [(uint)*(byte *)(iVar9 + 10) + (*(uint *)(iVar9 + 0xe4) & 0xc0) * 2];
          iVar7 = uVar5 * 0x20000 - *(int *)(iVar9 + 0xe0);
          uVar10 = iVar7 >> 0x1f;
          uVar12 = *(byte *)(iVar9 + 10) ^ uVar10;
          iVar8 = *(int *)(iVar9 + 0xe0) - (uVar5 * 0x20000 & uVar10);
          if (iVar7 < 0) {
            uVar5 = (uint)(byte)(&DAT_00a5c4c0)
                                [(uint)*(byte *)(iVar9 + 10) + (*(uint *)(iVar9 + 0xe4) & 0xc0) * 2]
            ;
          }
          *(int *)(iVar9 + 0xe0) = iVar8;
          *(uint *)(iVar9 + 0xe4) = uVar5;
          *(undefined1 *)(iVar9 + 10) = (&DAT_00a5c740)[uVar12];
          sVar2 = (&DAT_00a5c2c0)[uVar5];
          uVar10 = iVar8 << sVar2;
          *(uint *)(iVar9 + 0xe0) = uVar10;
          *(uint *)(iVar9 + 0xe4) = uVar5 << sVar2;
          if ((uVar10 & 0xffff) == 0) {
            pbVar15 = *(byte **)(iVar9 + 0xf0);
            *(uint *)(iVar9 + 0xe0) =
                 uVar10 + ((uint)pbVar15[1] * 2 + (uint)*pbVar15 * 0x200 + -0xffff <<
                          (7 - (byte)(&DAT_00a5c2c0)[(int)(uVar10 - 1 ^ uVar10) >> 0xf] & 0xff));
            if (pbVar15 < *(byte **)(iVar9 + 0xf4)) {
              *(byte **)(iVar9 + 0xf0) = pbVar15 + 2;
            }
          }
          if ((uVar12 & 1) == 0) {
            uVar10 = 4;
          }
          else {
            iVar7 = *(int *)(param_1 + 0x88);
            uVar5 = 0;
            iVar9 = 0;
            iVar6 = *(int *)(iVar7 + 0xe0);
            iVar8 = *(int *)(iVar7 + 0xe4) * 0x20000;
            do {
              uVar12 = iVar6 * 2;
              uVar10 = uVar5 & 0xff;
              *(uint *)(iVar7 + 0xe0) = uVar12;
              if ((uVar12 & 0xffff) == 0) {
                pbVar15 = *(byte **)(iVar7 + 0xf0);
                uVar12 = (uVar12 + (uint)pbVar15[1] * 2 + (uint)*pbVar15 * 0x200) - 0xffff;
                *(uint *)(iVar7 + 0xe0) = uVar12;
                if (pbVar15 < *(byte **)(iVar7 + 0xf4)) {
                  *(byte **)(iVar7 + 0xf0) = pbVar15 + 2;
                }
              }
              iVar6 = uVar12 + *(int *)(iVar7 + 0xe4) * -0x20000;
              if ((int)uVar12 < iVar8) goto joined_r0x001bd01e;
              uVar5 = uVar5 + 1;
              iVar9 = iVar9 + (1 << uVar10);
              *(int *)(iVar7 + 0xe0) = iVar6;
            } while (uVar5 != 0x1f);
            av_log(*(undefined4 *)(param_1 + 4),0x10,"CABAC_MAX_BIN : %d\n");
            iVar7 = *(int *)(param_1 + 0x88);
            uVar5 = 0x1e;
            uVar12 = *(uint *)(iVar7 + 0xe0);
            iVar8 = *(int *)(iVar7 + 0xe4) << 0x11;
            do {
              uVar12 = uVar12 * 2;
              *(uint *)(iVar7 + 0xe0) = uVar12;
              if ((uVar12 & 0xffff) == 0) {
                pbVar15 = *(byte **)(iVar7 + 0xf0);
                uVar12 = (uVar12 + (uint)pbVar15[1] * 2 + (uint)*pbVar15 * 0x200) - 0xffff;
                *(uint *)(iVar7 + 0xe0) = uVar12;
                if (pbVar15 < *(byte **)(iVar7 + 0xf4)) {
                  *(byte **)(iVar7 + 0xf0) = pbVar15 + 2;
                }
              }
              if (iVar8 <= (int)uVar12) {
                uVar12 = uVar12 - iVar8;
                iVar9 = iVar9 + (1 << (uVar5 & 0xff));
                *(uint *)(iVar7 + 0xe0) = uVar12;
              }
joined_r0x001bd01e:
              bVar16 = uVar5 != 0;
              uVar5 = uVar5 - 1;
            } while (bVar16);
            uVar10 = iVar9 + 5;
          }
        }
      }
    }
  }
  return uVar10;
}
