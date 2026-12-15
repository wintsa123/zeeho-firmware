// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl_url、curl_url_set、curl_url_strerror、FUN_00020dc4、curl_url_get，使用字符串 "Unsupported proxy syntax in \'%s\': %s"，并访问全局量 LAB_0004b472，根据条件分支处理。
// 名称：FUN_0004b3d0
// 地址：0x4b3d0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0004b3d0(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  size_t sVar7;
  undefined1 uVar8;
  int *piVar9;
  char *local_40;
  int local_3c;
  int local_38;
  char *local_34;
  undefined4 local_30;
  char *local_2c [2];

  local_40 = (char *)0x0;
  local_3c = 0;
  local_38 = 0;
  local_34 = (char *)0x0;
  iVar3 = curl_url();
  local_30 = 0;
  local_2c[0] = (char *)0x0;
  if (iVar3 == 0) {
LAB_0004b472:
    iVar4 = 0x1b;
    goto LAB_0004b47c;
  }
  iVar4 = curl_url_set(iVar3,0,param_3,0x208);
  if (iVar4 != 0) {
    uVar6 = curl_url_strerror();
    iVar4 = 5;
    FUN_00020dc4(param_1,"Unsupported proxy syntax in \'%s\': %s",param_3,uVar6);
    goto LAB_0004b47c;
  }
  iVar4 = curl_url_get(iVar3,1,&local_30);
  if (iVar4 != 0) goto LAB_0004b472;
  iVar4 = curl_strequal("https",local_30);
  if (iVar4 == 0) {
    iVar4 = curl_strequal("socks5h",local_30);
    if (iVar4 == 0) {
      iVar4 = curl_strequal("socks5",local_30);
      if (iVar4 == 0) {
        iVar4 = curl_strequal("socks4a",local_30);
        if (iVar4 == 0) {
          iVar4 = curl_strequal("socks4",local_30);
          if ((iVar4 == 0) && (iVar4 = curl_strequal("socks",local_30), iVar4 == 0)) {
            iVar4 = curl_strequal(&DAT_0005bc3c,local_30);
            if (iVar4 == 0) {
              iVar4 = 7;
              FUN_00020dc4(param_1,"Unsupported proxy scheme for \'%s\'",param_3);
              goto LAB_0004b47c;
            }
            iVar4 = FUN_00057050(param_1,0x10);
            if ((iVar4 == 0) && (param_4 - 2 < 2)) goto LAB_0004b630;
            uVar5 = param_4 & 0xff;
            uVar8 = (undefined1)param_4;
            if (((param_4 & 0xfffffffd) != 5) && ((param_4 & 0xfffffffd) != 4)) goto LAB_0004b446;
            goto LAB_0004b5b4;
          }
          uVar5 = 4;
        }
        else {
          uVar5 = 6;
        }
        FUN_00057050(param_1,0x10);
        param_4 = uVar5;
      }
      else {
        FUN_00057050(param_1,0x10);
        uVar5 = 5;
        param_4 = 5;
      }
    }
    else {
      FUN_00057050(param_1,0x10);
      uVar5 = 7;
      param_4 = 7;
    }
LAB_0004b5b4:
    uVar8 = (undefined1)uVar5;
    piVar9 = (int *)(param_2 + 0x6c);
    bVar1 = true;
  }
  else {
    if (param_4 != 3) {
      param_4 = 2;
    }
    iVar4 = FUN_00057050(param_1,0x10);
    uVar8 = (undefined1)param_4;
    if (iVar4 == 0) {
LAB_0004b630:
      iVar4 = 4;
      FUN_00020dc4(param_1,
                   "Unsupported proxy \'%s\', libcurl is built without the HTTPS-proxy support.",
                   param_3);
      goto LAB_0004b47c;
    }
LAB_0004b446:
    piVar9 = (int *)(param_2 + 0x8c);
    bVar1 = false;
  }
  *(undefined1 *)(piVar9 + 5) = uVar8;
  iVar4 = curl_url_get(iVar3,2,&local_3c,0x40);
  if ((iVar4 != 0 && iVar4 != 0xb) ||
     (iVar4 = curl_url_get(iVar3,3,&local_38,0x40), iVar4 != 0 && iVar4 != 0xc)) {
    iVar4 = 0;
    goto LAB_0004b47c;
  }
  if ((local_3c == 0) && (local_38 == 0)) {
LAB_0004b520:
    curl_url_get(iVar3,6,&local_40,0);
    if (local_40 == (char *)0x0) {
      uVar5 = (uint)*(ushort *)(param_1 + 0x460);
      if (uVar5 == 0) {
        if (param_4 - 2 < 2) {
          uVar5 = 0x1bb;
        }
        else {
          uVar5 = 0x438;
        }
      }
LAB_0004b606:
      iVar4 = *(int *)(param_2 + 0x2fc);
      piVar9[4] = uVar5;
      if ((bVar1 || iVar4 < 0) || (*(int *)(param_2 + 0x6c) == 0)) {
        *(uint *)(param_2 + 0x2fc) = uVar5;
        goto LAB_0004b546;
      }
      iVar4 = curl_url_get(iVar3,5,&local_34,0x40);
      if (iVar4 != 0) goto LAB_0004b5d4;
LAB_0004b55c:
      (*DAT_00075874)(*piVar9);
      pcVar2 = local_34;
      *piVar9 = (int)local_34;
      if (*local_34 == '[') {
        sVar7 = strlen(local_34);
        pcVar2[sVar7 - 1] = '\0';
        local_34 = local_34 + 1;
        FUN_0004b340(iVar3,param_1,param_2 + 0x308);
      }
      piVar9[2] = (int)local_34;
      local_34 = (char *)0x0;
      iVar4 = 0;
      goto LAB_0004b47c;
    }
    uVar5 = strtol(local_40,(char **)0x0,10);
    (*DAT_00075874)(local_40);
    if (-1 < (int)uVar5) goto LAB_0004b606;
LAB_0004b546:
    iVar4 = curl_url_get(iVar3,5,&local_34,0x40);
    if (iVar4 == 0) {
      if ((!bVar1) || (iVar4 = curl_strequal("localhost",local_34), iVar4 == 0)) goto LAB_0004b55c;
      iVar4 = curl_url_get(iVar3,7,local_2c,0x40);
      if (iVar4 == 0) {
        if ((*local_2c[0] == '/') && (local_2c[0][1] == '\0')) goto LAB_0004b55c;
        (*DAT_00075874)(local_34);
        local_34 = (char *)curl_maprintf("localhost%s",local_2c[0]);
        if (local_34 != (char *)0x0) {
          iVar4 = 0;
          (*DAT_00075874)(*piVar9);
          pcVar2 = local_34;
          local_34 = (char *)0x0;
          *piVar9 = (int)pcVar2;
          piVar9[2] = (int)pcVar2;
          goto LAB_0004b47c;
        }
      }
    }
  }
  else {
    (*DAT_00075874)(piVar9[6]);
    piVar9[6] = local_3c;
    iVar4 = FUN_00040554(param_1 + 0xb8c);
    local_3c = 0;
    if (iVar4 != 0) goto LAB_0004b47c;
    (*DAT_00075874)(piVar9[7]);
    piVar9[7] = 0;
    if ((local_38 != 0) || (local_38 = (*DAT_0007587c)(&DAT_00061b48), local_38 != 0)) {
      piVar9[7] = local_38;
      iVar4 = FUN_00040554(param_1 + 0xb90);
      local_38 = 0;
      if (iVar4 != 0) goto LAB_0004b47c;
      *(byte *)(param_2 + 0x1b0) = *(byte *)(param_2 + 0x1b0) | 4;
      goto LAB_0004b520;
    }
  }
LAB_0004b5d4:
  iVar4 = 0x1b;
LAB_0004b47c:
  (*DAT_00075874)(local_3c);
  (*DAT_00075874)(local_38);
  (*DAT_00075874)(local_34);
  (*DAT_00075874)(local_30);
  (*DAT_00075874)(local_2c[0]);
  curl_url_cleanup(iVar3);
  return iVar4;
}
