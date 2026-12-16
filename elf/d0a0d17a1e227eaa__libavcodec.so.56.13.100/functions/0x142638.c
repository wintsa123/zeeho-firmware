// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_000a1fd0、FUN_00115b40、FUN_00115bf0，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_0002afc0，根据条件分支处理。
// 名称：FUN_00142638
// 地址：0x142638
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00142638(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;

  iVar10 = *param_2;
  iVar12 = *(int *)(iVar10 + 0x66c70);
  *(undefined4 *)(iVar10 + 0x66c80) = 0xffffffff;
  if (*(int *)(iVar10 + 0x1290) !=
      *(int *)(iVar10 + 0xea0) * 0xc + (0xc << (*(uint *)(iVar10 + 0xe88) & 0xff))) {
    av_log(0,0,"Assertion %s failed at %s:%d\n",
           "h->block_offset[15] == (4 * ((scan8[15] - scan8[0]) & 7) << h->pixel_shift) + 4 * h->linesize * ((scan8[15] - scan8[0]) >> 3)"
           ,"libavcodec/h264_slice.c",0x957);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(&DAT_0002afc0 + iVar10) == 0) {
    if (*(int *)(&DAT_0002afcc + iVar10) == 3) {
      iVar4 = *(int *)(*(int *)(iVar10 + 4) + 0x330);
      *(uint *)(iVar10 + 0x66c98) = (uint)(*(int *)(param_1 + 0x30) != 0x1c);
      if (-1 < iVar4 << 0x1e) goto LAB_00142852;
    }
    else {
      *(undefined4 *)(iVar10 + 0x66c98) = 1;
    }
  }
  else {
    *(undefined4 *)(iVar10 + 0x66c98) = 1;
    if ((-1 < *(int *)(*(int *)(iVar10 + 4) + 0x330) << 0x1e) &&
       (*(int *)(&DAT_0002afcc + iVar10) == 3)) {
LAB_00142852:
      if ((*(int *)(iVar10 + 0x524) != 0) &&
         (iVar4 = *(int *)(iVar10 + 0x66c88) * *(int *)(iVar10 + 0x66c7c) +
                  *(int *)(iVar10 + 0x66c78), -1 < iVar4)) {
        iVar3 = *(int *)(iVar10 + 0x66c90) + -1;
        if (iVar4 <= iVar3) {
          iVar3 = iVar4;
        }
        if ((iVar3 != 0) &&
           ((*(byte *)(*(int *)(iVar10 + 0x524) +
                      *(int *)(*(int *)(iVar10 + 0x504) + (iVar3 + 0x3fffffff) * 4)) & 0xfe) != 0x70
           )) {
          *(undefined4 *)(iVar10 + 0x520) = 1;
        }
      }
    }
  }
  if (*(int *)(iVar10 + 0x18a4) != 0) {
    uVar7 = *(uint *)(iVar10 + 0x4f0);
    if ((-uVar7 & 7) != 0) {
      uVar7 = uVar7 + (-uVar7 & 7);
      if (*(uint *)(iVar10 + 0x4f8) <= uVar7) {
        uVar7 = *(uint *)(iVar10 + 0x4f8);
      }
      *(uint *)(iVar10 + 0x4f0) = uVar7;
    }
    iVar3 = *(int *)(iVar10 + 0x4f4) - uVar7;
    iVar4 = iVar3 + 7;
    if (iVar4 < 0) {
      iVar4 = iVar3 + 0xe;
    }
    uVar6 = uVar7 & ~((int)uVar7 >> 0x20);
    if ((int)uVar7 < 0) {
      uVar6 = uVar7 + 7;
    }
    puVar11 = (uint *)(iVar10 + 0x66510);
    FUN_000a1fd0(puVar11,*(int *)(iVar10 + 0x4e8) + ((int)uVar6 >> 3),iVar4 >> 3);
    FUN_00115b40(iVar10);
LAB_001426fe:
    iVar4 = FUN_00115bf0(iVar10);
    do {
      if ((-1 < iVar4) && (FUN_001390b0(iVar10), *(int *)(&DAT_0002afc0 + iVar10) != 0)) {
        *(int *)(iVar10 + 0x66c74) = *(int *)(iVar10 + 0x66c74) + 1;
        iVar4 = FUN_00115bf0(iVar10);
        if (-1 < iVar4) {
          FUN_001390b0(iVar10);
        }
        *(int *)(iVar10 + 0x66c74) = *(int *)(iVar10 + 0x66c74) + -1;
      }
      iVar3 = *(int *)(iVar10 + 0x66514);
      iVar8 = iVar3 + -2;
      *(int *)(iVar10 + 0x66514) = iVar8;
      if ((int)*puVar11 < iVar8 * 0x20000) {
        uVar6 = iVar3 - 0x102U >> 0x1f;
        uVar7 = *puVar11 << uVar6;
        *puVar11 = uVar7;
        *(int *)(iVar10 + 0x66514) = iVar8 << uVar6;
        pbVar9 = *(byte **)(iVar10 + 0x66520);
        if ((uVar7 & 0xffff) == 0) {
          bVar1 = pbVar9[1];
          bVar2 = *pbVar9;
          pbVar5 = *(byte **)(iVar10 + 0x66524);
          if (pbVar9 < pbVar5) {
            pbVar9 = pbVar9 + 2;
            *(byte **)(iVar10 + 0x66520) = pbVar9;
          }
          *puVar11 = (uVar7 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200) - 0xffff;
          iVar3 = 0;
        }
        else {
          pbVar5 = *(byte **)(iVar10 + 0x66524);
          iVar3 = 0;
        }
      }
      else {
        pbVar9 = *(byte **)(iVar10 + 0x66520);
        pbVar5 = *(byte **)(iVar10 + 0x66524);
        iVar3 = (int)pbVar9 - *(int *)(iVar10 + 0x6651c);
      }
      if ((*(uint *)(iVar10 + 0xecc) & 0x4000) == 0) {
        if (pbVar9 <= pbVar5 + 2) goto LAB_00142738;
        av_log(*(undefined4 *)(iVar10 + 4),0x30,"bytestream overread %td\n",
               (int)pbVar5 - (int)pbVar9);
        pbVar9 = *(byte **)(iVar10 + 0x66520);
        pbVar5 = *(byte **)(iVar10 + 0x66524);
        if (-1 < iVar4) goto LAB_00142740;
LAB_001428c6:
        iVar4 = -0x41444e49;
        av_log(*(undefined4 *)(iVar10 + 4),0x10,"error while decoding MB %d %d, bytestream %td\n",
               *(undefined4 *)(iVar10 + 0x66c70),*(undefined4 *)(iVar10 + 0x66c74),
               (int)pbVar5 - (int)pbVar9);
        goto LAB_00142810;
      }
      if (pbVar5 + 2 < pbVar9) {
        FUN_000da118(iVar10 + 0x4fc,*(undefined4 *)(iVar10 + 0x66c78),
                     *(undefined4 *)(iVar10 + 0x66c7c),*(int *)(iVar10 + 0x66c70) + -1,
                     *(undefined4 *)(iVar10 + 0x66c74),0x70);
        if (*(int *)(iVar10 + 0x66c70) < iVar12) {
          return 0;
        }
        FUN_00140ce0(iVar10,iVar12,*(int *)(iVar10 + 0x66c70) + 1);
        return 0;
      }
LAB_00142738:
      if (iVar4 < 0) goto LAB_001428c6;
LAB_00142740:
      if (pbVar5 + 4 < pbVar9) goto LAB_001428c6;
      iVar4 = *(int *)(iVar10 + 0x66c70) + 1;
      *(int *)(iVar10 + 0x66c70) = iVar4;
      if (iVar4 < *(int *)(iVar10 + 0x66c88)) {
        iVar4 = *(int *)(iVar10 + 0x66c74);
      }
      else {
        FUN_00140ce0(iVar10,iVar12);
        *(undefined4 *)(iVar10 + 0x66c70) = 0;
        FUN_00141da8(iVar10);
        iVar12 = *(int *)(iVar10 + 0x66c74);
        iVar8 = *(int *)(&DAT_0002afc0 + iVar10);
        iVar4 = iVar12 + 1;
        *(int *)(iVar10 + 0x66c74) = iVar4;
        if (iVar8 != 0) goto code_r0x001429a6;
        if (*(int *)(&DAT_0002afcc + iVar10) != 3) {
          iVar4 = iVar12 + 2;
          *(int *)(iVar10 + 0x66c74) = iVar4;
        }
        iVar12 = 0;
      }
      if ((iVar3 != 0) || (*(int *)(iVar10 + 0x66c84) <= iVar4)) goto LAB_001429b8;
      iVar4 = FUN_00115bf0(iVar10);
    } while( true );
  }
  do {
    iVar4 = FUN_0011b858(iVar10);
    if (iVar4 < 0) {
LAB_001427f8:
      av_log(*(undefined4 *)(iVar10 + 4),0x10,"error while decoding MB %d %d\n",
             *(undefined4 *)(iVar10 + 0x66c70),*(undefined4 *)(iVar10 + 0x66c74));
LAB_00142810:
      FUN_000da118(iVar10 + 0x4fc,*(undefined4 *)(iVar10 + 0x66c78),
                   *(undefined4 *)(iVar10 + 0x66c7c),*(undefined4 *)(iVar10 + 0x66c70),
                   *(undefined4 *)(iVar10 + 0x66c74),0xe);
      return iVar4;
    }
    FUN_001390b0(iVar10);
    if (*(int *)(&DAT_0002afc0 + iVar10) != 0) {
      *(int *)(iVar10 + 0x66c74) = *(int *)(iVar10 + 0x66c74) + 1;
      iVar4 = FUN_0011b858(iVar10);
      if (iVar4 < 0) {
        *(int *)(iVar10 + 0x66c74) = *(int *)(iVar10 + 0x66c74) + -1;
        goto LAB_001427f8;
      }
      FUN_001390b0(iVar10);
      *(int *)(iVar10 + 0x66c74) = *(int *)(iVar10 + 0x66c74) + -1;
    }
    iVar4 = *(int *)(iVar10 + 0x66c70) + 1;
    *(int *)(iVar10 + 0x66c70) = iVar4;
    if (*(int *)(iVar10 + 0x66c88) <= iVar4) {
      FUN_00140ce0(iVar10,iVar12);
      *(undefined4 *)(iVar10 + 0x66c70) = 0;
      FUN_00141da8(iVar10);
      iVar12 = *(int *)(iVar10 + 0x66c74);
      iVar3 = *(int *)(&DAT_0002afc0 + iVar10);
      iVar4 = iVar12 + 1;
      *(int *)(iVar10 + 0x66c74) = iVar4;
      if (iVar3 == 0) {
        if (*(int *)(&DAT_0002afcc + iVar10) == 3) {
          iVar3 = *(int *)(iVar10 + 0x66c84);
        }
        else {
          iVar4 = iVar12 + 2;
          iVar3 = *(int *)(iVar10 + 0x66c84);
          *(int *)(iVar10 + 0x66c74) = iVar4;
        }
        iVar12 = 0;
        if (iVar3 <= iVar4) goto LAB_00142920;
      }
      else {
        iVar4 = iVar12 + 2;
        *(int *)(iVar10 + 0x66c74) = iVar4;
        if (*(int *)(iVar10 + 0x66c84) <= iVar4) {
LAB_00142920:
          if ((*(int *)(iVar10 + 0x4f4) == *(int *)(iVar10 + 0x4f0)) ||
             ((0 < *(int *)(iVar10 + 0x4f4) - *(int *)(iVar10 + 0x4f0) &&
              (-1 < *(int *)(*(int *)(iVar10 + 4) + 0x2b8) << 0xd)))) {
            FUN_000da118(iVar10 + 0x4fc,*(undefined4 *)(iVar10 + 0x66c78),
                         *(undefined4 *)(iVar10 + 0x66c7c),*(int *)(iVar10 + 0x66c70) + -1,iVar4,
                         0x70);
            return 0;
          }
          FUN_000da118(iVar10 + 0x4fc,*(undefined4 *)(iVar10 + 0x66c78),
                       *(undefined4 *)(iVar10 + 0x66c7c),*(undefined4 *)(iVar10 + 0x66c70),iVar4,
                       0x70);
          return -0x41444e49;
        }
        iVar12 = iVar4 * *(int *)(iVar10 + 0x66c8c) + *(int *)(iVar10 + 0x66c70);
        if ((uint)*(ushort *)(*(int *)(&DAT_0002afb0 + iVar10) + (iVar12 + 0x7fffffff) * 2) ==
            *(uint *)(&DAT_0002afac + iVar10)) {
          uVar7 = (*(uint *)(*(int *)(iVar10 + 0xc18) + (iVar12 + 0x3fffffff) * 4) & 0xff) >> 7;
        }
        else {
          iVar12 = iVar12 - *(int *)(iVar10 + 0x66c8c);
          if (*(uint *)(&DAT_0002afac + iVar10) ==
              (uint)*(ushort *)(*(int *)(&DAT_0002afb0 + iVar10) + iVar12 * 2)) {
            uVar7 = (*(uint *)(*(int *)(iVar10 + 0xc18) + iVar12 * 4) & 0xff) >> 7;
          }
          else {
            uVar7 = 0;
          }
        }
        iVar12 = 0;
        *(uint *)(&DAT_0002afc4 + iVar10) = uVar7;
        *(uint *)(&DAT_0002afc8 + iVar10) = uVar7;
      }
    }
  } while ((0 < *(int *)(iVar10 + 0x4f4) - *(int *)(iVar10 + 0x4f0)) ||
          (0 < *(int *)(iVar10 + 0x66c80)));
  if (*(int *)(iVar10 + 0x4f4) != *(int *)(iVar10 + 0x4f0)) {
    FUN_000da118(iVar10 + 0x4fc,*(undefined4 *)(iVar10 + 0x66c78),*(undefined4 *)(iVar10 + 0x66c7c),
                 *(int *)(iVar10 + 0x66c70),*(undefined4 *)(iVar10 + 0x66c74),0xe);
    return -0x41444e49;
  }
  FUN_000da118(iVar10 + 0x4fc,*(undefined4 *)(iVar10 + 0x66c78),*(undefined4 *)(iVar10 + 0x66c7c),
               *(int *)(iVar10 + 0x66c70) + -1,*(undefined4 *)(iVar10 + 0x66c74),0x70);
  if (*(int *)(iVar10 + 0x66c70) <= iVar12) {
    return 0;
  }
LAB_00142b28:
  FUN_00140ce0(iVar10,iVar12);
  return 0;
code_r0x001429a6:
  iVar4 = iVar12 + 2;
  *(int *)(iVar10 + 0x66c74) = iVar4;
  if (*(int *)(iVar10 + 0x66c84) <= iVar4) goto LAB_001429b4;
  iVar12 = iVar4 * *(int *)(iVar10 + 0x66c8c) + *(int *)(iVar10 + 0x66c70);
  if ((uint)*(ushort *)(*(int *)(&DAT_0002afb0 + iVar10) + (iVar12 + 0x7fffffff) * 2) ==
      *(uint *)(&DAT_0002afac + iVar10)) {
    uVar7 = (*(uint *)(*(int *)(iVar10 + 0xc18) + (iVar12 + 0x3fffffff) * 4) & 0xff) >> 7;
  }
  else {
    iVar12 = iVar12 - *(int *)(iVar10 + 0x66c8c);
    if (*(uint *)(&DAT_0002afac + iVar10) ==
        (uint)*(ushort *)(*(int *)(&DAT_0002afb0 + iVar10) + iVar12 * 2)) {
      uVar7 = (*(uint *)(*(int *)(iVar10 + 0xc18) + iVar12 * 4) & 0xff) >> 7;
    }
    else {
      uVar7 = 0;
    }
  }
  *(uint *)(&DAT_0002afc4 + iVar10) = uVar7;
  *(uint *)(&DAT_0002afc8 + iVar10) = uVar7;
  if (iVar3 != 0) goto LAB_001429b4;
  iVar12 = 0;
  goto LAB_001426fe;
LAB_001429b4:
  iVar12 = 0;
LAB_001429b8:
  FUN_000da118(iVar10 + 0x4fc,*(undefined4 *)(iVar10 + 0x66c78),*(undefined4 *)(iVar10 + 0x66c7c),
               *(int *)(iVar10 + 0x66c70) + -1,iVar4,0x70);
  if (*(int *)(iVar10 + 0x66c70) <= iVar12) {
    return 0;
  }
  goto LAB_00142b28;
}
