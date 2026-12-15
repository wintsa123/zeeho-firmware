// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0007cfe0、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0004e9d2，根据条件分支处理。
// 名称：FUN_0004e6f4
// 地址：0x4e6f4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e6f4(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;

  iVar13 = param_2[0x12];
  iVar10 = *(int *)(param_1 + 0x2c);
  param_3 = param_3 * iVar13;
  iVar5 = FUN_0007cfe0(param_3,param_4);
  iVar13 = FUN_0007cfe0(iVar13 + param_3,param_4);
  if (*(int *)(iVar10 + 0x34) == 0) {
    if (*(int *)(iVar10 + 0x20) == 3) {
      if (iVar5 < iVar13) {
        iVar8 = param_2[0x11];
        iVar9 = *(byte *)(iVar10 + 0x2d) - 3;
        iVar7 = *(byte *)(iVar10 + 0x2e) - 3;
        iVar12 = *(byte *)(iVar10 + 0x2f) - 3;
        do {
          while( true ) {
            if (0 < iVar8) break;
LAB_0004e9d2:
            iVar5 = iVar5 + 1;
            if (iVar13 == iVar5) {
              return 0;
            }
          }
          iVar11 = 0;
          iVar14 = *param_2 + param_2[8] * iVar5 + 3;
          do {
            while( true ) {
              uVar6 = (int)(*(int *)(iVar10 + 8) *
                            ((uint)*(byte *)(iVar14 + iVar9) - (uint)*(byte *)(iVar10 + 0x4c)) +
                            (uint)*(byte *)(iVar10 + 0x4c) * 0x10000 + 0x8000) >> 0x10;
              if ((uVar6 & 0xffffff00) != 0) {
                uVar6 = (int)-uVar6 >> 0x1f;
              }
              *(char *)(iVar14 + iVar9) = (char)uVar6;
              uVar6 = (int)(*(int *)(iVar10 + 8) *
                            ((uint)*(byte *)(iVar14 + iVar7) - (uint)*(byte *)(iVar10 + 0x4d)) +
                            (uint)*(byte *)(iVar10 + 0x4d) * 0x10000 + 0x8000) >> 0x10;
              if ((uVar6 & 0xffffff00) != 0) {
                uVar6 = (int)-uVar6 >> 0x1f;
              }
              *(char *)(iVar14 + iVar7) = (char)uVar6;
              iVar8 = *(int *)(iVar10 + 8) *
                      ((uint)*(byte *)(iVar14 + iVar12) - (uint)*(byte *)(iVar10 + 0x4e)) +
                      (uint)*(byte *)(iVar10 + 0x4e) * 0x10000 + 0x8000;
              uVar6 = iVar8 >> 0x10;
              if ((uVar6 & 0xffffff00) == 0) break;
              iVar11 = iVar11 + 1;
              *(char *)(iVar14 + iVar12) = (char)((int)-uVar6 >> 0x1f);
              iVar8 = param_2[0x11];
              iVar14 = iVar14 + 3;
              if (iVar8 <= iVar11) goto LAB_0004e9d2;
            }
            *(char *)(iVar14 + iVar12) = (char)((uint)iVar8 >> 0x10);
            iVar11 = iVar11 + 1;
            iVar8 = param_2[0x11];
            iVar14 = iVar14 + 3;
          } while (iVar11 < iVar8);
          iVar5 = iVar5 + 1;
          if (iVar13 == iVar5) {
            return 0;
          }
        } while( true );
      }
    }
    else {
      if (*(int *)(iVar10 + 0x20) != 4) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavfilter/vf_fade.c",0xbe);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      bVar1 = *(byte *)(iVar10 + 0x2d);
      bVar2 = *(byte *)(iVar10 + 0x2e);
      bVar3 = *(byte *)(iVar10 + 0x2f);
      if (iVar5 < iVar13) {
        iVar12 = param_2[0x11];
        do {
          while (iVar8 = param_2[8] * iVar5 + *param_2, iVar12 < 1) {
LAB_0004e8f4:
            iVar5 = iVar5 + 1;
            if (iVar13 == iVar5) {
              return 0;
            }
          }
          iVar9 = iVar8 + (uint)bVar1;
          iVar11 = iVar8 + (uint)bVar2;
          iVar8 = iVar8 + (uint)bVar3;
          iVar7 = 0;
          do {
            while( true ) {
              uVar6 = (int)(*(int *)(iVar10 + 8) *
                            ((uint)*(byte *)(iVar9 + iVar7 * 4) - (uint)*(byte *)(iVar10 + 0x4c)) +
                            (uint)*(byte *)(iVar10 + 0x4c) * 0x10000 + 0x8000) >> 0x10;
              if ((uVar6 & 0xffffff00) != 0) {
                uVar6 = (int)-uVar6 >> 0x1f;
              }
              *(char *)(iVar9 + iVar7 * 4) = (char)uVar6;
              uVar6 = (int)(*(int *)(iVar10 + 8) *
                            ((uint)*(byte *)(iVar11 + iVar7 * 4) - (uint)*(byte *)(iVar10 + 0x4d)) +
                            (uint)*(byte *)(iVar10 + 0x4d) * 0x10000 + 0x8000) >> 0x10;
              if ((uVar6 & 0xffffff00) != 0) {
                uVar6 = (int)-uVar6 >> 0x1f;
              }
              *(char *)(iVar11 + iVar7 * 4) = (char)uVar6;
              iVar12 = *(int *)(iVar10 + 8) *
                       ((uint)*(byte *)(iVar8 + iVar7 * 4) - (uint)*(byte *)(iVar10 + 0x4e)) +
                       (uint)*(byte *)(iVar10 + 0x4e) * 0x10000 + 0x8000;
              uVar6 = iVar12 >> 0x10;
              if ((uVar6 & 0xffffff00) == 0) break;
              *(char *)(iVar8 + iVar7 * 4) = (char)((int)-uVar6 >> 0x1f);
              iVar12 = param_2[0x11];
              iVar7 = iVar7 + 1;
              if (iVar12 <= iVar7) goto LAB_0004e8f4;
            }
            *(char *)(iVar8 + iVar7 * 4) = (char)((uint)iVar12 >> 0x10);
            iVar7 = iVar7 + 1;
            iVar12 = param_2[0x11];
          } while (iVar7 < iVar12);
          iVar5 = iVar5 + 1;
          if (iVar13 == iVar5) {
            return 0;
          }
        } while( true );
      }
    }
  }
  else {
    bVar1 = *(byte *)(iVar10 + 0x2d);
    bVar2 = *(byte *)(iVar10 + 0x2f);
    bVar3 = *(byte *)(iVar10 + 0x30);
    bVar4 = *(byte *)(iVar10 + 0x2e);
    if (iVar5 < iVar13) {
      iVar12 = param_2[0x11];
      do {
        iVar8 = param_2[8] * iVar5 + *param_2;
        if (0 < iVar12) {
          iVar7 = iVar8 + (uint)bVar2;
          iVar14 = iVar8 + (uint)bVar1;
          iVar11 = iVar8 + (uint)bVar4;
          iVar8 = iVar8 + (uint)bVar3;
          iVar9 = 0;
          do {
            while( true ) {
              uVar6 = (int)(*(int *)(iVar10 + 8) *
                            ((uint)*(byte *)(iVar14 + iVar9 * 4) - (uint)*(byte *)(iVar10 + 0x4c)) +
                            (uint)*(byte *)(iVar10 + 0x4c) * 0x10000 + 0x8000) >> 0x10;
              if ((uVar6 & 0xffffff00) != 0) {
                uVar6 = (int)-uVar6 >> 0x1f;
              }
              *(char *)(iVar14 + iVar9 * 4) = (char)uVar6;
              uVar6 = (int)(*(int *)(iVar10 + 8) *
                            ((uint)*(byte *)(iVar11 + iVar9 * 4) - (uint)*(byte *)(iVar10 + 0x4d)) +
                            (uint)*(byte *)(iVar10 + 0x4d) * 0x10000 + 0x8000) >> 0x10;
              if ((uVar6 & 0xffffff00) != 0) {
                uVar6 = (int)-uVar6 >> 0x1f;
              }
              *(char *)(iVar11 + iVar9 * 4) = (char)uVar6;
              uVar6 = (int)(*(int *)(iVar10 + 8) *
                            ((uint)*(byte *)(iVar7 + iVar9 * 4) - (uint)*(byte *)(iVar10 + 0x4e)) +
                            (uint)*(byte *)(iVar10 + 0x4e) * 0x10000 + 0x8000) >> 0x10;
              if ((uVar6 & 0xffffff00) != 0) {
                uVar6 = (int)-uVar6 >> 0x1f;
              }
              *(char *)(iVar7 + iVar9 * 4) = (char)uVar6;
              iVar12 = *(int *)(iVar10 + 8) *
                       ((uint)*(byte *)(iVar8 + iVar9 * 4) - (uint)*(byte *)(iVar10 + 0x4f)) +
                       (uint)*(byte *)(iVar10 + 0x4f) * 0x10000 + 0x8000;
              uVar6 = iVar12 >> 0x10;
              if ((uVar6 & 0xffffff00) == 0) break;
              *(char *)(iVar8 + iVar9 * 4) = (char)((int)-uVar6 >> 0x1f);
              iVar12 = param_2[0x11];
              iVar9 = iVar9 + 1;
              if (iVar12 <= iVar9) goto LAB_0004e816;
            }
            *(char *)(iVar8 + iVar9 * 4) = (char)((uint)iVar12 >> 0x10);
            iVar9 = iVar9 + 1;
            iVar12 = param_2[0x11];
          } while (iVar9 < iVar12);
        }
LAB_0004e816:
        iVar5 = iVar5 + 1;
      } while (iVar13 != iVar5);
    }
  }
  return 0;
}
