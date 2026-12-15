// 功能：实现 HfSendHfClccInd：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、strchr、StrATLen，使用字符串 "clcc:%s"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：HfSendHfClccInd
// 地址：0x12d684
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void HfSendHfClccInd(byte *param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  void *__dest;
  byte *pbVar8;
  char *pcVar9;
  size_t sVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined2 *puVar13;
  char *__s;
  uint uVar14;
  byte *pbVar15;
  char *__n;
  size_t local_dc;
  char *local_c0;
  char local_b4 [8];
  char acStack_ac [128];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"clcc:%s",param_1);
  }
  iVar4 = hfAppInstData;
  if (param_2 == 0xff) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"%s unknown connection","HfSendHfClccInd");
    }
    goto LAB_0012d8d0;
  }
  if (param_1 == (byte *)0x0) goto LAB_0012d8d0;
  uVar14 = 0;
  if (*param_1 == 0x20) {
    param_1 = param_1 + 1;
  }
  while( true ) {
    pcVar5 = strchr((char *)param_1,0x2c);
    if (pcVar5 == (char *)0x0) break;
    pbVar15 = (byte *)(pcVar5 + 1);
    iVar6 = StrATLen(param_1);
    iVar7 = StrATLen(pcVar5);
    __dest = (void *)CsrPmemAlloc(iVar6 - iVar7);
    pcVar5 = memcpy(__dest,param_1,iVar6 - iVar7);
    local_b4[uVar14] = *pcVar5 + -0x30;
    uVar14 = uVar14 + 1;
    CsrPmemFree();
    if (uVar14 == 5) goto LAB_0012d746;
    param_1 = pbVar15;
  }
  pbVar15 = (byte *)0x0;
  if ((uVar14 & 0xffff) != 4) {
LAB_0012d8e4:
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"ok_extracted:%d,i:%s,j:%s",0,param_1,pbVar15);
    }
    goto LAB_0012d8d0;
  }
  if (9 < *param_1 - 0x30) {
    pbVar15 = param_1;
    goto LAB_0012d8e4;
  }
  pbVar8 = (byte *)CsrPmemAlloc(1);
  pbVar15 = param_1 + 1;
  bVar1 = *param_1;
  *pbVar8 = bVar1;
  local_b4[4] = bVar1 - 0x30;
  CsrPmemFree();
