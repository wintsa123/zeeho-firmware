// 功能：实现 av_log_default_callback：输出日志或调试信息；调用 pthread_mutex_lock、av_bprint_init、av_bprintf、SBORROW4、av_vbprintf，使用字符串 "[%s @ %p]"，并访问全局量 DAT_0005a1b8，按多分支选择处理路径。
// 名称：av_log_default_callback
// 地址：0x229e4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_log_default_callback(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  bool bVar13;
  uint local_1438;
  undefined4 local_142c;
  char local_1428 [1024];
  byte *local_1028 [256];
  byte *local_c28 [256];
  byte *local_828 [256];
  byte *local_428;
  uint local_424;
  uint local_420;

  if ((int)param_2 < 0) {
    local_1438 = 0;
  }
  else {
    local_1438 = param_2 & 0xff00;
    param_2 = param_2 & 0xff;
  }
  if (DAT_0005a1b8 < (int)param_2) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000693d8);
  if (param_1 == (int *)0x0) {
    av_bprint_init(local_1028,0,1);
    av_bprint_init(local_c28,0,1);
    av_bprint_init(local_828,0,1);
    iVar9 = 0x10;
    av_bprint_init(&local_428,0,0x10000);
    iVar10 = 0x10;
    goto LAB_00022b0c;
  }
  local_142c = local_828;
  iVar9 = *param_1;
  av_bprint_init(local_1028,0,1);
  av_bprint_init(local_c28,0,1);
  av_bprint_init(local_142c,0,1);
  av_bprint_init(&local_428,0,0x10000);
  if (DAT_0005a1bc == 0 || iVar9 == 0) {
    iVar9 = 0x10;
    iVar10 = iVar9;
    goto LAB_00022b0c;
  }
  if (((*(int *)(iVar9 + 0x14) == 0) ||
      (piVar11 = *(int **)((int)param_1 + *(int *)(iVar9 + 0x14)), piVar11 == (int *)0x0)) ||
     (*piVar11 == 0)) {
    iVar10 = 0x10;
  }
  else {
    uVar1 = (**(code **)(*piVar11 + 4))(piVar11);
    av_bprintf(local_1028,"[%s @ %p] ",uVar1,piVar11);
    iVar10 = *piVar11;
    if (iVar10 != 0) {
      uVar6 = *(uint *)(iVar10 + 0xc);
      uVar2 = uVar6 & 0xff;
      bVar13 = SBORROW4(uVar6,0x333b00);
      iVar5 = uVar6 - 0x333b00;
      bVar12 = uVar6 == 0x333b00;
      if (0x333aff < (int)uVar6) {
        bVar13 = SBORROW4(uVar2,99);
        iVar5 = uVar2 - 99;
        bVar12 = uVar2 == 99;
      }
      if ((!bVar12 && iVar5 < 0 == bVar13) && (*(uint *)(iVar10 + 0x20) < 0x2e)) {
        if (*(code **)(iVar10 + 0x24) == (code *)0x0) {
          iVar10 = *(uint *)(iVar10 + 0x20) + 0x10;
        }
        else {
          iVar10 = (**(code **)(iVar10 + 0x24))(piVar11);
          iVar10 = iVar10 + 0x10;
        }
        goto LAB_00022d56;
      }
    }
    iVar10 = 0x10;
  }
LAB_00022d56:
  uVar1 = (**(code **)(iVar9 + 4))(param_1);
  av_bprintf(local_c28,"[%s @ %p] ",uVar1,param_1);
  iVar9 = *param_1;
  if (iVar9 == 0) {
LAB_00022dec:
    iVar9 = 0x10;
  }
  else {
    uVar6 = *(uint *)(iVar9 + 0xc);
    uVar2 = uVar6 & 0xff;
    bVar13 = SBORROW4(uVar6,0x333b00);
    iVar5 = uVar6 - 0x333b00;
    bVar12 = uVar6 == 0x333b00;
    if (0x333aff < (int)uVar6) {
      bVar13 = SBORROW4(uVar2,99);
      iVar5 = uVar2 - 99;
      bVar12 = uVar2 == 99;
    }
    if ((bVar12 || iVar5 < 0 != bVar13) || (0x2d < *(uint *)(iVar9 + 0x20))) goto LAB_00022dec;
    if (*(code **)(iVar9 + 0x24) == (code *)0x0) {
      iVar9 = *(uint *)(iVar9 + 0x20) + 0x10;
    }
    else {
      iVar9 = (**(code **)(iVar9 + 0x24))(param_1);
      iVar9 = iVar9 + 0x10;
    }
  }
  if (DAT_000693f0 << 0x1e < 0) {
    switch(param_2) {
    case 0:
      pcVar8 = "panic";
      break;
    case 8:
      pcVar8 = "fatal";
      break;
    case 0x10:
      pcVar8 = "error";
      break;
    case 0x18:
      pcVar8 = "warning";
      break;
    case 0x20:
      pcVar8 = "info";
      break;
    case 0x28:
      pcVar8 = "verbose";
      break;
    case 0x30:
      pcVar8 = "debug";
      break;
    case 0xfffffff8:
      pcVar8 = "quiet";
      break;
    default:
      pcVar8 = "";
    }
    av_bprintf(local_142c,"[%s] ",pcVar8);
  }
