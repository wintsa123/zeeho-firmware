// 功能：内部函数：中止执行流程或报告断言失败；调用 abort、av_realloc_f、memset、av_log，使用字符串 "incorrect codes "，并访问全局量 LAB_0009f4c8，根据条件分支处理。
// 名称：FUN_0009f354
// 地址：0x9f354
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0009f354(uint *param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  size_t __n;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int local_2c;

  iVar4 = 1 << (param_2 & 0xff);
  if (0x1e < (int)param_2) {
    return 0xffffffff;
  }
  uVar12 = param_1[2];
  param_1[2] = iVar4 + uVar12;
  if ((int)param_1[3] < (int)(iVar4 + uVar12)) {
    if ((param_5 & 4) != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar11 = param_1[3] + (1 << (*param_1 & 0xff));
    param_1[3] = uVar11;
    uVar11 = av_realloc_f(param_1[1],uVar11,4);
    param_1[1] = uVar11;
    if (uVar11 == 0) {
      param_1[3] = 0;
      param_1[2] = 0;
      return 0xfffffff4;
    }
    __n = 4 << (*param_1 & 0xff);
    memset((void *)(uVar11 + (param_1[3] * 4 - __n)),0,__n);
  }
  if ((int)uVar12 < 0) {
    return uVar12;
  }
  local_2c = param_1[1] + uVar12 * 4;
  if (0 < param_3) {
    uVar11 = 0x20 - param_2;
    iVar9 = 0;
    do {
      bVar1 = *(byte *)(param_4 + iVar9 * 8);
      uVar3 = (uint)bVar1;
      iVar7 = param_4 + iVar9 * 8;
      uVar10 = *(uint *)(iVar7 + 4);
      if ((int)param_2 < (int)uVar3) {
        iVar5 = iVar9 + 1;
        uVar3 = uVar3 - param_2;
        *(char *)(param_4 + iVar9 * 8) = (char)uVar3;
        uVar6 = uVar10 >> (uVar11 & 0xff);
        *(uint *)(iVar7 + 4) = uVar10 << (param_2 & 0xff);
        if (iVar5 < param_3) {
          iVar13 = iVar7;
          do {
            uVar10 = *(byte *)(iVar13 + 8) - param_2;
            if (((int)uVar10 < 1) || (uVar6 != *(uint *)(iVar13 + 0xc) >> (uVar11 & 0xff))) {
              iVar9 = iVar5 - iVar9;
              goto LAB_0009f4c8;
            }
            iVar5 = iVar5 + 1;
            *(char *)(iVar13 + 8) = (char)uVar10;
            if ((int)uVar3 < (int)uVar10) {
              uVar3 = uVar10;
            }
            *(uint *)(iVar13 + 0xc) = *(uint *)(iVar13 + 0xc) << (param_2 & 0xff);
            iVar13 = iVar13 + 8;
          } while (param_3 != iVar5);
          iVar9 = param_3 - iVar9;
          iVar5 = param_3;
        }
        else {
          iVar9 = 1;
        }
LAB_0009f4c8:
        if ((int)param_2 <= (int)uVar3) {
          uVar3 = param_2;
        }
        if ((param_5 & 2) != 0) {
          uVar6 = ((uint)(byte)(&DAT_0045dd88)[uVar6 >> 0x18] |
                   (uint)(byte)(&DAT_0045dd88)[uVar6 & 0xff] << 0x18 |
                   (uint)(byte)(&DAT_0045dd88)[(uVar6 & 0xffff) >> 8] << 0x10 |
                  (uint)(byte)(&DAT_0045dd88)[(uVar6 & 0xffffff) >> 0x10] << 8) >> (uVar11 & 0xff);
        }
        *(short *)(local_2c + uVar6 * 4 + 2) = -(short)uVar3;
        uVar3 = FUN_0009f354(param_1,uVar3,iVar9,iVar7,param_5);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        local_2c = param_1[1] + uVar12 * 4;
        *(short *)(local_2c + uVar6 * 4) = (short)uVar3;
      }
      else {
        iVar5 = 1 << (param_2 - uVar3 & 0xff);
        if ((param_5 & 2) == 0) {
          uVar10 = uVar10 >> (uVar11 & 0xff);
          if (0 < iVar5) {
            uVar2 = *(undefined2 *)(iVar7 + 2);
LAB_0009f3e0:
            uVar6 = iVar5 + uVar10;
            do {
              uVar8 = (uint)*(short *)(local_2c + uVar10 * 4 + 2);
              if (uVar3 != uVar8 && uVar8 != 0) goto LAB_0009f414;
              *(ushort *)(uVar10 * 4 + local_2c + 2) = (ushort)bVar1;
              *(undefined2 *)(local_2c + uVar10 * 4) = uVar2;
              uVar10 = uVar10 + 1;
            } while (uVar6 != uVar10);
          }
        }
        else {
          uVar10 = (uint)(byte)(&DAT_0045dd88)[uVar10 >> 0x18] |
                   (uint)(byte)(&DAT_0045dd88)[uVar10 & 0xff] << 0x18 |
                   (uint)(byte)(&DAT_0045dd88)[(uVar10 & 0xffff) >> 8] << 0x10 |
                   (uint)(byte)(&DAT_0045dd88)[(uVar10 & 0xffffff) >> 0x10] << 8;
          if (0 < iVar5) {
            uVar2 = *(undefined2 *)(iVar7 + 2);
            if (uVar3 == 0) goto LAB_0009f3e0;
            iVar7 = uVar10 << 2;
            iVar13 = 0;
            do {
              uVar10 = (uint)*(short *)(local_2c + iVar7 + 2);
              if (uVar10 != 0 && uVar3 != uVar10) {
LAB_0009f414:
                av_log(0,0x10,"incorrect codes\n");
                return 0xbebbb1b7;
              }
              iVar13 = iVar13 + 1;
              *(ushort *)(local_2c + iVar7 + 2) = (ushort)bVar1;
              *(undefined2 *)(local_2c + iVar7) = uVar2;
              iVar7 = iVar7 + (4 << uVar3);
            } while (iVar5 != iVar13);
          }
        }
        iVar5 = iVar9 + 1;
      }
      iVar9 = iVar5;
    } while (iVar5 < param_3);
  }
  if (iVar4 < 1) {
    return uVar12;
  }
  iVar9 = 0;
  do {
    if (*(short *)(local_2c + iVar9 * 4 + 2) == 0) {
      *(undefined2 *)(local_2c + iVar9 * 4) = 0xffff;
    }
    iVar9 = iVar9 + 1;
  } while (iVar4 != iVar9);
  return uVar12;
}
