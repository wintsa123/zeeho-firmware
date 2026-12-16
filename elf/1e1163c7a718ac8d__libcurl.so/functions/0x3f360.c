// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_000495b4、FUN_00020dc4、FUN_0004afa8、curl_maprintf、FUN_0002de64，使用字符串 "OPTIONS"，并访问全局量 DAT_0007587c，按多分支选择处理路径。
// 名称：FUN_0003f360
// 地址：0x3f360
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003f360(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int *piVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 local_60;
  undefined1 *local_58;
  undefined1 *local_54;
  int local_50;
  char *local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined1 auStack_38 [20];

  iVar10 = *(int *)(param_1 + 0x10c);
  iVar5 = *(int *)(param_1 + 0x7e8);
  uVar1 = *(undefined4 *)(param_1 + 0xa90);
  iVar8 = *(int *)(param_1 + 0xc);
  uVar11 = *(uint *)(param_1 + 0x61c);
  *param_2 = 1;
  *(undefined4 *)(iVar10 + 0x1c8) = uVar1;
  *(undefined4 *)(iVar10 + 0x1cc) = 0;
  if (iVar5 == 0) {
    iVar5 = (*DAT_0007587c)(*(undefined4 *)(iVar8 + 0x4c));
    *(int *)(param_1 + 0x7e8) = iVar5;
    if (iVar5 == 0) {
      return 0x1b;
    }
    uVar1 = *(undefined4 *)(*(int *)(iVar8 + 0x1b4) + 0x44);
    *(undefined4 *)(param_1 + 0x7ec) = *(undefined4 *)(iVar8 + 0x300);
    *(undefined4 *)(param_1 + 0x7f0) = uVar1;
  }
  *(byte *)(param_1 + 0x117) = *(byte *)(param_1 + 0x117) | 4;
  switch(uVar11) {
  case 1:
    pcVar12 = "OPTIONS";
    break;
  case 2:
    *(byte *)(param_1 + 0x117) = *(byte *)(param_1 + 0x117) & 0xfb;
    pcVar12 = "DESCRIBE";
    break;
  case 3:
    local_50 = *(int *)(param_1 + 0x56c);
    pcVar12 = "ANNOUNCE";
    if (local_50 == 0) goto LAB_0003f424;
    puVar6 = *(undefined2 **)(param_1 + 0x570);
    if (puVar6 == (undefined2 *)0x0) {
      puVar2 = (undefined1 *)FUN_000495b4(param_1,"Transport",9);
      pcVar12 = "ANNOUNCE";
      puVar6 = &DAT_0005906c;
      goto LAB_0003f7f2;
    }
    local_54 = (undefined1 *)0x0;
    puVar2 = (undefined1 *)FUN_000495b4(param_1,"Transport",9);
    pcVar12 = "ANNOUNCE";
    local_4c = (char *)0x0;
    goto LAB_0003f48c;
  case 4:
    pcVar12 = "SETUP";
    break;
  case 5:
    pcVar12 = "PLAY";
    break;
  case 6:
    pcVar12 = "PAUSE";
    break;
  case 7:
    pcVar12 = "TEARDOWN";
    break;
  case 8:
    *(byte *)(param_1 + 0x117) = *(byte *)(param_1 + 0x117) & 0xfb;
    pcVar12 = "GET_PARAMETER";
    goto LAB_0003f730;
  case 9:
    pcVar12 = "SET_PARAMETER";
    goto LAB_0003f730;
  case 10:
    pcVar12 = "RECORD";
LAB_0003f730:
    local_50 = *(int *)(param_1 + 0x56c);
    if (local_50 == 0) {
      FUN_00020dc4(param_1,"Refusing to issue an RTSP request [%s] without a session ID.",pcVar12);
      return 0x2b;
    }
    goto LAB_0003f424;
  case 0xb:
    *(byte *)(param_1 + 0x117) = *(byte *)(param_1 + 0x117) & 0xfb;
    FUN_0004afa8(param_1,0,0xffffffff,0xffffffff,1,0xffffffff);
    return 0;
  case 0xc:
    FUN_00020dc4(param_1,"Got invalid RTSP request: RTSPREQ_LAST");
    return 0x2b;
  default:
    FUN_00020dc4(param_1,"Got invalid RTSP request");
    return 0x2b;
  }
  local_50 = *(int *)(param_1 + 0x56c);
LAB_0003f424:
  puVar6 = *(undefined2 **)(param_1 + 0x570);
  if (puVar6 == (undefined2 *)0x0) {
    puVar6 = &DAT_0005906c;
  }
  puVar2 = (undefined1 *)FUN_000495b4(param_1,"Transport",9);
  if (uVar11 == 4 && puVar2 == (undefined1 *)0x0) {
    if (*(int *)(param_1 + 0x574) == 0) {
      FUN_00020dc4(param_1,"Refusing to issue an RTSP SETUP without a Transport: header.");
      return 0x2b;
    }
    (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb7c));
    *(undefined4 *)(param_1 + 0xb7c) = 0;
    puVar2 = (undefined1 *)curl_maprintf("Transport: %s\r\n",*(undefined4 *)(param_1 + 0x574));
    *(undefined1 **)(param_1 + 0xb7c) = puVar2;
    if (puVar2 == (undefined1 *)0x0) {
      return 0x1b;
    }
LAB_0003f486:
    local_54 = (undefined1 *)0x0;
    local_4c = (char *)0x0;
  }
  else {
LAB_0003f7f2:
    if (uVar11 != 2) goto LAB_0003f486;
    iVar5 = FUN_000495b4(param_1,"Accept",6);
    if (iVar5 == 0) {
      local_4c = "Accept: application/sdp\r\n";
    }
    else {
      local_4c = (char *)0x0;
    }
    iVar5 = FUN_000495b4(param_1,"Accept-Encoding",0xf);
    if (iVar5 == 0) {
      local_54 = *(undefined1 **)(param_1 + 0x4d0);
      if (local_54 != (undefined1 *)0x0) {
        (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb64));
        *(undefined4 *)(param_1 + 0xb64) = 0;
        local_54 = (undefined1 *)
                   curl_maprintf("Accept-Encoding: %s\r\n",*(undefined4 *)(param_1 + 0x4d0));
        *(undefined1 **)(param_1 + 0xb64) = local_54;
        if (local_54 == (undefined1 *)0x0) {
          return 0x1b;
        }
      }
    }
    else {
      local_54 = (undefined1 *)0x0;
    }
  }
