// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、av_url_split、FUN_0009c038、getenv、FUN_0007063c，使用字符串 "http_proxy"，并访问全局量 DAT_000b5300，根据条件分支处理。
// 名称：FUN_000454e0
// 地址：0x454e0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000454e0(int param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  int iVar7;
  size_t sVar8;
  char *param8;
  undefined *puVar9;
  int *piVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  int local_449c;
  uint local_4498;
  char *local_4494;
  uint local_4490;
  char *local_448c;
  int iStack_4450;
  int iStack_444c;
  char *local_4448;
  char *local_4444;
  char *local_4440;
  undefined1 auStack_443c [4];
  undefined1 auStack_4438 [4];
  int iStack_4434;
  short local_4430;
  undefined1 auStack_4428 [1024];
  char acStack_4028 [1024];
  char local_3c28 [1024];
  undefined4 uStack_3828;
  undefined1 auStack_3824 [1020];
  undefined1 auStack_3428 [1024];
  char local_3028 [4096];
  char acStack_2028 [4096];
  undefined4 local_1028;
  undefined1 auStack_1024 [4096];

  uStack_3828 = 0;
  memset(auStack_3824,0,0x3fc);
  iVar15 = *(int *)(param_1 + 8);
  pcVar13 = local_3028;
  iStack_444c = 0;
  av_url_split(&iStack_4434,10,local_3c28,0x400,auStack_4428,0x400,&iStack_4450,pcVar13,0x1000,
               *(undefined4 *)(iVar15 + 0x1038));
  FUN_0009c038(acStack_4028,0x400,0,0,auStack_4428,iStack_4450,0);
  pcVar2 = getenv("http_proxy");
  pcVar3 = getenv("no_proxy");
  iVar4 = FUN_0007063c(pcVar3,auStack_4428);
  bVar16 = false;
  if (pcVar2 != (char *)0x0 && iVar4 == 0) {
    iVar4 = av_strstart(pcVar2,"http://",0);
    bVar16 = iVar4 != 0;
  }
  local_448c = pcVar13;
  if ((iStack_4434 == 0x70747468) && (local_4430 == 0x73)) {
    if (iStack_4450 < 0) {
      iStack_4450 = 0x1bb;
    }
    if (local_3028[0] == '\0') {
      pcVar13 = "/";
      local_448c = "/";
      puVar9 = &DAT_000b5300;
    }
    else {
      puVar9 = &DAT_000b5300;
    }
  }
  else {
    if (iStack_4450 < 0) {
      iStack_4450 = 0x50;
    }
    if (local_3028[0] == '\0') {
      local_448c = "/";
    }
    if (bVar16) {
      FUN_0009c038(acStack_2028,0x1000,&iStack_4434,0,auStack_4428,iStack_4450,&DAT_000b54f0,pcVar13
                  );
      av_url_split(0,0,&uStack_3828,0x400,auStack_4428,0x400,&iStack_4450,0,0,pcVar2);
      puVar9 = &DAT_000b3380;
      pcVar13 = local_448c;
      local_448c = acStack_2028;
    }
    else {
      puVar9 = &DAT_000b3380;
      pcVar13 = local_448c;
    }
  }
  FUN_0009c038(auStack_3428,0x400,puVar9,0,auStack_4428,iStack_4450,0);
  if ((*(int *)(iVar15 + 4) == 0) &&
     (iVar4 = ffurl_open(iVar15 + 4,auStack_3428,3,param_1 + 0x20,param_2), iVar4 < 0)) {
    return iVar4;
  }
  iVar14 = *(int *)(param_1 + 8);
  local_1028 = 0;
  memset(auStack_1024,0,0xffc);
  piVar10 = (int *)(iVar14 + 0x1020);
  iVar4 = *piVar10;
  iVar15 = *(int *)(iVar14 + 0x1024);
  local_4448 = (char *)0x0;
  local_4444 = (char *)0x0;
  if (*(int *)(iVar14 + 0x1724) == 0) {
    local_4494 = *(char **)(iVar14 + 0x1798);
    local_4498 = *(uint *)(param_1 + 0x10) & 2;
    local_4490 = local_4498;
    if (local_4494 == (char *)0x0) {
      if (local_4498 != 0) {
        local_4494 = "POST";
        goto LAB_000456a4;
      }
      local_4448 = (char *)FUN_00046bb8(iVar14 + 0x103c,local_3c28,pcVar13,&DAT_000b5304);
      local_4494 = "GET";
      local_4444 = (char *)FUN_00046bb8(iVar14 + 0x139c,&uStack_3828,pcVar13,&DAT_000b5304);
    }
    else {
      local_4448 = (char *)FUN_00046bb8(iVar14 + 0x103c,local_3c28,pcVar13,local_4494);
      local_4444 = (char *)FUN_00046bb8(iVar14 + 0x139c,&uStack_3828,pcVar13,local_4494);
      if (local_4498 != 0) goto LAB_000456ce;
    }
  }
  else {
    local_4494 = *(char **)(iVar14 + 0x1798);
    *(undefined4 *)(iVar14 + 0x1714) = 0;
    if (local_4494 == (char *)0x0) {
      local_4498 = 1;
      local_4494 = "POST";
    }
    else {
      local_4498 = 1;
    }
LAB_000456a4:
    local_4448 = (char *)FUN_00046bb8(iVar14 + 0x103c,local_3c28,pcVar13,local_4494);
    local_4444 = (char *)FUN_00046bb8(iVar14 + 0x139c,&uStack_3828,pcVar13,local_4494);
LAB_000456ce:
    if (*(int *)(iVar14 + 0x1724) == 0) {
      local_4490 = *(uint *)(iVar14 + 0x1794);
      if (((local_3c28[0] != '\0') && (*(int *)(iVar14 + 0x103c) == 0)) &&
         (*(int *)(iVar14 + 0x1014) != 0x191)) {
        local_4490 = 1;
      }
    }
    else {
      local_4490 = 0;
    }
  }
  iVar12 = *(int *)(iVar14 + 0x16fc);
  if ((iVar12 == 0) ||
     ((iVar5 = av_stristart(iVar12,"User-Agent: ",0), iVar5 == 0 &&
      (iVar12 = av_stristr(iVar12,"\r\nUser-Agent: "), iVar12 == 0)))) {
    local_449c = av_strlcatf(&local_1028,0x1000,"User-Agent: %s\r\n",
                             *(undefined4 *)(iVar14 + 0x1704));
  }
  else {
    local_449c = 0;
  }
  iVar12 = *(int *)(iVar14 + 0x16fc);
  if ((iVar12 == 0) ||
     ((iVar5 = av_stristart(iVar12,"Accept: ",0), iVar5 == 0 &&
      (iVar12 = av_stristr(iVar12,"\r\nAccept: "), iVar12 == 0)))) {
    iVar12 = av_strlcpy((char *)((int)&local_1028 + local_449c),"Accept: */*\r\n",
                        0x1000 - local_449c);
    local_449c = local_449c + iVar12;
  }
  iVar12 = *(int *)(iVar14 + 0x16fc);
  if (((iVar12 == 0) ||
      ((iVar5 = av_stristart(iVar12,"Range: ",0), iVar5 == 0 &&
       (iVar12 = av_stristr(iVar12,"\r\nRange: "), iVar12 == 0)))) && (local_4498 == 0)) {
    if ((((int)(uint)(*piVar10 == 0) <= *(int *)(iVar14 + 0x1024)) ||
        (*(int *)(iVar14 + 0x102c) != 0 || *(int *)(iVar14 + 0x1028) != 0)) ||
       (*(int *)(iVar14 + 0x1710) == -1)) {
      iVar12 = av_strlcatf((char *)((int)&local_1028 + local_449c),0x1000 - local_449c,
                           "Range: bytes=%lld-",&local_1028,*piVar10,*(int *)(iVar14 + 0x1024));
      iVar5 = *(int *)(iVar14 + 0x1028);
      local_449c = local_449c + iVar12;
      if (iVar5 != 0 || *(int *)(iVar14 + 0x102c) != 0) {
        iVar12 = av_strlcatf((char *)((int)&local_1028 + local_449c),0x1000 - local_449c,"%lld",
                             &local_1028,iVar5 + -1,
                             *(int *)(iVar14 + 0x102c) + -1 + (uint)(iVar5 != 0));
        local_449c = local_449c + iVar12;
      }
      iVar12 = av_strlcpy((char *)((int)&local_1028 + local_449c),"\r\n",0x1000 - local_449c);
      local_449c = local_449c + iVar12;
    }
  }
  if ((local_4490 != 0) &&
     ((iVar12 = *(int *)(iVar14 + 0x16fc), iVar12 == 0 ||
      ((iVar5 = av_stristart(iVar12,"Expect: ",0), iVar5 == 0 &&
       (iVar12 = av_stristr(iVar12,"\r\nExpect: "), iVar12 == 0)))))) {
    iVar12 = av_strlcatf((char *)((int)&local_1028 + local_449c),0x1000 - local_449c,
                         "Expect: 100-continue\r\n");
    local_449c = local_449c + iVar12;
  }
  iVar12 = *(int *)(iVar14 + 0x16fc);
  if ((iVar12 == 0) ||
     ((iVar5 = av_stristart(iVar12,"Connection: ",0), iVar5 == 0 &&
      (iVar12 = av_stristr(iVar12,"\r\nConnection: "), iVar12 == 0)))) {
    if (*(int *)(iVar14 + 0x1720) == 0) {
      pcVar13 = "Connection: close\r\n";
    }
    else {
      pcVar13 = "Connection: keep-alive\r\n";
    }
    iVar12 = av_strlcpy((char *)((int)&local_1028 + local_449c),pcVar13,0x1000 - local_449c);
    iVar5 = *(int *)(iVar14 + 0x16fc);
    local_449c = local_449c + iVar12;
    if (iVar5 != 0) goto LAB_0004577e;
LAB_00045b0a:
    iVar12 = av_strlcatf((char *)((int)&local_1028 + local_449c),0x1000 - local_449c,"Host: %s\r\n",
                         acStack_4028);
    local_449c = local_449c + iVar12;
  }
  else {
    iVar5 = *(int *)(iVar14 + 0x16fc);
    if (iVar5 == 0) goto LAB_00045b0a;
LAB_0004577e:
    iVar12 = av_stristart(iVar5,"Host: ",0);
    if ((iVar12 == 0) && (iVar12 = av_stristr(iVar5,"\r\nHost: "), iVar12 == 0)) goto LAB_00045b0a;
  }
  iVar12 = *(int *)(iVar14 + 0x16fc);
  if (((iVar12 == 0) ||
      ((iVar5 = av_stristart(iVar12,"Content-Length: ",0), iVar5 == 0 &&
       (iVar12 = av_stristr(iVar12,"\r\nContent-Length: "), iVar12 == 0)))) &&
     (*(int *)(iVar14 + 0x1724) != 0)) {
    iVar12 = av_strlcatf((char *)((int)&local_1028 + local_449c),0x1000 - local_449c,
                         "Content-Length: %d\r\n",*(undefined4 *)(iVar14 + 0x1728));
    local_449c = local_449c + iVar12;
  }
  iVar12 = *(int *)(iVar14 + 0x16fc);
  if (((iVar12 == 0) ||
      ((iVar5 = av_stristart(iVar12,"Content-Type: ",0), iVar5 == 0 &&
       (iVar12 = av_stristr(iVar12,"\r\nContent-Type: "), iVar12 == 0)))) &&
     (*(int *)(iVar14 + 0x1708) != 0)) {
    iVar5 = av_strlcatf((char *)((int)&local_1028 + local_449c),0x1000 - local_449c,
                        "Content-Type: %s\r\n");
    iVar12 = *(int *)(iVar14 + 0x16fc);
    local_449c = local_449c + iVar5;
    if (iVar12 == 0) goto LAB_000459b6;
LAB_000457e4:
    iVar5 = av_stristart(iVar12,"Cookie: ",0);
    if (((iVar5 == 0) && (iVar12 = av_stristr(iVar12,"\r\nCookie: "), iVar12 == 0)) &&
       (*(int *)(iVar14 + 0x1734) != 0)) {
LAB_000459c2:
      local_4440 = (char *)0x0;
      iVar12 = av_strdup();
      if (iVar12 != 0) {
        local_4440 = (char *)0x0;
        iVar5 = av_strtok(iVar12,&DAT_000b5100,auStack_443c);
        while (iVar5 != 0) {
          pcVar13 = (char *)0x0;
          pcVar2 = (char *)0x0;
          pcVar3 = (char *)0x0;
          while (iVar7 = av_strtok(iVar5,&DAT_000b54ac,auStack_4438), iVar7 != 0) {
            if (iVar5 == 0) {
              iVar5 = av_strncasecmp("path=",iVar7,5);
              if (iVar5 == 0) {
                av_free(pcVar2);
                pcVar2 = (char *)av_strdup(iVar7 + 5);
              }
              else {
                iVar5 = av_strncasecmp("domain=",iVar7,7);
                if (iVar5 == 0) {
                  cVar1 = *(char *)(iVar7 + 7);
                  av_free(pcVar3);
                  pcVar3 = (char *)av_strdup((cVar1 == '.') + 7 + iVar7);
                }
              }
            }
            else {
              pcVar13 = (char *)av_strdup();
            }
            iVar5 = 0;
          }
          if (pcVar3 == (char *)0x0) {
            pcVar3 = (char *)av_strdup(acStack_4028);
          }
          if (pcVar3 == (char *)0x0 || (pcVar13 == (char *)0x0 || pcVar2 == (char *)0x0)) {
            av_log(iVar14,0x18,"Invalid cookie found, no value, path or domain specified\n");
          }
          else {
            sVar6 = strlen(pcVar2);
            iVar5 = av_strncasecmp(local_448c,pcVar2,sVar6);
            if (iVar5 == 0) {
              sVar6 = strlen(acStack_4028);
              sVar8 = strlen(pcVar3);
              if (-1 < (int)(sVar6 - sVar8)) {
                iVar5 = av_strcasecmp(acStack_4028 + (sVar6 - sVar8),pcVar3);
                pcVar11 = local_4440;
                if (iVar5 == 0) {
                  if (local_4440 == (char *)0x0) {
                    local_4440 = (char *)av_strdup();
                    if (local_4440 == (char *)0x0) goto LAB_00045f30;
                  }
                  else {
                    sVar6 = strlen(pcVar13);
                    sVar8 = strlen(pcVar11);
                    sVar6 = sVar6 + sVar8 + 3;
                    local_4440 = (char *)av_malloc(sVar6);
                    if (local_4440 == (char *)0x0) {
LAB_00045f30:
                      av_free(pcVar3);
                      av_free(pcVar2);
                      av_free(pcVar13);
                      if (local_4440 != (char *)0x0) {
                        av_freep(&local_4440);
                      }
                      av_free(iVar12);
                      goto LAB_000457fa;
                    }
                    snprintf(local_4440,sVar6,"%s; %s",pcVar11,pcVar13);
                    av_free(pcVar11);
                  }
                }
              }
            }
          }
          av_free(pcVar3);
          av_free(pcVar2);
          av_free(pcVar13);
          iVar5 = av_strtok(0,&DAT_000b5100,auStack_443c);
        }
        av_free(iVar12);
        if (local_4440 != (char *)0x0) {
          iVar12 = av_strlcatf((char *)((int)&local_1028 + local_449c),0x1000 - local_449c,
                               "Cookie: %s\r\n");
          local_449c = iVar12 + local_449c;
          av_free(local_4440);
        }
      }
    }
LAB_000457fa:
    iVar12 = *(int *)(iVar14 + 0x16fc);
    if (iVar12 == 0) goto LAB_00045c7c;
    iVar5 = av_stristart(iVar12,"Icy-MetaData: ",0);
    if (((iVar5 == 0) && (iVar12 = av_stristr(iVar12,"\r\nIcy-MetaData: "), iVar12 == 0)) &&
       (*(int *)(iVar14 + 0x1738) != 0)) goto LAB_00045c88;
LAB_0004581c:
    if (*(int *)(iVar14 + 0x16fc) != 0) {
      av_strlcpy((char *)((int)&local_1028 + local_449c),*(int *)(iVar14 + 0x16fc),
                 0x1000 - local_449c);
    }
  }
  else {
    iVar12 = *(int *)(iVar14 + 0x16fc);
    if (iVar12 != 0) goto LAB_000457e4;
LAB_000459b6:
    if (*(int *)(iVar14 + 0x1734) != 0) goto LAB_000459c2;
LAB_00045c7c:
    if (*(int *)(iVar14 + 0x1738) != 0) {
LAB_00045c88:
      iVar12 = av_strlcatf((char *)((int)&local_1028 + local_449c),0x1000 - local_449c,
                           "Icy-MetaData: %d\r\n",1);
      local_449c = local_449c + iVar12;
      goto LAB_0004581c;
    }
  }
  pcVar13 = (char *)(iVar14 + 8);
  if (local_4498 == 0) {
    pcVar2 = "";
    if (local_4448 == (char *)0x0) goto LAB_00045ab4;
LAB_0004585a:
    pcVar3 = local_4448;
    if (local_4444 != (char *)0x0) goto LAB_00045864;
LAB_00045ac4:
    param8 = "";
    pcVar11 = "";
  }
  else {
    if (*(int *)(iVar14 + 0x1714) == 0) {
      pcVar2 = "";
    }
    else {
      pcVar2 = "Transfer-Encoding: chunked\r\n";
    }
    if (local_4448 != (char *)0x0) goto LAB_0004585a;
LAB_00045ab4:
    pcVar3 = "";
    if (local_4444 == (char *)0x0) goto LAB_00045ac4;
LAB_00045864:
    param8 = "Proxy-";
    pcVar11 = local_4444;
  }
  snprintf(pcVar13,0x1000,"%s %s HTTP/1.1\r\n%s%s%s%s%s\r\n",local_4494,local_448c,pcVar2,
           (char *)&local_1028,pcVar3,param8,pcVar11);
  av_log(param_1,0x30,"request: %s\n",pcVar13);
  sVar6 = strlen(pcVar13);
  iVar12 = ffurl_write(*(undefined4 *)(iVar14 + 4),pcVar13,sVar6);
  if ((iVar12 < 0) ||
     ((*(int *)(iVar14 + 0x1724) != 0 &&
      (iVar12 = ffurl_write(*(undefined4 *)(iVar14 + 4),*(int *)(iVar14 + 0x1724),
                            *(undefined4 *)(iVar14 + 0x1728)), iVar12 < 0)))) {
LAB_00045962:
    av_freep(&local_4448);
    av_freep(&local_4444);
    return iVar12;
  }
  *(char **)(iVar14 + 0x1008) = pcVar13;
  *(char **)(iVar14 + 0x100c) = pcVar13;
  *(undefined4 *)(iVar14 + 0x1010) = 0;
  piVar10[0] = 0;
  piVar10[1] = 0;
  *(undefined4 *)(iVar14 + 0x173c) = 0;
  *(undefined8 *)(iVar14 + 0x1030) = 0xff;
  *(undefined4 *)(iVar14 + 0x170c) = 0;
  *(undefined4 *)(iVar14 + 0x1718) = 0;
  *(undefined4 *)(iVar14 + 0x171c) = 0;
  if ((local_4498 == 0) || (*(int *)(iVar14 + 0x1724) != 0 || local_4490 != 0)) {
    iVar12 = FUN_00044d50(param_1,&iStack_444c);
    if (iVar12 < 0) goto LAB_00045962;
    if (iVar15 != *(int *)(iVar14 + 0x1024) || iVar4 != *piVar10) {
      av_freep(&local_4448);
      av_freep(&local_4444);
      return -1;
    }
    av_freep(&local_4448);
    av_freep(&local_4444);
  }
  else {
    *(undefined4 *)(iVar14 + 0x1014) = 200;
    av_freep(&local_4448);
    av_freep(&local_4444);
  }
  return iStack_444c;
}
