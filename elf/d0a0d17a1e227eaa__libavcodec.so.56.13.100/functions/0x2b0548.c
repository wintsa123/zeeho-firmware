// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_000447a8、av_freep、FUN_002aaadc，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_002b0696，根据条件分支处理。
// 名称：FUN_002b0548
// 地址：0x2b0548
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002b0548(int *param_1,int param_2,undefined4 *param_3,int *param_4,ushort *param_5,
                int param_6)

{
  bool bVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;

  iVar8 = param_6;
  iVar7 = *param_1;
  if (param_6 == 0) {
    if (*(int *)(iVar7 + 0x1f0) == 0) {
      param_6 = 0;
      iVar8 = 0;
      goto LAB_002b0696;
    }
    iVar10 = 0;
  }
  else {
    iVar2 = *(int *)(iVar7 + 0x1f0);
    iVar11 = *(int *)(iVar7 + 0x1dc);
    uVar9 = *(uint *)(iVar7 + 0x1d8);
    bVar1 = iVar2 == 0;
    puVar4 = param_5;
    if (2 < param_6 && bVar1) {
      if ((ushort)(*param_5 << 8 | *param_5 >> 8 & 0xffe0) == 0x7fe0) {
        iVar6 = 0;
        iVar10 = 0;
        *(undefined4 *)(iVar7 + 0x1f0) = 1;
        if (iVar11 != 0) goto LAB_002b058c;
LAB_002b06de:
        uVar9 = (uint)(byte)*param_5 | uVar9 << 8;
        if ((uVar9 & 0xffe0) == 0x7fe0) {
          if (param_6 < 0) {
LAB_002b0800:
            av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",
                   0x87);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pbVar12 = (byte *)(param_6 + 1 + (int)param_5);
LAB_002b075c:
          puVar4 = param_5 + 1;
          uVar13 = (uint)*(byte *)((int)param_5 + 1);
          uVar14 = (uVar13 & 7) >> 2;
          if ((int)pbVar12 - (int)puVar4 < 1) {
            iVar6 = 0;
          }
          else {
            iVar6 = 0;
            puVar3 = puVar4;
            do {
              puVar4 = (ushort *)((int)puVar3 + 1);
              if ((byte)*puVar3 != 0xff) {
                puVar4 = (ushort *)((int)puVar3 + 1);
                iVar6 = iVar6 + (uint)(byte)*puVar3;
                break;
              }
              iVar6 = iVar6 + 0xff;
              puVar3 = puVar4;
            } while (0 < (int)pbVar12 - (int)puVar4);
          }
          if ((int)(uVar13 << 0x1b) < 0) {
            if ((uint)((int)pbVar12 - (int)puVar4) < 3) {
              puVar4 = (ushort *)((int)puVar4 + ((int)pbVar12 - (int)puVar4));
            }
            else {
              puVar4 = puVar4 + 1;
            }
          }
          if ((int)(uVar13 << 0x1c) < 0) {
            if ((uint)((int)pbVar12 - (int)puVar4) < 3) {
              puVar4 = (ushort *)((int)puVar4 + ((int)pbVar12 - (int)puVar4));
            }
            else {
              puVar4 = puVar4 + 1;
            }
          }
        }
        else {
          puVar3 = param_5;
          do {
            pbVar12 = (byte *)((1 - (int)param_5) + (int)puVar3);
            if ((ushort *)((int)param_5 + param_6 + -3) == puVar3) {
              iVar6 = 0;
              iVar10 = 0;
              iVar11 = 0;
              goto LAB_002b058c;
            }
            puVar3 = (ushort *)((int)puVar3 + 1);
            uVar9 = (uint)*(byte *)puVar3 | uVar9 << 8;
          } while ((uVar9 & 0xffe0) != 0x7fe0);
          iVar10 = param_6 - (int)pbVar12;
          puVar4 = (ushort *)((int)param_5 + 1);
          if (iVar10 < 0) goto LAB_002b0800;
          pbVar12 = (byte *)((int)puVar4 + iVar10);
          if (iVar10 != 0) goto LAB_002b075c;
          iVar6 = 0;
          uVar14 = 0;
        }
        if ((uVar14 != 0) && (0 < (int)pbVar12 - (int)puVar4)) {
          pbVar5 = (byte *)((int)puVar4 + 1);
          if ((uint)((int)pbVar12 - (int)pbVar5) < (uint)(byte)*puVar4) {
            puVar4 = (ushort *)(pbVar5 + ((int)pbVar12 - (int)pbVar5));
          }
          else {
            puVar4 = (ushort *)(pbVar5 + (byte)*puVar4);
          }
        }
        iVar10 = (int)puVar4 - (int)param_5;
        iVar11 = 1;
        goto LAB_002b058c;
      }
LAB_002b05d4:
      iVar10 = 0;
      iVar6 = param_6;
      if (*(int *)(param_2 + 0x60) != 0) {
        iVar10 = 0;
        if (*(int *)(iVar7 + 0x1c4) == 0) {
LAB_002b0726:
          iVar2 = FUN_000447a8(param_2,iVar7);
          if (iVar2 < 0) {
            av_log(param_2,0x10,"Error parsing Ogg extradata.\n");
            goto LAB_002b066c;
          }
          av_freep(iVar7 + 0x18);
          *(undefined4 *)(iVar7 + 0x1c4) = 1;
          goto LAB_002b059c;
        }
        iVar10 = 0;
        goto LAB_002b05ee;
      }
LAB_002b0612:
      iVar2 = FUN_002aaadc(iVar7 + 0x1c,puVar4,iVar6,1 < *(int *)(iVar7 + 4));
      if (iVar2 < 0) {
        av_log(param_2,0x10,"Error parsing Opus packet header.\n");
        *(undefined4 *)(iVar7 + 0x1dc) = 0;
        goto LAB_002b066c;
      }
      param_1[0x4c] = *(int *)(iVar7 + 0x1b8) * *(int *)(iVar7 + 0x34);
    }
    else {
      if (iVar2 == 0) goto LAB_002b05d4;
      if (iVar11 == 0) {
        if (2 < param_6) goto LAB_002b06de;
        iVar6 = 0;
        iVar10 = 0;
      }
      else {
        iVar6 = 0;
        iVar10 = 0;
      }
LAB_002b058c:
      if ((*(int *)(param_2 + 0x60) != 0) && (*(int *)(iVar7 + 0x1c4) == 0)) goto LAB_002b0726;
LAB_002b059c:
      if (iVar6 <= iVar8) {
        iVar2 = *(int *)(iVar7 + 0x1f0);
        bVar1 = iVar2 == 0;
LAB_002b05ee:
        if (iVar11 != 0) {
          bVar1 = true;
        }
        if (!bVar1) {
          *(uint *)(iVar7 + 0x1d8) = uVar9;
          *(undefined4 *)(iVar7 + 0x1dc) = 0;
          if (iVar2 == 0) {
            iVar8 = -100;
            param_5 = (ushort *)((int)param_5 + iVar10);
            param_6 = param_6 - iVar10;
            goto LAB_002b0696;
          }
          iVar8 = -100;
          goto LAB_002b05b6;
        }
        goto LAB_002b0612;
      }
    }
    if (*(int *)(iVar7 + 0x1f0) == 0) {
      if (iVar8 == -0x41444e49) goto LAB_002b066c;
      param_5 = (ushort *)((int)param_5 + iVar10);
      param_6 = param_6 - iVar10;
      goto LAB_002b0696;
    }
    if ((iVar11 == 0) || (iVar6 = iVar6 + iVar10, iVar8 < iVar6)) {
      *(int *)(iVar7 + 0x1dc) = iVar11;
      *(uint *)(iVar7 + 0x1d8) = uVar9;
      iVar8 = -100;
    }
    else {
      *(undefined4 *)(iVar7 + 0x1d8) = 0xffffffff;
      *(undefined4 *)(iVar7 + 0x1dc) = 0;
      if (iVar6 == -0x41444e49) goto LAB_002b066c;
      iVar8 = iVar6;
    }
  }
LAB_002b05b6:
  iVar7 = FUN_002b8838(iVar7 + 0x1c8,iVar8,&param_5,&param_6);
  if (iVar7 < 0) {
LAB_002b066c:
    *param_3 = 0;
    *param_4 = 0;
    return param_6;
  }
  param_5 = (ushort *)((int)param_5 + iVar10);
  param_6 = param_6 - iVar10;
LAB_002b0696:
  *param_3 = param_5;
  *param_4 = param_6;
  return iVar8;
}