LAB_0003f48c:
  iVar5 = FUN_000495b4(param_1,"User-Agent",10);
  if ((iVar5 == 0) || (*(int *)(param_1 + 0xb60) == 0)) {
    iVar5 = FUN_000495b4(param_1,"User-Agent",10);
    if (iVar5 == 0) {
      local_58 = *(undefined1 **)(param_1 + 0x53c);
      if (local_58 != (undefined1 *)0x0) {
        local_58 = *(undefined1 **)(param_1 + 0xb60);
      }
    }
    else {
      local_58 = (undefined1 *)0x0;
    }
  }
  else {
    (*DAT_00075874)();
    local_58 = (undefined1 *)0x0;
    *(undefined4 *)(param_1 + 0xb60) = 0;
  }
  uVar1 = 0;
  iVar5 = FUN_0002de64(param_1,iVar8,pcVar12,0,puVar6,0);
  if (iVar5 != 0) {
    return iVar5;
  }
  local_44 = *(undefined1 **)(param_1 + 0xb5c);
  local_40 = *(undefined1 **)(param_1 + 0xb68);
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb70));
  *(undefined4 *)(param_1 + 0xb70) = 0;
  puVar9 = (undefined1 *)0x0;
  if (*(int *)(param_1 + 0xaf8) != 0) {
    iVar5 = FUN_000495b4(param_1,"Referer",7);
    if (iVar5 == 0) {
      puVar9 = (undefined1 *)curl_maprintf("Referer: %s\r\n",*(undefined4 *)(param_1 + 0xaf8));
      *(undefined1 **)(param_1 + 0xb70) = puVar9;
    }
    else {
      puVar9 = *(undefined1 **)(param_1 + 0xb70);
    }
  }
  if (((((int)((uint)*(byte *)(param_1 + 0xb99) << 0x1e) < 0) && ((uVar11 & 0xf) != 0)) &&
      (iVar5 = FUN_000495b4(param_1,"Range",5), iVar5 == 0)) && (*(int *)(param_1 + 0xa80) != 0)) {
    (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb6c));
    *(undefined4 *)(param_1 + 0xb6c) = 0;
    local_48 = (undefined1 *)curl_maprintf("Range: %s\r\n",*(undefined4 *)(param_1 + 0xa80));
    *(undefined1 **)(param_1 + 0xb6c) = local_48;
  }
  else {
    local_48 = (undefined1 *)0x0;
  }
  iVar5 = FUN_000495b4(param_1,&DAT_0005dd70,4);
  if (iVar5 != 0) {
    FUN_00020dc4(param_1,"CSeq cannot be set as a custom header.");
    return 0x55;
  }
  iVar5 = FUN_000495b4(param_1,"Session",7);
  if (iVar5 != 0) {
    FUN_00020dc4(param_1,"Session ID cannot be set as a custom header.");
    return 0x2b;
  }
  FUN_00023ba0(auStack_38,0x10000);
  uVar14 = CONCAT44(uVar1,*(undefined4 *)(iVar10 + 0x1c8));
  iVar5 = FUN_00023c48(auStack_38,"%s %s RTSP/1.0\r\nCSeq: %ld\r\n",pcVar12,puVar6,
                       *(undefined4 *)(iVar10 + 0x1c8));
  if (iVar5 != 0) {
    return iVar5;
  }
  if ((local_50 != 0) &&
     (iVar5 = FUN_00023c48(auStack_38,"Session: %s\r\n",local_50,local_50,uVar14), iVar5 != 0)) {
    return iVar5;
  }
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = &DAT_00061b48;
  }
  if (local_4c == (char *)0x0) {
    local_4c = "";
  }
  if (local_54 == (undefined1 *)0x0) {
    local_54 = &DAT_00061b48;
  }
  if (local_48 == (undefined1 *)0x0) {
    local_48 = &DAT_00061b48;
  }
  if (puVar9 == (undefined1 *)0x0) {
    puVar9 = &DAT_00061b48;
  }
  if (local_58 == (undefined1 *)0x0) {
    local_58 = &DAT_00061b48;
  }
  if (local_44 == (undefined1 *)0x0) {
    local_44 = &DAT_00061b48;
  }
  if (local_40 == (undefined1 *)0x0) {
    local_40 = &DAT_00061b48;
  }
  iVar5 = FUN_00023c48(auStack_38,"%s%s%s%s%s%s%s%s",puVar2,local_4c,local_54,local_48,puVar9,
                       local_58,local_44,local_40);
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb68));
  *(undefined4 *)(param_1 + 0xb68) = 0;
  if (iVar5 != 0) {
    return iVar5;
  }
  if (((uVar11 - 2 & 0xfffffffd) == 0) && (iVar5 = FUN_0002eab8(param_1,auStack_38), iVar5 != 0)) {
    return iVar5;
  }
  iVar5 = FUN_0002e828(param_1,0,auStack_38);
  if (iVar5 != 0) {
    return iVar5;
  }
  bVar13 = 2 < uVar11;
  if (uVar11 != 3) {
    bVar13 = uVar11 != 8;
  }
  if (bVar13 && (uVar11 != 3 && uVar11 - 8 != 1)) {
    iVar5 = 0;
    iVar8 = 0;
LAB_0003f68c:
    *(byte *)(param_1 + 0x117) = *(byte *)(param_1 + 0x117) | 2;
    iVar10 = thunk_FUN_00023ad8(auStack_38,"\r\n");
  }
  else {
    piVar7 = (int *)(param_1 + 0xac0);
    if ((*(byte *)(param_1 + 0xb9a) & 0x10) == 0) {
      local_60 = *(undefined8 *)piVar7;
      if (*(int *)(param_1 + 0xac4) != -1 || *piVar7 != -1) {
        if (*(int *)(param_1 + 0xac4) < (int)(uint)(*piVar7 == 0)) {
          bVar13 = false;
        }
        else {
          bVar13 = true;
        }
LAB_0003f98c:
        iVar5 = 0;
        iVar8 = 0;
        *(undefined1 *)(param_1 + 0xb96) = 1;
        goto LAB_0003f66e;
      }
      if (*(char **)(param_1 + 0x140) != (char *)0x0) {
        sVar3 = strlen(*(char **)(param_1 + 0x140));
        bVar13 = sVar3 != 0;
        local_60 = VectorShiftRight(CONCAT44(sVar3,sVar3),0x20);
        goto LAB_0003f98c;
      }
      iVar5 = 0;
      iVar8 = 0;
      *(undefined1 *)(param_1 + 0xb96) = 1;
LAB_0003f674:
      if (uVar11 == 8) {
        *(undefined1 *)(param_1 + 0xb96) = 5;
        *(byte *)(param_1 + 0x117) = *(byte *)(param_1 + 0x117) | 4;
      }
      goto LAB_0003f68c;
    }
    iVar5 = *piVar7;
    iVar8 = *(int *)(param_1 + 0xac4);
    *(undefined1 *)(param_1 + 0xb96) = 4;
    local_60 = 0;
    if (iVar8 < (int)(uint)(iVar5 == 0)) {
      bVar13 = false;
    }
    else {
      bVar13 = true;
    }
LAB_0003f66e:
    if (!bVar13) goto LAB_0003f674;
    iVar10 = FUN_000495b4(param_1,"Content-Length",0xe);
    if (iVar10 == 0) {
      iVar4 = iVar5;
      iVar10 = iVar8;
      if (-1 < (int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1b)) {
        iVar4 = (int)local_60;
        iVar10 = local_60._4_4_;
      }
      iVar10 = FUN_00023c48(auStack_38,"Content-Length: %lld\r\n",iVar4,iVar10);
      if (iVar10 != 0) {
        return iVar10;
      }
    }
    if (uVar11 - 8 < 2) {
      iVar10 = FUN_000495b4(param_1,"Content-Type",0xc);
      if ((iVar10 == 0) &&
         (iVar10 = thunk_FUN_00023ad8(auStack_38,"Content-Type: text/parameters\r\n",0x1f),
         iVar10 != 0)) {
        return iVar10;
      }
      if (uVar11 == 3) goto LAB_0003f9b4;
    }
    else {
LAB_0003f9b4:
      iVar10 = FUN_000495b4(param_1,"Content-Type",0xc);
      if ((iVar10 == 0) &&
         (iVar10 = thunk_FUN_00023ad8(auStack_38,"Content-Type: application/sdp\r\n",0x1f),
         iVar10 != 0)) {
        return iVar10;
      }
    }
    *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) & 0x7f;
    *(byte *)(param_1 + 0x117) = *(byte *)(param_1 + 0x117) | 2;
    iVar10 = thunk_FUN_00023ad8(auStack_38,"\r\n");
    if (iVar10 != 0) {
      return iVar10;
    }
    if (local_60._4_4_ < (int)(uint)((int)local_60 == 0)) goto LAB_0003f6ac;
    iVar10 = thunk_FUN_00023ad8(auStack_38,*(undefined4 *)(param_1 + 0x140));
  }
  if (iVar10 != 0) {
    return iVar10;
  }
LAB_0003f6ac:
  iVar10 = FUN_0002e1c0(auStack_38,param_1,*(undefined4 *)(param_1 + 0x10c),param_1 + 0xbc0,0,0);
  if (iVar10 == 0) {
    if (iVar5 == 0 && iVar8 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 0;
    }
    FUN_0004afa8(param_1,0,0xffffffff,0xffffffff,1,uVar1);
    iVar5 = *(int *)(param_1 + 0x9c);
    *(int *)(param_1 + 0xa90) = *(int *)(param_1 + 0xa90) + 1;
    if (*(int *)(param_1 + 0x98) != 0 || iVar5 != 0) {
      FUN_0003e644(param_1,iVar5,*(int *)(param_1 + 0x98),iVar5);
      iVar5 = FUN_0003e6d8(param_1);
      if (iVar5 != 0) {
        iVar10 = 0x2a;
      }
    }
  }
  else {
    FUN_00020dc4(param_1,"Failed sending RTSP request");
  }
  return iVar10;
}
