// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avcodec_is_open、av_log、avpriv_request_sample、FUN_0009f3a4、av_dict_set，使用字符串 "cannot set stream info, codec is open "，并访问全局量 UNK_000bdb74，按多分支选择处理路径。
// 名称：FUN_00065b30
// 地址：0x65b30
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_00065b30(undefined4 param_1,int param_2,int param_3,int *param_4,ushort *param_5,uint *param_6,
            int param_7,uint param_8,uint param_9)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  int *piVar8;
  char *pcVar9;
  ushort uVar10;
  ushort *puVar11;
  ushort *puVar12;
  uint uVar13;
  ushort *puVar14;
  ushort *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 local_134;
  byte local_130 [260];

  puVar15 = (ushort *)*param_4;
  if (param_5 <= puVar15) {
    return 0xbebbb1b7;
  }
  uVar16 = (uint)(byte)*puVar15;
  *param_4 = (int)puVar15 + 1;
  if (param_5 <= (ushort *)((int)puVar15 + 1)) {
    return 0xbebbb1b7;
  }
  bVar1 = *(byte *)((int)puVar15 + 1);
  uVar18 = (uint)bVar1;
  *param_4 = (int)(puVar15 + 1);
  puVar15 = (ushort *)((int)(puVar15 + 1) + uVar18);
  if (param_5 < puVar15) {
    return 0xbebbb1b7;
  }
  if (((*(int *)(*(int *)(param_2 + 8) + 0x30) == 0) || (0 < *(int *)(param_2 + 0x1c0))) &&
     (param_3 == 6)) {
    iVar2 = avcodec_is_open();
    if (iVar2 == 0) {
      uVar13 = 0x6a;
      puVar7 = (uint *)&UNK_000bdb74;
      do {
        if (uVar16 == uVar13) {
          uVar13 = puVar7[2];
          iVar2 = *(int *)(param_2 + 8);
          *(uint *)(iVar2 + 8) = puVar7[1];
          *(uint *)(iVar2 + 0x30) = uVar13;
          *(undefined4 *)(param_2 + 0x1c0) = 0;
          break;
        }
        puVar7 = puVar7 + 3;
        uVar13 = *puVar7;
      } while (uVar13 != 0);
    }
    else {
      av_log(0,0x30,"cannot set stream info, codec is open\n");
    }
  }
  if (0x26 < uVar16) {
    if (uVar16 == 0x59) {
      if (uVar18 != 0) {
        if ((bVar1 & 7) != 0) {
          return 0xbebbb1b7;
        }
        if (uVar18 < 0x10) {
          if (uVar18 < 8) goto switchD_00065b8c_caseD_6;
        }
        else {
          avpriv_request_sample(param_1,"DVB subtitles with multiple languages");
        }
        iVar17 = *(int *)(param_2 + 8);
        iVar2 = (int)uVar18 >> 3;
        if (*(int *)(iVar17 + 0x60) == 0) {
          iVar17 = FUN_0009f3a4(iVar17,iVar2 * 5);
          if (iVar17 != 0) {
            return 0xfffffff4;
          }
          iVar17 = *(int *)(param_2 + 8);
        }
        if (*(int *)(iVar17 + 100) < iVar2 * 5) {
          return 0xbebbb1b7;
        }
        puVar19 = *(undefined4 **)(iVar17 + 0x60);
        if (iVar2 == 0) {
          iVar2 = -1;
        }
        else {
          pbVar5 = local_130;
          puVar11 = (ushort *)*param_4;
          puVar20 = puVar19;
          do {
            if (puVar11 < puVar15) {
              puVar12 = (ushort *)((int)puVar11 + 1);
              uVar10 = *puVar11;
              *param_4 = (int)puVar12;
              *pbVar5 = (byte)uVar10;
              if (puVar15 <= puVar12) goto LAB_00066288;
              bVar1 = *(byte *)((int)puVar11 + 1);
              puVar12 = puVar11 + 1;
              *param_4 = (int)puVar12;
              pbVar5[1] = bVar1;
              if (puVar15 <= puVar12) goto LAB_0006628c;
              uVar10 = puVar11[1];
              puVar12 = (ushort *)((int)puVar11 + 3);
              pbVar5[3] = 0x2c;
              *param_4 = (int)puVar12;
              pbVar5[2] = (byte)uVar10;
              if (*(byte *)((int)puVar11 + 3) - 0x20 < 6) goto LAB_000660f4;
LAB_000660fc:
              if (puVar15 <= puVar12) goto LAB_0006629e;
              uVar10 = *puVar12;
              *param_4 = (int)((int)puVar12 + 1);
              *(byte *)(puVar20 + 1) = (byte)uVar10;
            }
            else {
              *pbVar5 = 0xb7;
              puVar12 = puVar11;
LAB_00066288:
              pbVar5[1] = 0xb7;
LAB_0006628c:
              pbVar5[2] = 0xb7;
              pbVar5[3] = 0x2c;
              if ((byte)*puVar12 - 0x20 < 6) {
LAB_000660f4:
                *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) | 0x80;
                goto LAB_000660fc;
              }
LAB_0006629e:
              *(undefined1 *)(puVar20 + 1) = 0xb7;
            }
            pbVar5 = pbVar5 + 4;
            puVar21 = (undefined4 *)((int)puVar20 + 5);
            *puVar20 = *(undefined4 *)*param_4;
            puVar11 = (ushort *)(*param_4 + 4);
            *param_4 = (int)puVar11;
            puVar20 = puVar21;
          } while (puVar21 != (undefined4 *)((int)puVar19 + iVar2 * 5));
          iVar2 = iVar2 * 4 + -1;
        }
        local_130[iVar2] = 0;
        av_dict_set(param_2 + 0x58,"language");
      }
    }
    else if (uVar16 < 0x5a) {
      if (uVar16 == 0x52) {
        if ((ushort *)*param_4 < puVar15) {
          iVar2 = (byte)*(ushort *)*param_4 + 1;
        }
        else {
          iVar2 = -0x41444e48;
        }
        *(int *)(param_2 + 0x1ac) = iVar2;
      }
      else if ((uVar16 == 0x56) && (uVar18 != 0)) {
        uVar16 = uVar18 / 5;
        if (uVar18 != ((uint)((ulonglong)uVar18 * 0xcccccccd >> 0x20) & 0xfc) + uVar16) {
          return 0xbebbb1b7;
        }
        if (4 < uVar18) {
          iVar2 = *(int *)(param_2 + 8);
          if (*(int *)(iVar2 + 0x60) == 0) {
            iVar2 = FUN_0009f3a4(iVar2,uVar16 * 2);
            if (iVar2 != 0) {
              return 0xfffffff4;
            }
            iVar2 = *(int *)(param_2 + 8);
          }
          if (*(int *)(iVar2 + 100) < (int)(uVar16 * 2)) {
            return 0xbebbb1b7;
          }
          pbVar5 = local_130;
          puVar12 = (ushort *)*param_4;
          iVar17 = 0;
          puVar11 = *(ushort **)(iVar2 + 0x60);
          do {
            puVar14 = puVar12 + 1;
            if (puVar12 < puVar15) {
              puVar4 = (ushort *)((int)puVar12 + 1);
              uVar10 = *puVar12;
              *param_4 = (int)puVar4;
              *pbVar5 = (byte)uVar10;
              if (puVar15 <= puVar4) {
                puVar14 = puVar4;
                goto LAB_000662ac;
              }
              bVar1 = *(byte *)((int)puVar12 + 1);
              *param_4 = (int)puVar14;
              pbVar5[1] = bVar1;
              if (puVar15 <= puVar14) goto LAB_000662b2;
              uVar10 = puVar12[1];
              pbVar5[3] = 0x2c;
              *param_4 = (int)((int)puVar12 + 3);
              pbVar5[2] = (byte)uVar10;
              uVar10 = *(ushort *)((int)puVar12 + 3);
            }
            else {
              *pbVar5 = 0xb7;
              puVar14 = puVar12;
LAB_000662ac:
              pbVar5[1] = 0xb7;
LAB_000662b2:
              pbVar5[3] = 0x2c;
              pbVar5[2] = 0xb7;
              uVar10 = *puVar14;
            }
            iVar17 = iVar17 + 1;
            pbVar5 = pbVar5 + 4;
            *puVar11 = uVar10;
            puVar12 = (ushort *)(*param_4 + 2);
            *param_4 = (int)puVar12;
            puVar11 = puVar11 + 1;
          } while (iVar17 < (int)uVar16);
          local_130[uVar16 * 4 + -1] = 0;
          av_dict_set(param_2 + 0x58,"language");
        }
      }
    }
    else if (uVar16 == 0x7f) {
      puVar11 = (ushort *)*param_4;
      if (puVar15 <= puVar11) {
        return 0xbebbb1b7;
      }
      iVar17 = *(int *)(param_2 + 8);
      uVar10 = *puVar11;
      iVar2 = *(int *)(iVar17 + 0x30);
      *param_4 = (int)((int)puVar11 + 1);
      if ((iVar2 == 0x4f505553 && (byte)uVar10 == 0x80) && (*(int *)(iVar17 + 0x60) == 0)) {
        uVar3 = av_mallocz(0x3e);
        iVar2 = *(int *)(param_2 + 8);
        *(undefined4 *)(iVar17 + 0x60) = uVar3;
        puVar19 = *(undefined4 **)(iVar2 + 0x60);
        if (puVar19 == (undefined4 *)0x0) {
          return 0xfffffff4;
        }
        *(undefined4 *)(iVar2 + 100) = 0x1e;
        *puVar19 = 0x7375704f;
        puVar19[1] = 0x64616548;
        puVar19[2] = 1;
        puVar19[3] = 0;
        puVar19[4] = 0;
        puVar19[5] = 0;
        *(undefined2 *)(puVar19 + 7) = 0;
        puVar19[6] = 0;
        puVar11 = (ushort *)*param_4;
        if (puVar15 <= puVar11) {
          return 0xbebbb1b7;
        }
        bVar1 = (byte)*puVar11;
        uVar16 = (uint)bVar1;
        *param_4 = (int)((int)puVar11 + 1);
        if (uVar16 < 9) {
          if (uVar16 == 0) {
            uVar18 = 2;
            *(undefined1 *)(*(int *)(*(int *)(param_2 + 8) + 0x60) + 9) = 2;
            *(byte *)(*(int *)(*(int *)(param_2 + 8) + 0x60) + 0x12) = bVar1;
            *(byte *)(*(int *)(*(int *)(param_2 + 8) + 0x60) + 0x13) = bVar1;
            *(undefined1 *)(*(int *)(*(int *)(param_2 + 8) + 0x60) + 0x12) = 0xff;
            *(undefined1 *)(*(int *)(*(int *)(param_2 + 8) + 0x60) + 0x13) = 2;
          }
          else {
            *(byte *)(*(int *)(*(int *)(param_2 + 8) + 0x60) + 9) = bVar1;
            *(bool *)(*(int *)(*(int *)(param_2 + 8) + 0x60) + 0x12) = 2 < uVar16;
            *(byte *)(*(int *)(*(int *)(param_2 + 8) + 0x60) + 0x13) = bVar1;
            uVar18 = uVar16;
          }
          *(undefined *)(*(int *)(*(int *)(param_2 + 8) + 0x60) + 0x14) = (&DAT_000bdc84)[uVar16];
          memcpy((void *)(*(int *)(*(int *)(param_2 + 8) + 0x60) + 0x15),&UNK_000bdc88 + uVar18 * 8,
                 uVar18);
        }
        else {
          avpriv_request_sample(param_1,"Opus in MPEG-TS - channel_config_code > 0x8");
        }
        *(undefined4 *)(param_2 + 0xf4) = 1;
      }
    }
    goto switchD_00065b8c_caseD_6;
  }
  if (uVar16 < 5) goto switchD_00065b8c_caseD_6;
  switch(uVar16) {
  case 5:
    piVar8 = (int *)*param_4;
    iVar2 = *(int *)(param_2 + 8);
    *param_4 = (int)(piVar8 + 1);
    iVar17 = *piVar8;
    *(int *)(iVar2 + 0x34) = iVar17;
    if (*(int *)(iVar2 + 0x30) != 0) break;
    iVar2 = avcodec_is_open();
    if (iVar2 == 0) {
      iVar2 = 0x63617264;
      piVar8 = (int *)&UNK_000bdbbc;
      do {
        if (iVar17 == iVar2) goto LAB_00065e38;
        piVar8 = piVar8 + 3;
        iVar2 = *piVar8;
      } while (iVar2 != 0);
      break;
    }
    goto LAB_0006623c;
  case 10:
    if (3 < uVar18) {
      pbVar5 = local_130;
      puVar11 = (ushort *)*param_4;
      do {
        if (puVar11 < puVar15) {
          puVar12 = (ushort *)((int)puVar11 + 1);
          uVar10 = *puVar11;
          *param_4 = (int)puVar12;
          *pbVar5 = (byte)uVar10;
          if (puVar15 <= puVar12) goto LAB_0006626c;
          bVar1 = *(byte *)((int)puVar11 + 1);
          puVar12 = puVar11 + 1;
          *param_4 = (int)puVar12;
          pbVar5[1] = bVar1;
          if (puVar15 <= puVar12) goto LAB_00066270;
          uVar10 = puVar11[1];
          puVar12 = (ushort *)((int)puVar11 + 3);
          pbVar5[3] = 0x2c;
          *param_4 = (int)puVar12;
          pbVar5[2] = (byte)uVar10;
          if (puVar12 < puVar15) {
            bVar1 = *(byte *)((int)puVar11 + 3);
            puVar12 = puVar11 + 2;
            *param_4 = (int)puVar12;
            if (bVar1 == 2) {
              *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) | 0x80;
            }
            else if (bVar1 == 3) {
              *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) | 0x100;
            }
            else if (bVar1 == 1) {
              *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) | 0x200;
            }
          }
        }
        else {
          *pbVar5 = 0xb7;
          puVar12 = puVar11;
LAB_0006626c:
          pbVar5[1] = 0xb7;
LAB_00066270:
          pbVar5[2] = 0xb7;
          pbVar5[3] = 0x2c;
        }
        puVar11 = puVar12;
        pbVar5 = pbVar5 + 4;
      } while (pbVar5 != local_130 + (uVar18 - 4 & 0xfffffffc) + 4);
      if (local_130[0] != 0) {
        local_130[(uVar18 - 4 & 0xfffffffc) + 3] = 0;
        av_dict_set(param_2 + 0x58,"language");
      }
    }
    break;
  case 0x1e:
    puVar11 = (ushort *)*param_4;
    if ((ushort *)((int)puVar11 + 1) < puVar15) {
      uVar10 = *puVar11;
      *param_4 = (int)(puVar11 + 1);
      uVar16 = (uVar10 & 0xff) << 8 | (uint)(uVar10 >> 8);
    }
    else {
      uVar16 = 0xbebbb1b7;
    }
    if ((param_9 != 0) && (iVar2 = *(int *)(param_9 + (param_8 + 0x81c) * 4), iVar2 != 0)) {
      *(uint *)(iVar2 + 4) = uVar16;
    }
    if (0 < param_7) {
      puVar7 = param_6 + param_7 * 0x11;
      do {
        if ((param_6[1] != 0) && (*param_6 == uVar16)) {
          FUN_0002dc08(local_130,param_6[2],param_6[1],0,0,0,0,0);
          FUN_0004cdd4(param_1,param_2,local_130);
          pcVar9 = *(char **)(*(int *)(param_2 + 8) + 0x30);
          if (pcVar9 == "IBAVCODEC_56") {
            if (0 < *(int *)(*(int *)(param_2 + 8) + 100)) {
              *(undefined4 *)(param_2 + 0xf4) = 0;
            }
          }
          else if ((((pcVar9 == (char *)0x20001) && (param_8 < 0x2000)) &&
                   (local_134 = param_9 + param_8 * 4, *(int *)(local_134 + 0x2070) == 0)) &&
                  (puVar6 = (uint *)av_mallocz(0x38), puVar6 != (uint *)0x0)) {
            puVar6[4] = 0xff;
            puVar6[5] = 0;
            *(uint **)(local_134 + 0x2070) = puVar6;
            *puVar6 = param_8;
            puVar6[0xb] = 0x64079;
            puVar6[0xc] = param_9;
            puVar6[6] = 1;
            puVar6[1] = 0xffffffff;
            puVar6[2] = 0xffffffff;
            uVar18 = av_malloc(0x1000);
            *(byte *)(puVar6 + 10) = (byte)puVar6[10] | 1;
            puVar6[9] = uVar18;
            if (uVar18 == 0) {
              av_free(puVar6);
            }
          }
        }
        param_6 = param_6 + 0x11;
      } while (puVar7 != param_6);
    }
    break;
  case 0x1f:
    if ((ushort *)(*param_4 + 1) < puVar15) {
      *param_4 = *param_4 + 2;
    }
    if (((0 < param_7) &&
        (((*(char **)(*(int *)(param_2 + 8) + 0x30) == "GLIBC_2.7" ||
          (0 < *(int *)(param_2 + 0x1c0))) && (param_6[1] != 0)))) && (*param_6 == param_8)) {
      FUN_0002dc08(local_130,param_6[2],param_6[1],0,0,0,0,0);
      FUN_0004cdd4(param_1,param_2,local_130);
      iVar2 = *(int *)(param_2 + 8);
      if ((*(char **)(iVar2 + 0x30) == "IBAVCODEC_56") && (0 < *(int *)(iVar2 + 100))) {
        *(undefined4 *)(param_2 + 0xf4) = 0;
        *(undefined4 *)(param_2 + 0x1c0) = 0;
        *(undefined4 *)(iVar2 + 8) = 1;
      }
    }
    break;
  case 0x26:
    puVar11 = (ushort *)*param_4;
    if ((ushort *)((int)puVar11 + 1) < puVar15) {
      if ((ushort)(*puVar11 << 8 | *puVar11 >> 8) == 0xffff) {
        puVar11 = puVar11 + 3;
      }
      else {
        puVar11 = puVar11 + 1;
      }
      *param_4 = (int)puVar11;
    }
    if ((puVar15 <= puVar11) || ((byte)*puVar11 != 0xff)) break;
    iVar2 = *(int *)(param_2 + 8);
    *param_4 = (int)((int)puVar11 + 5);
    iVar17 = *(int *)((int)puVar11 + 1);
    *(int *)(iVar2 + 0x34) = iVar17;
    if (*(int *)(iVar2 + 0x30) != 0) break;
    iVar2 = avcodec_is_open();
    if (iVar2 == 0) {
      iVar2 = 0x41564c4b;
      piVar8 = (int *)&UNK_000bdc40;
      do {
        if (iVar17 == iVar2) goto LAB_00065e38;
        piVar8 = piVar8 + 3;
        iVar2 = *piVar8;
      } while (iVar2 != 0);
      break;
    }
LAB_0006623c:
    av_log(0,0x30,"cannot set stream info, codec is open\n");
  }
switchD_00065b8c_caseD_6:
  *param_4 = (int)puVar15;
  return 0;
LAB_00065e38:
  iVar2 = piVar8[2];
  iVar17 = *(int *)(param_2 + 8);
  *(int *)(iVar17 + 8) = piVar8[1];
  *(int *)(iVar17 + 0x30) = iVar2;
  *(undefined4 *)(param_2 + 0x1c0) = 0;
  goto switchD_00065b8c_caseD_6;
}