LAB_0012d746:
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"ok_extracted:%d,i:%s,j:%s",1,param_1,pbVar15);
  }
  pcVar5 = strchr((char *)pbVar15,0x2c);
  if (pcVar5 == (char *)0x0) {
    local_dc = StrATLen(pbVar15);
    if (local_dc != 0) {
      sVar10 = local_dc + 1;
      __s = (char *)CsrPmemAlloc(sVar10);
      if (*pbVar15 == 0x22) {
        pbVar15 = pbVar15 + 1;
        sVar10 = local_dc - 1;
        local_dc = local_dc - 2;
      }
      pcVar11 = (char *)0x0;
      memset(__s,0,sVar10);
      __n = (char *)0x0;
      memcpy(__s,pbVar15,local_dc);
      local_c0 = (char *)0x0;
      goto LAB_0012d7d2;
    }
    iVar6 = ap_is_log_enable();
    __s = (char *)0x0;
    pcVar11 = __s;
    local_c0 = __s;
    if (iVar6 != 0) {
      __n = (char *)0x0;
      goto LAB_0012dc76;
    }
  }
  else {
    iVar6 = StrATLen(pbVar15);
    iVar7 = StrATLen(pcVar5);
    local_dc = iVar6 - iVar7;
    if (local_dc == 0) {
      __s = (char *)0x0;
    }
    else {
      __s = (char *)CsrPmemAlloc(local_dc + 1);
      if (*pbVar15 == 0x22) {
        pbVar15 = pbVar15 + 1;
        local_dc = local_dc - 2;
      }
      memcpy(__s,pbVar15,local_dc);
      __s[local_dc] = '\0';
    }
    if ((*pcVar5 == ',') && (pcVar5 = pcVar5 + 1, pcVar5 == (char *)0x0)) {
      pcVar11 = (char *)0x0;
      __n = (char *)0x0;
      local_c0 = (char *)0x0;
    }
    else {
      pcVar9 = strchr(pcVar5,0x2c);
      if (pcVar9 == (char *)0x0) {
        __n = (char *)StrATLen(pcVar5);
        pcVar11 = (char *)0x0;
        if (__n != (char *)0x0) {
          pcVar11 = (char *)0x0;
          goto LAB_0012d9bc;
        }
      }
      else {
        iVar6 = StrATLen(pcVar5);
        iVar7 = StrATLen(pcVar9);
        __n = (char *)(iVar6 - iVar7);
        sVar10 = StrATLen(pcVar9 + 1);
        pcVar11 = (char *)CsrPmemAlloc(sVar10 + 1);
        memcpy(pcVar11,pcVar9 + 1,sVar10);
        if (__n != (char *)0x0) {
LAB_0012d9bc:
          local_c0 = (char *)CsrPmemAlloc(__n);
          memcpy(local_c0,pcVar5,(size_t)__n);
          goto LAB_0012d7d2;
        }
      }
      local_c0 = __n;
    }
LAB_0012d7d2:
    iVar6 = ap_is_log_enable();
    if (iVar6 != 0) {
LAB_0012dc76:
      iVar6 = get_log_level();
      if (1 < iVar6) {
        __android_log_print(4,&DAT_002fd634,"idx:%d,dir:%d,status:%d,mode:%d,mpty:%d",local_b4[0],
                            local_b4[1],local_b4[2],local_b4[3],local_b4[4]);
      }
    }
    if (((local_dc != 0) && (iVar6 = ap_is_log_enable(), iVar6 != 0)) &&
       (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"number:%s,numberlen:%d",__s,local_dc);
    }
    if (__n != (char *)0x0) {
      iVar6 = ap_is_log_enable();
      if (iVar6 != 0) {
        iVar6 = get_log_level();
        if (1 < iVar6) {
          __android_log_print(4,&DAT_002fd634,"body:%.*s,bodylen:%d",__n,local_c0,__n);
        }
      }
    }
  }
  iVar6 = iVar4 + param_2 * 0x3b0;
  print_call_info(iVar6 + 4);
  cVar3 = local_b4[4];
  uVar12 = CsrTimeGet(0);
  *(undefined4 *)(iVar6 + 0x238) = uVar12;
  cVar2 = local_b4[0];
  switch(local_b4[2]) {
  case '\0':
    if (local_b4[1] == '\0') {
      iVar6 = iVar4 + param_2 * 0x3b0;
      if (*(char *)(iVar6 + 0x264) == '\x03') {
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
          __android_log_print(4,&DAT_002fd634,"add calling");
        }
        iVar6 = iVar4 + param_2 * 0x3b0 + 8;
        pcVar5 = __s;
        if (__s == (char *)0x0) {
          pcVar5 = "";
        }
        ap_send_calling(iVar6,pcVar5,local_b4[0]);
      }
      else {
LAB_0012ddb6:
        iVar6 = iVar6 + 8;
      }
    }
    else if (local_b4[1] == '\x01') {
      iVar6 = iVar4 + param_2 * 0x3b0;
      if (*(char *)(iVar6 + 0x264) != '\x03') goto LAB_0012ddb6;
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"add incoming");
      }
      iVar6 = iVar4 + param_2 * 0x3b0 + 8;
      pcVar5 = __s;
      if (__s == (char *)0x0) {
        pcVar5 = "";
      }
      ap_send_incoming(iVar6,pcVar5,local_b4[0]);
    }
    else {
      iVar6 = iVar4 + param_2 * 0x3b0 + 8;
    }
    *(undefined1 *)(iVar4 + param_2 * 0x3b0 + 0x264) = 6;
    pcVar5 = __s;
    if (__s == (char *)0x0) {
      pcVar5 = "";
    }
    ap_send_talking(iVar6,pcVar5,local_b4[0]);
    break;
  case '\x01':
    iVar6 = iVar4 + param_2 * 0x3b0 + 8;
    pcVar5 = __s;
    if (__s == (char *)0x0) {
      pcVar5 = "";
    }
    ap_send_hold_number(iVar6,pcVar5,local_b4[0]);
    memset(acStack_ac,0,0x80);
    iVar7 = read_device_info_by_addr(hfAppInstData + param_2 * 0x3b0 + 8,acStack_ac,0x80);
    if ((((iVar7 != 0) && (pcVar5 = strstr(acStack_ac,"iPhone7"), pcVar5 != (char *)0x0)) &&
        (iVar7 = param_2 * 0x3b0 + iVar4, *(char *)(iVar7 + 0x1ab) != *(char *)(iVar7 + 0x1f0))) &&
       (g_flag_iphone_three_call == '\x01')) {
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        __android_log_print(4,&DAT_002fd634,"Fix iphone7 threecall problem");
      }
      puVar13 = (undefined2 *)CsrPmemAlloc(0xc);
      *(undefined1 *)(puVar13 + 4) = 3;
      *(undefined1 *)((int)puVar13 + 9) = 0;
      uVar12 = *(undefined4 *)(iVar4 + param_2 * 0x3b0 + 0x2c);
      *puVar13 = 0x1b;
      *(undefined4 *)(puVar13 + 2) = uVar12;
      CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar13);
      g_flag_iphone_three_call = '\0';
    }
    break;
  case '\x02':
  case '\x03':
    iVar6 = param_2 * 0x3b0;
    iVar7 = iVar4 + iVar6;
    if (*(int *)(iVar7 + 0x10c) == 1) {
      if (1 < *(int *)(iVar7 + 0x114) - 2U) goto LAB_0012da7a;
      if (local_b4[0] == '\x01') {
        if (*(char *)(iVar6 + iVar4 + 0x167) != '\0') goto LAB_0012da7a;
        iVar6 = param_2 * 0x3b0 + iVar4 + 8;
        if (__s == (char *)0x0) {
          pcVar5 = "";
        }
        else {
          pcVar5 = __s;
        }
        ap_send_second_calling(iVar6,pcVar5);
        cVar2 = '\x01';
      }
      else if (local_b4[0] == '\x02') {
        if (*(char *)(iVar6 + iVar4 + 0x1ac) != '\0') goto LAB_0012e212;
        iVar6 = param_2 * 0x3b0 + iVar4 + 8;
        if (__s == (char *)0x0) {
          pcVar5 = "";
        }
        else {
          pcVar5 = __s;
        }
        ap_send_second_calling(iVar6,pcVar5);
        cVar2 = '\x02';
      }
      else {
        if (local_b4[0] != '\x03') goto LAB_0012da7a;
        if (*(char *)(iVar6 + iVar4 + 0x1f1) != '\0') goto LAB_0012e212;
        iVar6 = param_2 * 0x3b0 + iVar4 + 8;
        if (__s == (char *)0x0) {
          pcVar5 = "";
        }
        else {
          pcVar5 = __s;
        }
        ap_send_second_calling(iVar6,pcVar5);
        cVar2 = '\x03';
      }
    }
    else {
      if ((*(int *)(iVar7 + 0x10c) != 0) || (*(char *)(iVar7 + 0x264) != '\x03')) {
LAB_0012da7a:
        iVar6 = iVar7 + 8;
        goto LAB_0012da7e;
      }
      iVar6 = iVar7 + 8;
      *(undefined1 *)(iVar7 + 0x264) = 4;
      pcVar5 = __s;
      if (__s == (char *)0x0) {
        pcVar5 = "";
      }
      ap_send_calling(iVar6,pcVar5,local_b4[0]);
    }
    break;
  case '\x04':
    iVar7 = param_2 * 0x3b0;
    iVar6 = iVar4 + iVar7;
    if (*(int *)(iVar6 + 0x114) != 1) {
      iVar7 = ap_is_log_enable();
      if (iVar7 == 0) {
        iVar6 = iVar6 + 8;
      }
      else {
        iVar7 = get_log_level();
        if (iVar7 < 2) goto LAB_0012dff4;
        iVar6 = iVar6 + 8;
        __android_log_print(4,&DAT_002fd634,"not callsetup_incoming");
      }
      break;
    }
    if (*(int *)(iVar6 + 0x10c) == 0) {
      if (local_b4[0] == '\x01') {
        if (*(char *)(iVar7 + iVar4 + 0x167) == '\0') {
          *(undefined1 *)(iVar6 + 0x264) = 5;
          pcVar5 = __s;
          if (__s == (char *)0x0) {
            pcVar5 = "";
          }
          ap_send_incoming(iVar6 + 8,pcVar5,1);
        }
      }
      else if (local_b4[0] == '\x02') {
        if (*(char *)(iVar7 + iVar4 + 0x1ac) == '\0') {
          *(undefined1 *)(iVar6 + 0x264) = 5;
          pcVar5 = __s;
          if (__s == (char *)0x0) {
            pcVar5 = "";
          }
          ap_send_incoming(iVar6 + 8,pcVar5,2);
        }
      }
      else if ((local_b4[0] == '\x03') && (*(char *)(iVar7 + iVar4 + 0x1f1) == '\0')) {
        *(undefined1 *)(iVar6 + 0x264) = 5;
        pcVar5 = __s;
        if (__s == (char *)0x0) {
          pcVar5 = "";
        }
        ap_send_incoming(iVar6 + 8,pcVar5,3);
      }
      iVar6 = iVar6 + 8;
      if (*(int *)(iVar4 + param_2 * 0x3b0 + 0x28) << 0x1c < 0) {
        ap_send_ring_phone_support(iVar6,0);
        if (*(int *)(profile_config_logcal_setting + 0x19c) != 0) {
          iVar7 = ap_is_log_enable();
          if ((iVar7 == 0) || (iVar7 = get_log_level(), iVar7 < 2)) goto LAB_0012da7e;
          __android_log_print(4,&DAT_002fd634,"ring from phone");
          break;
        }
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,&DAT_002fd634,"ring from local ring file");
        }
      }
      else {
        iVar7 = hfp_get_active_call();
        if (iVar7 != 0xff) {
          iVar7 = ap_is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
            __android_log_print(6,&DAT_002fd634,"other call active,not ring start");
            break;
          }
          goto LAB_0012da7e;
        }
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,&DAT_002fd634,"ring from local media track");
        }
        ap_send_ring_phone_support(iVar6,1);
      }
      handle_delay_start_ring_audio(param_2,0);
    }
    else {
      if (local_b4[0] == '\x01') {
        if (*(char *)(iVar7 + iVar4 + 0x167) == '\0') {
          iVar6 = iVar6 + 8;
          if (__s != (char *)0x0) goto LAB_0012e0bc;
          pcVar5 = "";
          goto LAB_0012e0be;
        }
      }
      else if (local_b4[0] == '\x02') {
        if (*(char *)(iVar7 + iVar4 + 0x1ac) == '\0') {
          iVar6 = iVar6 + 8;
          if (__s != (char *)0x0) goto LAB_0012e13e;
          pcVar5 = "";
          goto LAB_0012e140;
        }
      }
      else if ((local_b4[0] == '\x03') && (*(char *)(iVar7 + iVar4 + 0x1f1) == '\0')) {
        iVar6 = iVar6 + 8;
        if (__s == (char *)0x0) {
          pcVar5 = "";
        }
        else {
LAB_0012de9c:
          pcVar5 = __s;
        }
LAB_0012de9e:
        ap_send_second_incoming(iVar6,pcVar5);
        cVar2 = '\x03';
        break;
      }
LAB_0012dff4:
      iVar6 = iVar6 + 8;
    }