LAB_00022b0c:
  av_vbprintf(&local_428,param_3,param_4);
  if (((((*local_1028[0] != 0) || (*local_c28[0] != 0)) || (*local_828[0] != 0)) ||
      (*local_428 != 0)) && (DAT_0005a1bc = 0, local_424 != 0)) {
    if (local_420 < local_424) {
      DAT_0005a1bc = 0;
    }
    else {
      DAT_0005a1bc = (uint)(local_428[local_424 - 1] == 0xd || local_428[local_424 - 1] == 10);
    }
  }
  snprintf(local_1428,0x400,"%s%s%s%s",(char *)local_1028[0],(char *)local_c28[0],
           (char *)local_828[0],(char *)local_428);
  if (DAT_000693f4 == 0) {
    iVar5 = isatty(2);
    if (iVar5 == 0) {
      DAT_000693f4 = -1;
    }
    else {
      DAT_000693f4 = 1;
    }
  }
  iVar5 = DAT_000693f4;
  if (((DAT_0005a1bc == 0) || (-1 < DAT_000693f0 << 0x1f)) ||
     ((iVar3 = strcmp(local_1428,&DAT_000693f8), iVar3 != 0 ||
      ((local_1428[0] == '\0' || (sVar4 = strlen(local_1428), local_1428[sVar4 - 1] == '\r')))))) {
    if (0 < DAT_000697f8) {
      fprintf(stderr,"    Last message repeated %d times\n",DAT_000697f8);
      DAT_000697f8 = 0;
    }
    strcpy(&DAT_000693f8,local_1428);
    uVar2 = (uint)*local_1028[0];
    pbVar7 = local_1028[0];
    if (uVar2 != 0) {
      do {
        while( true ) {
          bVar13 = 6 < uVar2;
          bVar12 = uVar2 == 7;
          if (7 < uVar2) {
            bVar13 = 0x10 < uVar2 - 0xe;
            bVar12 = uVar2 - 0xe == 0x11;
          }
          if (bVar13 && !bVar12) break;
          *pbVar7 = 0x3f;
          uVar2 = (uint)pbVar7[1];
          pbVar7 = pbVar7 + 1;
          if (uVar2 == 0) goto LAB_00022c1c;
        }
        uVar2 = (uint)pbVar7[1];
        pbVar7 = pbVar7 + 1;
      } while (uVar2 != 0);
LAB_00022c1c:
      if (*local_1028[0] != 0) {
        FUN_00022864(iVar10,0);
      }
    }
    uVar2 = (uint)*local_c28[0];
    pbVar7 = local_c28[0];
    if (uVar2 != 0) {
      do {
        while( true ) {
          bVar13 = 6 < uVar2;
          bVar12 = uVar2 == 7;
          if (7 < uVar2) {
            bVar13 = 0x10 < uVar2 - 0xe;
            bVar12 = uVar2 - 0xe == 0x11;
          }
          if (bVar13 && !bVar12) break;
          *pbVar7 = 0x3f;
          uVar2 = (uint)pbVar7[1];
          pbVar7 = pbVar7 + 1;
          if (uVar2 == 0) goto LAB_00022c4a;
        }
        uVar2 = (uint)pbVar7[1];
        pbVar7 = pbVar7 + 1;
      } while (uVar2 != 0);
LAB_00022c4a:
      if (*local_c28[0] != 0) {
        FUN_00022864(iVar9,0);
      }
    }
    uVar2 = (uint)*local_828[0];
    param_2 = (int)param_2 >> 3;
    pbVar7 = local_828[0];
    if (uVar2 == 0) {
      if (5 < (int)param_2) {
        param_2 = 6;
      }
      param_2 = param_2 & ~((int)param_2 >> 0x1f);
    }
    else {
      do {
        while( true ) {
          bVar13 = 6 < uVar2;
          bVar12 = uVar2 == 7;
          if (7 < uVar2) {
            bVar13 = 0x10 < uVar2 - 0xe;
            bVar12 = uVar2 - 0xe == 0x11;
          }
          if (bVar13 && !bVar12) break;
          *pbVar7 = 0x3f;
          uVar2 = (uint)pbVar7[1];
          pbVar7 = pbVar7 + 1;
          if (uVar2 == 0) goto LAB_00022c7e;
        }
        uVar2 = (uint)pbVar7[1];
        pbVar7 = pbVar7 + 1;
      } while (uVar2 != 0);
LAB_00022c7e:
      if (5 < (int)param_2) {
        param_2 = 6;
      }
      param_2 = param_2 & ~((int)param_2 >> 0x1f);
      if (*local_828[0] != 0) {
        FUN_00022864(param_2,local_1438 >> 8);
      }
    }
    uVar2 = (uint)*local_428;
    pbVar7 = local_428;
    if (uVar2 != 0) {
      do {
        while( true ) {
          bVar13 = 6 < uVar2;
          bVar12 = uVar2 == 7;
          if (7 < uVar2) {
            bVar13 = 0x10 < uVar2 - 0xe;
            bVar12 = uVar2 - 0xe == 0x11;
          }
          if (bVar13 && !bVar12) break;
          *pbVar7 = 0x3f;
          uVar2 = (uint)pbVar7[1];
          pbVar7 = pbVar7 + 1;
          if (uVar2 == 0) goto LAB_00022cc0;
        }
        uVar2 = (uint)pbVar7[1];
        pbVar7 = pbVar7 + 1;
      } while (uVar2 != 0);
LAB_00022cc0:
      if (*local_428 != 0) {
        FUN_00022864(param_2,local_1438 >> 8);
      }
    }
  }
  else {
    DAT_000697f8 = DAT_000697f8 + 1;
    if (iVar5 == 1) {
      fprintf(stderr,"    Last message repeated %d times\r",DAT_000697f8);
    }
  }
  av_bprint_finalize(&local_428,0);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000693d8);
  return;
}
