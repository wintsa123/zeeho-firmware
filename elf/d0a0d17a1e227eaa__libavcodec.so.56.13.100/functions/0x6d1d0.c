// 功能：实现 avpriv_ac3_parse_header2：解析输入并执行相应处理流程；调用 av_mallocz、VectorSignedToFloat，操作全局量 DAT_003f23f0、DAT_003f23f4，根据条件分支处理，读写参数对象字段。
// 名称：avpriv_ac3_parse_header2
// 地址：0x6d1d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 avpriv_ac3_parse_header2(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint in_fpscr;
  double dVar18;
  double dVar19;
  double dVar20;

  puVar8 = (undefined4 *)*param_2;
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)av_mallocz(0x40);
    *param_2 = puVar8;
    if (puVar8 == (undefined4 *)0x0) {
      return 0xfffffff4;
    }
  }
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *puVar8 = 0;
  puVar8[1] = uVar2;
  puVar8[2] = uVar3;
  puVar8[3] = uVar4;
  puVar8[4] = 0;
  puVar8[5] = uVar2;
  puVar8[6] = uVar3;
  puVar8[7] = uVar4;
  puVar8[8] = 0;
  puVar8[9] = uVar2;
  puVar8[10] = uVar3;
  puVar8[0xb] = uVar4;
  puVar8[0xc] = 0;
  puVar8[0xd] = uVar2;
  puVar8[0xe] = uVar3;
  puVar8[0xf] = uVar4;
  uVar7 = param_1[2];
  iVar10 = *param_1;
  uVar11 = param_1[4];
  uVar6 = *(uint *)(iVar10 + (uVar7 >> 3));
  uVar17 = uVar7 + 0x10;
  if (uVar11 <= uVar7 + 0x10) {
    uVar17 = uVar11;
  }
  param_1[2] = uVar17;
  uVar6 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18
          ) << (uVar7 & 7);
  *(short *)puVar8 = (short)(uVar6 >> 0x10);
  if (uVar6 >> 0x10 != 0xb77) {
    return 0xfefcf3f6;
  }
  puVar12 = (uint *)(iVar10 + (uVar17 >> 3));
  uVar6 = uVar17 + 0x10;
  if (uVar11 <= uVar17 + 0x10) {
    uVar6 = uVar11;
  }
  puVar14 = (uint *)(iVar10 + (uVar6 >> 3));
  uVar7 = *puVar14;
  uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
           uVar7 >> 0x18) << (uVar6 & 7) & 0xffffff) >> 0x13;
  *(char *)((int)puVar8 + 5) = (char)uVar7;
  if (0x10 < uVar7) {
    return 0xfdfcf3f6;
  }
  puVar8[7] = 6;
  puVar8[5] = 6;
  puVar8[0xe] = 0;
  puVar8[4] = 5;
  if (uVar7 < 0xb) {
    uVar16 = *puVar12;
    param_1[2] = uVar6;
    uVar7 = uVar6 + 2;
    if (uVar11 <= uVar6 + 2) {
      uVar7 = uVar11;
    }
    *(short *)((int)puVar8 + 2) =
         (short)(((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                  uVar16 >> 0x18) << (uVar17 & 7)) >> 0x10);
    uVar17 = *puVar14;
    param_1[2] = uVar7;
    uVar17 = (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
             uVar17 >> 0x18) << (uVar6 & 7);
    *(byte *)(puVar8 + 1) = (byte)(uVar17 >> 0x1e);
    if (uVar17 >> 0x1e == 3) {
      return 0xfcfcf3f6;
    }
    uVar6 = *(uint *)(iVar10 + (uVar7 >> 3));
    uVar17 = uVar7 + 6;
    if (uVar11 <= uVar7 + 6) {
      uVar17 = uVar11;
    }
    param_1[2] = uVar17;
    uVar6 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18) << (uVar7 & 7);
    uVar7 = uVar6 >> 0x1a;
    if (0x97ffffff < uVar6) {
      return 0xfbfcf3f6;
    }
    uVar11 = param_1[4];
    uVar6 = uVar17 + 5;
    if (uVar11 <= uVar17 + 5) {
      uVar6 = uVar11;
    }
    param_1[2] = uVar6;
    uVar16 = *(uint *)(iVar10 + (uVar6 >> 3));
    uVar17 = uVar6 + 3;
    if (uVar11 <= uVar6 + 3) {
      uVar17 = uVar11;
    }
    param_1[2] = uVar17;
    *(byte *)((int)puVar8 + 6) =
         (byte)(((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                 uVar16 >> 0x18) << (uVar6 & 7)) >> 0x1d);
    uVar16 = *(uint *)(iVar10 + (uVar17 >> 3));
    uVar6 = uVar17 + 3;
    if (uVar11 <= uVar17 + 3) {
      uVar6 = uVar11;
    }
    param_1[2] = uVar6;
    uVar16 = (uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
             uVar16 >> 0x18) << (uVar17 & 7);
    uVar17 = uVar16 >> 0x1d;
    *(byte *)((int)puVar8 + 7) = (byte)(uVar16 >> 0x1d);
    if (uVar17 == 2) {
      uVar15 = uVar6 & 7;
      uVar16 = uVar6 + 2;
      uVar13 = *(uint *)(iVar10 + (uVar6 >> 3));
      uVar6 = uVar16;
      if (uVar11 <= uVar16) {
        uVar6 = uVar11;
      }
      param_1[2] = uVar6;
      puVar8[0xe] = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                     uVar13 >> 0x18) << uVar15) >> 0x1e;
    }
    else {
      if (uVar17 == 1) {
        uVar16 = 0;
      }
      else {
        uVar16 = uVar17 & 1;
      }
      if (uVar16 != 0) {
        uVar15 = uVar6 & 7;
        uVar16 = uVar6 + 2;
        uVar13 = *(uint *)(iVar10 + (uVar6 >> 3));
        uVar6 = uVar16;
        if (uVar11 <= uVar16) {
          uVar6 = uVar11;
        }
        param_1[2] = uVar6;
        puVar8[4] = (uint)(byte)(&DAT_003f23f0)
                                [((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                                   (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << uVar15) >> 0x1e
                                ];
      }
      if ((uVar17 & 4) != 0) {
        uVar13 = uVar6 & 7;
        uVar16 = uVar6 + 2;
        uVar15 = *(uint *)(iVar10 + (uVar6 >> 3));
        uVar6 = uVar16;
        if (uVar11 <= uVar16) {
          uVar6 = uVar11;
        }
        param_1[2] = uVar6;
        puVar8[5] = (uint)(byte)(&DAT_003f23f4)
                                [((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                                   (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << uVar13) >> 0x1e
                                ];
      }
    }
    uVar16 = uVar6;
    if ((int)uVar6 < (int)uVar11) {
      uVar16 = uVar6 + 1;
    }
    bVar1 = *(byte *)(iVar10 + (uVar6 >> 3));
    param_1[2] = uVar16;
    bVar5 = *(byte *)((int)puVar8 + 5);
    uVar6 = ((uint)bVar1 << (uVar6 & 7) & 0xff) >> 7;
    *(char *)(puVar8 + 2) = (char)uVar6;
    if (bVar5 < 8) {
      bVar5 = 8;
    }
    bVar5 = bVar5 - 8;
    *(byte *)(puVar8 + 8) = bVar5;
    *(short *)((int)puVar8 + 0x22) =
         (short)((int)(uint)*(ushort *)(&DAT_003f31b4 + (uint)*(byte *)(puVar8 + 1) * 2) >>
                (uint)bVar5);
    puVar8[9] = (int)((uint)*(ushort *)(&DAT_003f318c + ((int)uVar7 >> 1) * 2) * 1000) >>
                (uint)bVar5;
    *(char *)(puVar8 + 10) = (&DAT_003f328c)[uVar17] + (char)uVar6;
    *(undefined1 *)((int)puVar8 + 9) = 2;
    puVar8[3] = 0;
    *(short *)((int)puVar8 + 0x2a) =
         *(short *)(&DAT_003f3294 + (uVar7 * 3 + (uint)*(byte *)(puVar8 + 1)) * 2) << 1;
  }
  else {
    *(undefined2 *)((int)puVar8 + 2) = 0;
    uVar7 = *puVar12;
    uVar6 = uVar17 + 2;
    if (uVar11 <= uVar17 + 2) {
      uVar6 = uVar11;
    }
    param_1[2] = uVar6;
    uVar17 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << (uVar17 & 7);
    *(byte *)((int)puVar8 + 9) = (byte)(uVar17 >> 0x1e);
    if (uVar17 >> 0x1e == 3) {
      return 0xfafcf3f6;
    }
    uVar7 = *(uint *)(iVar10 + (uVar6 >> 3));
    uVar17 = uVar6 + 3;
    if (uVar11 <= uVar6 + 3) {
      uVar17 = uVar11;
    }
    param_1[2] = uVar17;
    puVar8[3] = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18) << (uVar6 & 7)) >> 0x1d;
    uVar7 = *(uint *)(iVar10 + (uVar17 >> 3));
    uVar6 = uVar17 + 0xb;
    if (uVar11 <= uVar17 + 0xb) {
      uVar6 = uVar11;
    }
    param_1[2] = uVar6;
    uVar7 = (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18) << (uVar17 & 7)) >> 0x15) * 2 + 2;
    *(short *)((int)puVar8 + 0x2a) = (short)uVar7;
    if (uVar7 < 7) {
      return 0xfbfcf3f6;
    }
    uVar16 = *(uint *)(iVar10 + (uVar6 >> 3));
    uVar17 = uVar6 + 2;
    if (uVar11 <= uVar6 + 2) {
      uVar17 = uVar11;
    }
    param_1[2] = uVar17;
    uVar6 = (uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
            uVar16 >> 0x18) << (uVar6 & 7);
    uVar16 = uVar6 >> 0x1e;
    *(byte *)(puVar8 + 1) = (byte)(uVar6 >> 0x1e);
    if (uVar16 == 3) {
      uVar16 = *(uint *)(iVar10 + (uVar17 >> 3));
      uVar6 = uVar17 + 2;
      if (uVar11 <= uVar17 + 2) {
        uVar6 = uVar11;
      }
      param_1[2] = uVar6;
      uVar17 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                uVar16 >> 0x18) << (uVar17 & 7)) >> 0x1e;
      if (uVar17 == 3) {
        return 0xfcfcf3f6;
      }
      dVar20 = 1536.0;
      *(undefined1 *)(puVar8 + 8) = 1;
      uVar9 = *(ushort *)(&DAT_003f31b4 + uVar17 * 2) >> 1;
      *(ushort *)((int)puVar8 + 0x22) = uVar9;
    }
    else {
      uVar13 = *(uint *)(iVar10 + (uVar17 >> 3));
      uVar6 = uVar17 + 2;
      if (uVar11 <= uVar17 + 2) {
        uVar6 = uVar11;
      }
      param_1[2] = uVar6;
      bVar5 = (&DAT_003f23f8)
              [((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                uVar13 >> 0x18) << (uVar17 & 7)) >> 0x1e];
      puVar8[7] = (uint)bVar5;
      dVar20 = (double)VectorSignedToFloat((uint)bVar5,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined1 *)(puVar8 + 8) = 0;
      uVar9 = *(ushort *)(&DAT_003f31b4 + uVar16 * 2);
      *(ushort *)((int)puVar8 + 0x22) = uVar9;
      dVar20 = dVar20 * 256.0;
    }
    uVar17 = *(uint *)(iVar10 + (uVar6 >> 3));
    uVar16 = uVar6 + 3;
    if (uVar11 <= uVar6 + 3) {
      uVar16 = uVar11;
    }
    uVar15 = uVar16 >> 3;
    uVar6 = (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
            uVar17 >> 0x18) << (uVar6 & 7);
    param_1[2] = uVar16;
    uVar13 = uVar16 & 7;
    if ((int)uVar16 < (int)uVar11) {
      uVar16 = uVar16 + 1;
    }
    uVar17 = uVar6 >> 0x1d;
    *(byte *)((int)puVar8 + 7) = (byte)(uVar6 >> 0x1d);
    bVar5 = *(byte *)(iVar10 + uVar15);
    param_1[2] = uVar16;
    uVar6 = ((uint)bVar5 << uVar13 & 0xff) >> 7;
    *(char *)(puVar8 + 2) = (char)uVar6;
    dVar18 = (double)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
    dVar19 = (double)VectorSignedToFloat((uint)uVar9,(byte)(in_fpscr >> 0x16) & 3);
    dVar20 = (dVar18 * 8.0 * dVar19) / dVar20;
    puVar8[9] = (uint)(0.0 < dVar20) * (int)(longlong)dVar20;
    *(char *)(puVar8 + 10) = (&DAT_003f328c)[uVar17] + (char)uVar6;
  }
  uVar9 = *(ushort *)(avpriv_ac3_channel_layout_tab + uVar17 * 2);
  if (uVar6 != 0) {
    uVar9 = uVar9 | 8;
  }
  puVar8[0xc] = (uint)uVar9;
  puVar8[0xd] = 0;
  return 0;
}