LAB_0012da7e:
    iVar7 = ap_is_log_enable();
    goto joined_r0x0012da88;
  case '\x05':
    iVar6 = param_2 * 0x3b0;
    iVar7 = iVar4 + iVar6;
    if ((*(int *)(iVar7 + 0x10c) != 1) || (*(int *)(iVar7 + 0x114) != 1)) goto LAB_0012da7a;
    if (local_b4[0] == '\x01') {
      if (*(char *)(iVar6 + iVar4 + 0x167) != '\0') goto LAB_0012da7a;
      iVar6 = param_2 * 0x3b0 + iVar4 + 8;
      if (__s == (char *)0x0) {
        pcVar5 = "";
      }
      else {
LAB_0012e0bc:
        pcVar5 = __s;
      }
LAB_0012e0be:
      ap_send_second_incoming(iVar6,pcVar5);
      cVar2 = '\x01';
    }
    else {
      if (local_b4[0] == '\x02') {
        if (*(char *)(iVar6 + iVar4 + 0x1ac) == '\0') {
          iVar6 = param_2 * 0x3b0 + iVar4 + 8;
          if (__s == (char *)0x0) {
            pcVar5 = "";
          }
          else {
LAB_0012e13e:
            pcVar5 = __s;
          }
LAB_0012e140:
          ap_send_second_incoming(iVar6,pcVar5);
          cVar2 = '\x02';
          break;
        }
      }
      else {
        if (local_b4[0] != '\x03') goto LAB_0012da7a;
        if (*(char *)(iVar6 + iVar4 + 0x1f1) == '\0') {
          iVar6 = param_2 * 0x3b0 + iVar4 + 8;
          if (__s != (char *)0x0) goto LAB_0012de9c;
          pcVar5 = "";
          goto LAB_0012de9e;
        }
      }
LAB_0012e212:
      iVar6 = param_2 * 0x3b0 + iVar4 + 8;
    }
    break;
  case '\x06':
    iVar6 = iVar4 + param_2 * 0x3b0 + 8;
    pcVar5 = __s;
    if (__s == (char *)0x0) {
      pcVar5 = "";
    }
    ap_send_hold_number(iVar6,pcVar5,local_b4[0]);
    break;
  default:
    iVar6 = iVar4 + param_2 * 0x3b0 + 8;
  }
  iVar7 = ap_is_log_enable();
