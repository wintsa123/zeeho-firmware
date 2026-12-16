// 功能：实现 av_parse_time：解析输入并执行相应处理流程；调用 time、av_strcasecmp、av_small_strptime、av_isdigit、gmtime_r，使用字符串 "%Y-%m-%d"，并访问全局量 DAT_0004442c，根据条件分支处理。
// 名称：av_parse_time
// 地址：0x29f60
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_parse_time(longlong *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  tm *ptVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;
  int local_b0;
  tm local_ac;
  tm tStack_80;
  byte *local_54;
  char *local_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  char *pcStack_40;
  int iStack_3c;
  char *pcStack_38;
  int local_34;
  long lStack_30;
  char *pcStack_2c;

  local_ac.tm_min = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_ac.tm_hour = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_ac.tm_mday = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_ac.tm_isdst = 0;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)((int)param_1 + 4) = 0x80000000;
  local_ac.tm_sec = 0;
  local_ac.tm_gmtoff = 0;
  local_ac.tm_mon = 0;
  local_ac.tm_wday = 0;
  local_ac.tm_year = local_ac.tm_min;
  local_ac.tm_yday = local_ac.tm_min;
  local_ac.tm_zone = (char *)local_ac.tm_min;
  if (param_3 == 0) {
    local_b0 = time((time_t *)0x0);
    iVar3 = av_strcasecmp(param_2,&DAT_0004442c);
    if (iVar3 == 0) {
      *param_1 = (longlong)local_b0 * 1000000;
      return 0;
    }
    pbVar9 = (byte *)av_small_strptime(param_2,"%Y-%m-%d",&local_ac);
    if (pbVar9 == (byte *)0x0) {
      pbVar9 = (byte *)av_small_strptime(param_2,&DAT_0004443c,&local_ac);
      bVar11 = pbVar9 == (byte *)0x0;
      if (bVar11) {
        pbVar9 = param_2;
      }
    }
    else {
      bVar11 = false;
    }
    if (*pbVar9 == 0x20 || (*pbVar9 & 0xdf) == 0x54) {
      pbVar9 = pbVar9 + 1;
    }
    pbVar1 = (byte *)av_small_strptime(pbVar9,"%H:%M:%S",&local_ac);
    if ((pbVar1 == (byte *)0x0) &&
       (pbVar1 = (byte *)av_small_strptime(pbVar9,"%H%M%S",&local_ac), pbVar1 == (byte *)0x0)) {
      return 0xffffffea;
    }
    uVar5 = (uint)*pbVar1;
    if (uVar5 == 0x2e) {
      uVar5 = (uint)pbVar1[1];
      pbVar9 = pbVar1 + 1;
      iVar3 = av_isdigit(uVar5);
      if (iVar3 != 0) {
        bVar10 = false;
        goto LAB_0002a02e;
      }
      uVar8 = 0;
      bVar10 = false;
    }
    else {
      bVar10 = false;
      uVar8 = 0;
      pbVar9 = pbVar1;
    }
LAB_0002a0da:
    uVar5 = uVar5 & 0xdf;
    if (uVar5 == 0x5a) {
      pbVar9 = pbVar9 + 1;
    }
    if (bVar11) {
      if (uVar5 == 0x5a) {
        ptVar2 = gmtime_r(&local_b0,&tStack_80);
      }
      else {
        ptVar2 = localtime_r(&local_b0,&tStack_80);
      }
      local_ac.tm_mday = ptVar2->tm_mday;
      local_ac.tm_mon = ptVar2->tm_mon;
      local_ac.tm_year = ptVar2->tm_year;
      local_ac.tm_wday = ptVar2->tm_wday;
      local_ac.tm_yday = ptVar2->tm_yday;
      local_ac.tm_isdst = ptVar2->tm_isdst;
      local_ac.tm_gmtoff = ptVar2->tm_gmtoff;
      local_ac.tm_zone = ptVar2->tm_zone;
      local_54 = (byte *)local_ac.tm_sec;
      local_50 = (char *)local_ac.tm_min;
      iStack_4c = local_ac.tm_hour;
      iStack_48 = local_ac.tm_mday;
      local_44 = local_ac.tm_mon;
      pcStack_40 = (char *)local_ac.tm_year;
      iStack_3c = local_ac.tm_wday;
      pcStack_38 = (char *)local_ac.tm_yday;
      local_34 = local_ac.tm_isdst;
      lStack_30 = local_ac.tm_gmtoff;
      pcStack_2c = local_ac.tm_zone;
    }
    if (uVar5 == 0x5a) {
      local_ac.tm_sec = av_timegm();
    }
    else {
      local_ac.tm_sec = mktime(&local_ac);
    }
    uVar5 = (uint)*pbVar9;
  }
  else {
    bVar10 = *param_2 == 0x2d;
    if (bVar10) {
      param_2 = param_2 + 1;
    }
    pbVar1 = (byte *)av_small_strptime(param_2,"%J:%M:%S",&local_ac);
    if (pbVar1 == (byte *)0x0) {
      pbVar1 = (byte *)av_small_strptime(param_2,"%M:%S",&local_ac);
      local_ac.tm_hour = 0;
      if (pbVar1 == (byte *)0x0) {
        local_ac.tm_sec = strtol((char *)param_2,(char **)&local_54,10);
        if (local_54 == param_2) {
          return 0xffffffea;
        }
        local_ac.tm_min = 0;
        local_ac.tm_hour = 0;
        pbVar1 = local_54;
        if (local_54 == (byte *)0x0) {
          return 0xffffffea;
        }
      }
    }
    uVar5 = (uint)*pbVar1;
    if (uVar5 == 0x2e) {
      uVar5 = (uint)pbVar1[1];
      pbVar9 = pbVar1 + 1;
      iVar3 = av_isdigit(uVar5);
      uVar8 = 0;
      if (iVar3 != 0) {
        bVar11 = false;
LAB_0002a02e:
        uVar6 = (uint)pbVar9[1];
        pbVar7 = pbVar9 + 1;
        uVar8 = (uVar5 - 0x30) * 100000;
        iVar3 = av_isdigit(uVar6);
        uVar5 = uVar6;
        if (iVar3 != 0) {
          uVar5 = (uint)pbVar9[2];
          pbVar7 = pbVar9 + 2;
          uVar8 = (uVar6 - 0x30) * 10000 + uVar8;
          iVar3 = av_isdigit(uVar5);
          if (iVar3 != 0) {
            iVar3 = uVar5 - 0x30;
            uVar5 = (uint)pbVar9[3];
            pbVar7 = pbVar9 + 3;
            uVar8 = iVar3 * 1000 + uVar8;
            iVar3 = av_isdigit(uVar5);
            if (iVar3 != 0) {
              iVar3 = uVar5 - 0x30;
              uVar5 = (uint)pbVar9[4];
              pbVar7 = pbVar9 + 4;
              uVar8 = iVar3 * 100 + uVar8;
              iVar3 = av_isdigit(uVar5);
              if (iVar3 != 0) {
                iVar3 = uVar5 - 0x30;
                uVar5 = (uint)pbVar9[5];
                pbVar7 = pbVar9 + 5;
                uVar8 = iVar3 * 10 + uVar8;
                iVar3 = av_isdigit(uVar5);
                if (iVar3 != 0) {
                  uVar8 = uVar8 + (uVar5 - 0x30);
                  pbVar9 = pbVar1 + 7;
                  do {
                    pbVar7 = pbVar9;
                    uVar5 = (uint)*pbVar7;
                    iVar3 = av_isdigit(uVar5);
                    pbVar9 = pbVar7 + 1;
                  } while (iVar3 != 0);
                }
              }
            }
          }
        }
        pbVar9 = pbVar7;
        if (param_3 == 0) goto LAB_0002a0da;
      }
    }
    else {
      uVar8 = 0;
    }
    local_ac.tm_sec = local_ac.tm_sec + local_ac.tm_hour * 0xe10 + local_ac.tm_min * 0x3c;
  }
  if (uVar5 != 0) {
    return 0xffffffea;
  }
  uVar5 = (uint)((ulonglong)(uint)local_ac.tm_sec * 1000000);
  iVar3 = uVar5 + uVar8;
  iVar4 = (local_ac.tm_sec >> 0x1f) * 1000000 +
          (int)((ulonglong)(uint)local_ac.tm_sec * 1000000 >> 0x20) +
          ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar5,uVar8);
  if (bVar10) {
    bVar11 = iVar3 != 0;
    iVar3 = -iVar3;
    iVar4 = -iVar4 - (uint)bVar11;
  }
  *(int *)param_1 = iVar3;
  *(int *)((int)param_1 + 4) = iVar4;
  return 0;
}
