// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0003f028、strlen、FUN_000195fc、curl_maprintf、curl_strequal，使用字符串 "%s:%s"，并访问全局量 DAT_00061b48，根据条件分支处理。
// 名称：FUN_00050980
// 地址：0x50980
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00050980(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 *param_6,undefined4 *param_7,size_t *param_8,
                code *param_9,code *param_10)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [68];
  undefined1 auStack_f4 [68];
  undefined1 auStack_b0 [68];
  char acStack_6c [72];

  local_160 = 0;
  local_15c = 0;
  uStack_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_150 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_158 = 0;
  local_148 = 0;
  local_140 = 0;
  if (param_6[6] == 0) {
    param_6[6] = 1;
  }
  uStack_144 = uStack_154;
  uStack_13c = uStack_154;
  if (param_6[1] == 0) {
    iVar3 = FUN_0003f028(param_1,acStack_6c,0x21);
    if (iVar3 != 0) {
      return iVar3;
    }
    sVar2 = strlen(acStack_6c);
    iVar3 = FUN_000195fc(acStack_6c,sVar2,&local_160,&local_15c);
    if (iVar3 != 0) {
      return iVar3;
    }
    param_6[1] = local_160;
  }
  if ((int)((uint)*(byte *)((int)param_6 + 0x1d) << 0x1e) < 0) {
    puVar6 = (undefined1 *)param_6[2];
    if (puVar6 == (undefined1 *)0x0) {
      puVar6 = &DAT_00061b48;
    }
    pcVar1 = (char *)curl_maprintf("%s:%s",param_2,puVar6);
    if (pcVar1 == (char *)0x0) {
      return 0x1b;
    }
    sVar2 = strlen(pcVar1);
    (*param_10)(&local_158,pcVar1,sVar2);
    (*DAT_00075874)(pcVar1);
    (*param_9)(&local_158,auStack_b0);
  }
  puVar6 = (undefined1 *)param_6[2];
  if (puVar6 == (undefined1 *)0x0) {
    puVar6 = &DAT_00061b48;
  }
  pcVar1 = (char *)curl_maprintf("%s:%s:%s",param_2,puVar6,param_3);
  if (pcVar1 == (char *)0x0) {
    return 0x1b;
  }
  sVar2 = strlen(pcVar1);
  (*param_10)(&local_158,pcVar1,sVar2);
  (*DAT_00075874)(pcVar1);
  (*param_9)(&local_158,auStack_f4);
  if ((int)((uint)*(byte *)(param_6 + 7) << 0x1f) < 0) {
    pcVar1 = (char *)curl_maprintf("%s:%s:%s",auStack_f4,*param_6,param_6[1]);
    if (pcVar1 == (char *)0x0) {
      return 0x1b;
    }
    sVar2 = strlen(pcVar1);
    (*param_10)(&local_158,pcVar1,sVar2);
    (*DAT_00075874)(pcVar1);
    (*param_9)(&local_158,auStack_f4);
  }
  pcVar1 = (char *)curl_maprintf("%s:%s",param_4,param_5);
  if (pcVar1 == (char *)0x0) {
    return 0x1b;
  }
  pcVar4 = pcVar1;
  if (param_6[4] != 0) {
    iVar3 = curl_strequal(param_6[4],"auth-int");
    if (iVar3 != 0) {
      (*param_10)(&local_158,&DAT_00061b48,0);
      (*param_9)(&local_158,acStack_6c);
      pcVar4 = (char *)curl_maprintf("%s:%s",pcVar1,acStack_6c);
      (*DAT_00075874)(pcVar1);
      if (pcVar4 == (char *)0x0) {
        return 0x1b;
      }
    }
  }
  sVar2 = strlen(pcVar4);
  (*param_10)(&local_158,pcVar4,sVar2);
  (*DAT_00075874)(pcVar4);
  (*param_9)(&local_158,acStack_6c);
  if (param_6[4] == 0) {
    pcVar1 = (char *)curl_maprintf("%s:%s:%s",auStack_f4,*param_6,acStack_6c);
  }
  else {
    pcVar1 = (char *)curl_maprintf("%s:%s:%08x:%s:%s:%s",auStack_f4,*param_6,param_6[6],param_6[1],
                                   param_6[4],acStack_6c);
  }
  if (pcVar1 == (char *)0x0) {
    return 0x1b;
  }
  sVar2 = strlen(pcVar1);
  (*param_10)(&local_158,pcVar1,sVar2);
  (*DAT_00075874)(pcVar1);
  (*param_9)(&local_158,auStack_138);
  if ((int)((uint)*(byte *)((int)param_6 + 0x1d) << 0x1e) < 0) {
    param_2 = auStack_b0;
  }
  iVar3 = FUN_00050860(param_2);
  if (iVar3 == 0) {
    return 0x1b;
  }
  if (param_6[2] == 0) {
    puVar6 = (undefined1 *)(*DAT_00075870)(1);
    if (puVar6 == (undefined1 *)0x0) goto LAB_00050c3a;
    *puVar6 = 0;
  }
  else {
    puVar6 = (undefined1 *)FUN_00050860(param_6[2]);
    if (puVar6 == (undefined1 *)0x0) goto LAB_00050c3a;
  }
  iVar5 = FUN_00050860(*param_6);
  if (iVar5 != 0) {
    if (param_6[4] == 0) {
      pcVar1 = (char *)curl_maprintf("username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", response=\"%s\""
                                     ,iVar3,puVar6,iVar5,param_5,auStack_138);
    }
    else {
      pcVar1 = (char *)curl_maprintf("username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", cnonce=\"%s\", nc=%08x, qop=%s, response=\"%s\""
                                     ,iVar3,puVar6,iVar5,param_5,param_6[1],param_6[6],param_6[4],
                                     auStack_138);
      param_6[6] = param_6[6] + 1;
    }
    (*DAT_00075874)(iVar5);
    (*DAT_00075874)(puVar6);
    (*DAT_00075874)(iVar3);
    if (pcVar1 == (char *)0x0) {
      return 0x1b;
    }
    pcVar4 = pcVar1;
    if (param_6[3] != 0) {
      iVar3 = FUN_00050860();
      if (iVar3 == 0) {
        (*DAT_00075874)(pcVar1);
        return 0x1b;
      }
      pcVar4 = (char *)curl_maprintf("%s, opaque=\"%s\"",pcVar1,iVar3);
      (*DAT_00075874)(pcVar1);
      (*DAT_00075874)(iVar3);
      if (pcVar4 == (char *)0x0) {
        return 0x1b;
      }
    }
    if (param_6[5] != 0) {
      pcVar1 = (char *)curl_maprintf("%s, algorithm=%s",pcVar4);
      (*DAT_00075874)(pcVar4);
      pcVar4 = pcVar1;
      if (pcVar1 == (char *)0x0) {
        return 0x1b;
      }
    }
    pcVar1 = pcVar4;
    if ((int)((uint)*(byte *)((int)param_6 + 0x1d) << 0x1e) < 0) {
      pcVar1 = (char *)curl_maprintf("%s, userhash=true",pcVar4);
      (*DAT_00075874)(pcVar4);
      if (pcVar1 == (char *)0x0) {
        return 0x1b;
      }
    }
    *param_7 = pcVar1;
    sVar2 = strlen(pcVar1);
    *param_8 = sVar2;
    return 0;
  }
  (*DAT_00075874)(puVar6);
LAB_00050c3a:
  (*DAT_00075874)(iVar3);
  return 0x1b;
}