joined_r0x0012da88:
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    __android_log_print(4,&DAT_002fd634,"idx:%d",cVar2);
  }
  if (local_b4[0] == '\x02') {
    if (__s != (char *)0x0) {
      memcpy((void *)(iVar4 + param_2 * 0x3b0 + 0x1ac),__s,local_dc);
    }
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      pcVar5 = __s;
      if (__s == (char *)0x0) {
        pcVar5 = "";
      }
      __android_log_print(4,&DAT_002fd634,"clccind 2:%s,%s,%d",iVar4 + param_2 * 0x3b0 + 0x1ac,
                          pcVar5,local_dc);
    }
    iVar4 = iVar4 + param_2 * 0x3b0;
    *(char *)(iVar4 + 0x1ed) = local_b4[2];
    *(undefined1 *)(iVar4 + 0x1ec) = 0;
    *(undefined1 *)(iVar4 + 0x1f0) = 1;
    *(char *)(iVar4 + 0x1ee) = local_b4[1];
    *(char *)(iVar4 + 0x1ef) = cVar3;
  }
  else if (local_b4[0] == '\x03') {
    if (__s != (char *)0x0) {
      memcpy((void *)(iVar4 + param_2 * 0x3b0 + 0x1f1),__s,local_dc);
    }
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      pcVar5 = __s;
      if (__s == (char *)0x0) {
        pcVar5 = "";
      }
      __android_log_print(4,&DAT_002fd634,"clccind 3:%s,%s,%d",iVar4 + param_2 * 0x3b0 + 0x1f1,
                          pcVar5,local_dc);
    }
    iVar4 = iVar4 + param_2 * 0x3b0;
    *(undefined1 *)(iVar4 + 0x231) = 0;
    *(undefined1 *)(iVar4 + 0x235) = 1;
    *(char *)(iVar4 + 0x234) = cVar3;
    *(char *)(iVar4 + 0x232) = local_b4[2];
    *(char *)(iVar4 + 0x233) = local_b4[1];
  }
  else if (local_b4[0] == '\x01') {
    if (__s != (char *)0x0) {
      memcpy((void *)(iVar4 + param_2 * 0x3b0 + 0x167),__s,local_dc);
    }
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      pcVar5 = __s;
      if (__s == (char *)0x0) {
        pcVar5 = "";
      }
      __android_log_print(4,&DAT_002fd634,"clccind 1:%s,%s,%d",iVar4 + param_2 * 0x3b0 + 0x167,
                          pcVar5,local_dc);
    }
    iVar4 = iVar4 + param_2 * 0x3b0;
    *(char *)(iVar4 + 0x1a8) = local_b4[2];
    *(undefined1 *)(iVar4 + 0x1a7) = 0;
    *(char *)(iVar4 + 0x1a9) = local_b4[1];
    *(char *)(iVar4 + 0x1aa) = cVar3;
  }
  if (pcVar11 == (char *)0x0) {
    pcVar5 = __s;
    if (__s == (char *)0x0) {
      pcVar5 = "";
    }
    ap_send_clcc_ind(iVar6,cVar2,local_b4[2],local_b4[1],cVar3,pcVar5,"");
  }
  else {
    pcVar5 = __s;
    if (__s == (char *)0x0) {
      pcVar5 = "";
    }
    ap_send_clcc_ind(iVar6,cVar2,local_b4[2],local_b4[1],cVar3,pcVar5,pcVar11);
  }
  if (__s != (char *)0x0) {
    CsrPmemFree(__s);
  }
  if (local_c0 != (char *)0x0) {
    CsrPmemFree();
  }
  if (pcVar11 != (char *)0x0) {
    CsrPmemFree(pcVar11);
  }
LAB_0012d8d0:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
