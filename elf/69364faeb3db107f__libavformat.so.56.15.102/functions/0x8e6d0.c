// 功能：实现 ff_rtsp_parse_line：解析输入并执行相应处理流程；调用 av_stristart、strspn、strchr、strtol、FUN_0008c2ac，使用字符串 "Session:"，并访问全局量 LAB_0008e92c，根据条件分支处理。
// 名称：ff_rtsp_parse_line
// 地址：0x8e6d0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void ff_rtsp_parse_line(long *param_1,byte *param_2,int param_3,char *param_4)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  long lVar5;
  int extraout_r3;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *local_2c [2];

  local_2c[0] = param_2;
  iVar2 = av_stristart(param_2,"Session:",local_2c);
  if (iVar2 != 0) {
    if (*local_2c[0] == 0x2f) {
      local_2c[0] = local_2c[0] + 1;
    }
    pbVar6 = local_2c[0];
    sVar3 = strspn((char *)local_2c[0]," \t\r\n");
    pbVar6 = pbVar6 + sVar3;
    pbVar8 = (byte *)(param_1 + 0x1c9);
    while( true ) {
      pbVar7 = pbVar6 + 1;
      bVar1 = *pbVar6;
      pcVar4 = strchr(";",(uint)bVar1);
      if (pcVar4 != (char *)0x0 || bVar1 == 0) break;
      pbVar6 = pbVar7;
      if ((int)pbVar8 - (int)(param_1 + 0x1c9) < 0x1ff) {
        *pbVar8 = bVar1;
        pbVar8 = pbVar8 + 1;
      }
    }
    *pbVar8 = 0;
    local_2c[0] = pbVar6;
    iVar2 = av_stristart(pbVar6,";timeout=",local_2c);
    if (iVar2 == 0) {
      return;
    }
    lVar5 = strtol((char *)local_2c[0],(char **)0x0,10);
    iVar2 = extraout_r3;
    if (0 < lVar5) {
      iVar2 = 0x19a4;
    }
    if (0 < lVar5) {
      *(long *)((int)param_1 + iVar2) = lVar5;
    }
    return;
  }
  iVar2 = av_stristart(local_2c[0],"Content-Length:",local_2c);
  if (iVar2 != 0) {
    lVar5 = strtol((char *)local_2c[0],(char **)0x0,10);
    *param_1 = lVar5;
    return;
  }
  iVar2 = av_stristart(local_2c[0],"Transport:",local_2c);
  if (iVar2 != 0) {
    FUN_0008c2ac(param_1,local_2c[0]);
    return;
  }
  iVar2 = av_stristart(local_2c[0],"CSeq:",local_2c);
  if (iVar2 != 0) {
    lVar5 = strtol((char *)local_2c[0],(char **)0x0,10);
    param_1[0x1c8] = lVar5;
    return;
  }
  iVar2 = av_stristart(local_2c[0],"Range:",local_2c);
  if (iVar2 != 0) {
    FUN_0008c174(local_2c[0],param_1 + 4,param_1 + 6);
    return;
  }
  iVar2 = av_stristart(local_2c[0],"RealChallenge1:",local_2c);
  pbVar6 = local_2c[0];
  if (iVar2 != 0) {
    sVar3 = strspn((char *)local_2c[0]," \t\r\n");
    local_2c[0] = pbVar6 + sVar3;
    av_strlcpy(param_1 + 0x649,local_2c[0],0x40);
    return;
  }
  iVar2 = av_stristart(local_2c[0],"Server:",local_2c);
  pbVar6 = local_2c[0];
  if (iVar2 != 0) {
    sVar3 = strspn((char *)local_2c[0]," \t\r\n");
    local_2c[0] = pbVar6 + sVar3;
    av_strlcpy(param_1 + 0x659,local_2c[0],0x40);
    return;
  }
  iVar2 = av_stristart(local_2c[0],"Notice:",local_2c);
  if ((iVar2 != 0) || (iVar2 = av_stristart(local_2c[0],"X-Notice:",local_2c), iVar2 != 0)) {
    lVar5 = strtol((char *)local_2c[0],(char **)0x0,10);
    param_1[0x66a] = lVar5;
    return;
  }
  iVar2 = av_stristart(local_2c[0],"Location:",local_2c);
  pbVar6 = local_2c[0];
  if (iVar2 != 0) {
    sVar3 = strspn((char *)local_2c[0]," \t\r\n");
    local_2c[0] = pbVar6 + sVar3;
    av_strlcpy(param_1 + 0x249,local_2c[0],0x1000);
    return;
  }
  iVar2 = av_stristart(local_2c[0],"WWW-Authenticate:",local_2c);
  pbVar6 = local_2c[0];
  if (iVar2 == 0) {
    iVar2 = av_stristart(local_2c[0],"Authentication-Info:",local_2c);
    pbVar6 = local_2c[0];
    if (iVar2 != 0) {
      if (param_3 != 0) {
        sVar3 = strspn((char *)local_2c[0]," \t\r\n");
        local_2c[0] = pbVar6 + sVar3;
        FUN_00046a60(param_3 + 0x2fc,"Authentication-Info");
        return;
      }
LAB_0008e92c:
      iVar2 = av_stristart(local_2c[0],"Content-Base:",local_2c);
      if (iVar2 != 0) goto LAB_0008ead8;
LAB_0008e93e:
      iVar2 = av_stristart(local_2c[0],"RTP-Info:",local_2c);
      pbVar6 = local_2c[0];
      if (iVar2 == 0) goto LAB_0008ea90;
      if (param_3 != 0) {
        sVar3 = strspn((char *)local_2c[0]," \t\r\n");
        if (param_4 == (char *)0x0) {
          return;
        }
        local_2c[0] = pbVar6 + sVar3;
        iVar2 = strcmp(param_4,"PLAY");
        if (iVar2 == 0) {
          FUN_0008bef0(param_3,pbVar6 + sVar3);
          return;
        }
        return;
      }
LAB_0008ea38:
      iVar2 = av_stristart(local_2c[0],"Public:",local_2c);
      if (iVar2 == 0) {
        av_stristart(local_2c[0],"x-Accept-Dynamic-Rate:",local_2c);
        goto LAB_0008ea52;
      }
      goto LAB_0008ea46;
    }
    iVar2 = av_stristart(local_2c[0],"Content-Base:",local_2c);
    pbVar6 = local_2c[0];
    if (iVar2 == 0) goto LAB_0008e93e;
    if (param_3 != 0) {
      sVar3 = strspn((char *)local_2c[0]," \t\r\n");
      if (param_4 == (char *)0x0) {
        return;
      }
      local_2c[0] = pbVar6 + sVar3;
      iVar2 = strcmp(param_4,"DESCRIBE");
      if (iVar2 == 0) {
        av_strlcpy(param_3 + 0x1278,pbVar6 + sVar3,0x400);
        return;
      }
      return;
    }
LAB_0008ead8:
    iVar2 = av_stristart(local_2c[0],"RTP-Info:",local_2c);
    if (iVar2 != 0) {
      iVar2 = av_stristart(local_2c[0],"Public:",local_2c);
      goto joined_r0x0008ea00;
    }
LAB_0008ea90:
    iVar2 = av_stristart(local_2c[0],"Public:",local_2c);
    if (iVar2 != 0) {
      if (param_3 != 0) {
        pcVar4 = strstr((char *)local_2c[0],"GET_PARAMETER");
        if (pcVar4 == (char *)0x0) {
          return;
        }
        if (param_4 == (char *)0x0) {
          return;
        }
        iVar2 = strcmp(param_4,"OPTIONS");
        if (iVar2 == 0) {
          *(undefined4 *)(param_3 + 0x16a4) = 1;
          return;
        }
        return;
      }
      goto LAB_0008ea46;
    }
  }
  else {
    if (param_3 != 0) {
      sVar3 = strspn((char *)local_2c[0]," \t\r\n");
      local_2c[0] = pbVar6 + sVar3;
      FUN_00046a60(param_3 + 0x2fc,"WWW-Authenticate");
      return;
    }
    iVar2 = av_stristart(local_2c[0],"Authentication-Info:",local_2c);
    if (iVar2 != 0) goto LAB_0008e92c;
    iVar2 = av_stristart(local_2c[0],"Content-Base:",local_2c);
    if (iVar2 != 0) goto LAB_0008ead8;
    iVar2 = av_stristart(local_2c[0],"RTP-Info:",local_2c);
    if (iVar2 != 0) goto LAB_0008ea38;
    iVar2 = av_stristart(local_2c[0],"Public:",local_2c);
joined_r0x0008ea00:
    if (iVar2 != 0) {
LAB_0008ea46:
      av_stristart(local_2c[0],"x-Accept-Dynamic-Rate:",local_2c);
      goto LAB_0008ea52;
    }
  }
  iVar2 = av_stristart(local_2c[0],"x-Accept-Dynamic-Rate:",local_2c);
  pbVar6 = local_2c[0];
  if ((param_3 != 0) && (iVar2 != 0)) {
    sVar3 = strspn((char *)local_2c[0]," \t\r\n");
    local_2c[0] = pbVar6 + sVar3;
    lVar5 = strtol((char *)local_2c[0],(char **)0x0,10);
    *(long *)(param_3 + 0x16b0) = lVar5;
    return;
  }
LAB_0008ea52:
  iVar2 = av_stristart(local_2c[0],"Content-Type:",local_2c);
  pbVar6 = local_2c[0];
  if (iVar2 != 0) {
    sVar3 = strspn((char *)local_2c[0]," \t\r\n");
    local_2c[0] = pbVar6 + sVar3;
    av_strlcpy(param_1 + 0x6ab,local_2c[0],0x40);
  }
  return;
}
