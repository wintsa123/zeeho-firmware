// 功能：实现 avpriv_aac_parse_header：解析输入并执行相应处理流程；调用 FUN_003e7a88，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：avpriv_aac_parse_header
// 地址：0x54870
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint avpriv_aac_parse_header(int *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;

  uVar4 = param_1[2];
  iVar6 = *param_1;
  uVar3 = param_1[4];
  uVar2 = *(uint *)(iVar6 + (uVar4 >> 3));
  uVar8 = uVar4 + 0xc;
  if (uVar3 <= uVar4 + 0xc) {
    uVar8 = uVar3;
  }
  if (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18)
      << (uVar4 & 7)) >> 0x14 == 0xfff) {
    uVar2 = uVar8 + 1;
    if (uVar3 <= uVar8 + 1) {
      uVar2 = uVar3;
    }
    uVar8 = uVar2 + 2;
    if (uVar3 <= uVar2 + 2) {
      uVar8 = uVar3;
    }
    param_1[2] = uVar8;
    uVar2 = uVar8 >> 3;
    uVar13 = uVar8 & 7;
    uVar4 = uVar8;
    if ((int)uVar8 < (int)uVar3) {
      uVar4 = uVar8 + 1;
    }
    bVar1 = *(byte *)(iVar6 + uVar2);
    if ((int)uVar8 < (int)uVar3) {
      uVar2 = uVar4 >> 3;
    }
    param_1[2] = uVar4;
    uVar12 = (uint)bVar1 << uVar13;
    if ((int)uVar8 < (int)uVar3) {
      uVar13 = uVar4 & 7;
    }
    uVar2 = *(uint *)(iVar6 + uVar2);
    uVar8 = uVar4 + 2;
    if (uVar3 <= uVar4 + 2) {
      uVar8 = uVar3;
    }
    param_1[2] = uVar8;
    uVar5 = *(uint *)(iVar6 + (uVar8 >> 3));
    uVar4 = uVar8 + 4;
    if (uVar3 <= uVar8 + 4) {
      uVar4 = uVar3;
    }
    param_1[2] = uVar4;
    uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18) << (uVar8 & 7);
    iVar7 = *(int *)(avpriv_mpeg4audio_sample_rates + (uVar5 >> 0x1c) * 4);
    if (iVar7 == 0) {
      uVar8 = 0xfcfcf3f6;
    }
    else {
      uVar9 = uVar4 + 1;
      if (uVar3 <= uVar4 + 1) {
        uVar9 = uVar3;
      }
      param_1[2] = uVar9;
      uVar8 = uVar9 + 3;
      if (uVar3 <= uVar9 + 3) {
        uVar8 = uVar3;
      }
      uVar10 = *(uint *)(iVar6 + (uVar9 >> 3));
      uVar4 = uVar8 + 1;
      if (uVar3 <= uVar8 + 1) {
        uVar4 = uVar3;
      }
      uVar8 = uVar4 + 1;
      if (uVar3 <= uVar4 + 1) {
        uVar8 = uVar3;
      }
      uVar4 = uVar8 + 1;
      if (uVar3 <= uVar8 + 1) {
        uVar4 = uVar3;
      }
      uVar8 = uVar4 + 1;
      if (uVar3 <= uVar4 + 1) {
        uVar8 = uVar3;
      }
      param_1[2] = uVar8;
      uVar11 = *(uint *)(iVar6 + (uVar8 >> 3));
      uVar4 = uVar8 + 0xd;
      if (uVar3 <= uVar8 + 0xd) {
        uVar4 = uVar3;
      }
      uVar11 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
               uVar11 >> 0x18) << (uVar8 & 7);
      if (uVar11 < 0x380000) {
        param_1[2] = uVar4;
      }
      uVar8 = uVar11 >> 0x13;
      if (uVar11 < 0x380000) {
        uVar8 = 0xfbfcf3f6;
      }
      else {
        uVar11 = uVar4 + 0xb;
        if (uVar3 <= uVar4 + 0xb) {
          uVar11 = uVar3;
        }
        param_1[2] = uVar11;
        uVar4 = *(uint *)(iVar6 + (uVar11 >> 3));
        if (uVar11 + 2 <= uVar3) {
          uVar3 = uVar11 + 2;
        }
        param_1[2] = uVar3;
        *(byte *)((int)param_2 + 0xd) =
             (byte)(((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                     uVar2 >> 0x18) << uVar13) >> 0x1e) + 1;
        *(byte *)((int)param_2 + 0xf) =
             (byte)(((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                     uVar10 >> 0x18) << (uVar9 & 7)) >> 0x1d);
        *(char *)(param_2 + 3) = (char)((uVar12 & 0xff) >> 7);
        iVar6 = (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                  uVar4 >> 0x18) << (uVar11 & 7)) >> 0x1e) + 1;
        *(char *)(param_2 + 4) = (char)iVar6;
        *(byte *)((int)param_2 + 0xe) = (byte)(uVar5 >> 0x1c);
        *param_2 = iVar7;
        param_2[1] = iVar6 * 0x400;
        iVar6 = FUN_003e7a88(uVar8 * iVar7 * 8);
        param_2[2] = iVar6;
      }
    }
  }
  else {
    param_1[2] = uVar8;
    uVar8 = 0xfefcf3f6;
  }
  return uVar8;
}
