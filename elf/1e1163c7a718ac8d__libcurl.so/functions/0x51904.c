// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、strchr、strlen、curl_msnprintf、FUN_0003ef70，使用字符串 "%s"，并访问全局量 DAT_00061a1c，根据条件分支处理。
// 名称：FUN_00051904
// 地址：0x51904
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00051904(undefined4 param_1,char *param_2,undefined4 param_3,uint *param_4,
                undefined4 param_5)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint __n;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint local_8a8;
  uint local_8a4;
  char *local_89c;
  undefined4 *local_890;
  uint local_884;
  undefined4 *local_880;
  undefined1 auStack_87c [8];
  undefined4 local_874;
  undefined4 uStack_870;
  undefined4 uStack_86c;
  undefined4 uStack_868;
  undefined4 local_864;
  undefined4 uStack_860;
  undefined4 local_85c;
  undefined4 uStack_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined4 local_84c;
  undefined4 uStack_848;
  undefined1 auStack_844 [24];
  char acStack_82c [4];
  undefined4 auStack_828 [254];
  char cStack_42d;
  char local_42c [1032];

  uVar10 = *param_4;
  local_42c[0] = '\0';
  local_42c[1] = '\0';
  local_42c[2] = '\0';
  local_42c[3] = '\0';
  local_880 = (undefined4 *)0x0;
  local_890 = &local_85c;
  local_884 = 0x18;
  memset(local_42c + 4,0,0x3fd);
  uStack_870 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_86c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_868 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_874 = 0;
  local_85c = 0;
  local_84c = 0;
  local_864 = 0;
  uStack_860 = uStack_870;
  uStack_858 = uStack_870;
  uStack_854 = uStack_86c;
  uStack_850 = uStack_868;
  uStack_848 = uStack_870;
  pcVar2 = strchr(param_2,0x5c);
  if ((pcVar2 == (char *)0x0) && (pcVar2 = strchr(param_2,0x2f), pcVar2 == (char *)0x0)) {
    pcVar9 = "";
    local_8a4 = 0;
  }
  else {
    local_8a4 = (int)pcVar2 - (int)param_2;
    pcVar9 = param_2;
    param_2 = pcVar2 + 1;
  }
  local_8a8 = strlen(param_2);
  curl_msnprintf(local_42c,0x401,"%s","WORKSTATION");
  if ((int)(*param_4 << 0xc) < 0) {
    iVar3 = FUN_0003ef70(param_1,auStack_87c,8);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_00020ff8(param_3);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_0002109c(param_2,local_8a8,pcVar9,local_8a4,auStack_844,acStack_82c);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_000212e8(acStack_82c,auStack_87c,param_4 + 1,&local_874);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_0002117c(acStack_82c,auStack_87c,param_4,&local_880,&local_884);
    if (iVar3 != 0) {
      return iVar3;
    }
    local_890 = local_880;
    uVar7 = *param_4;
  }
  else {
    iVar3 = FUN_00020ff8(param_3);
    if (iVar3 != 0) {
      return iVar3;
    }
    FUN_00020f34(auStack_844,param_4 + 1,local_890);
    iVar3 = FUN_00020f84(param_3,acStack_82c);
    if (iVar3 != 0) {
      return iVar3;
    }
    FUN_00020f34(acStack_82c,param_4 + 1,&local_874);
    uVar7 = *param_4 & 0xfff7ffff;
    *param_4 = uVar7;
  }
  local_89c = acStack_82c;
  uVar10 = uVar10 & 1;
  uVar5 = local_884 + 0x58;
  if (uVar10 != 0) {
    __n = 0x16;
    uVar4 = local_8a4;
  }
  else {
    __n = 0xb;
    uVar4 = 0;
  }
  if (uVar10 != 0) {
    local_8a4 = uVar4 << 1;
    local_8a8 = local_8a8 << 1;
  }
  uVar4 = local_8a4 + uVar5;
  uVar11 = (local_8a8 & 0xffff) >> 8;
  uVar6 = (local_884 & 0xffff) >> 8;
  uVar12 = (local_8a4 & 0xffff) >> 8;
  uVar5 = curl_msnprintf(local_89c,0x400,&DAT_00061a1c,0,0,0,0,0x18,0,0x18,0,0x40,0,0,0,
                         local_884 & 0xff,uVar6,local_884 & 0xff,uVar6,0x58,0,0,0,local_8a4 & 0xff,
                         uVar12,local_8a4 & 0xff,uVar12,uVar5 & 0xff,(uVar5 & 0xffff) >> 8,0,0,
                         local_8a8 & 0xff,uVar11,local_8a8 & 0xff,uVar11,uVar4 & 0xff,
                         (uVar4 & 0xffff) >> 8,0,0,__n,0,__n,0,local_8a8 + uVar4 & 0xff,
                         (local_8a8 + uVar4 & 0xffff) >> 8,0,0,0,0,0,0,0,0,0,0,uVar7 & 0xff,
                         (uVar7 & 0xffff) >> 8,(uVar7 & 0xffffff) >> 0x10,uVar7 >> 0x18);
  uVar7 = uVar5;
  if (uVar5 < 1000) {
    *(undefined4 *)(local_89c + uVar5) = local_874;
    uVar7 = uVar5 + 0x18;
    *(undefined4 *)((int)auStack_828 + uVar5) = uStack_870;
    *(undefined4 *)((int)auStack_828 + uVar5 + 4) = uStack_86c;
    *(undefined4 *)((int)auStack_828 + uVar5 + 8) = uStack_868;
    *(undefined4 *)((int)auStack_828 + uVar5 + 0xc) = local_864;
    *(undefined4 *)((int)auStack_828 + uVar5 + 0x10) = uStack_860;
  }
  uVar5 = local_884 + uVar7;
  if (uVar5 < 0x401) {
    memcpy(local_89c + uVar7,local_890,local_884);
    (*DAT_00075874)(local_880);
    if (__n + local_8a8 + local_8a4 + uVar5 < 0x400) {
      if (uVar10 == 0) {
        memcpy(local_89c + uVar5,pcVar9,local_8a4);
        iVar3 = local_8a8 + uVar5 + local_8a4;
        memcpy(local_89c + uVar5 + local_8a4,param_2,local_8a8);
        memcpy(local_89c + iVar3,local_42c,__n);
      }
      else {
        if (local_8a4 >> 1 != 0) {
          pcVar9 = pcVar9 + -1;
          pcVar2 = local_89c + uVar5;
          do {
            pcVar9 = pcVar9 + 1;
            cVar1 = *pcVar9;
            pcVar8 = pcVar2 + 2;
            pcVar2[1] = '\0';
            *pcVar2 = cVar1;
            pcVar2 = pcVar8;
          } while (local_89c + uVar5 + (local_8a4 >> 1) * 2 != pcVar8);
        }
        if (local_8a8 >> 1 != 0) {
          param_2 = param_2 + -1;
          pcVar2 = local_89c + uVar5 + local_8a4;
          do {
            param_2 = param_2 + 1;
            cVar1 = *param_2;
            pcVar9 = pcVar2 + 2;
            pcVar2[1] = '\0';
            *pcVar2 = cVar1;
            pcVar2 = pcVar9;
          } while (local_89c + uVar5 + local_8a4 + (local_8a8 >> 1) * 2 != pcVar9);
        }
        pcVar2 = &cStack_42d;
        iVar3 = local_8a8 + uVar5 + local_8a4;
        pcVar9 = local_89c + iVar3;
        do {
          pcVar2 = pcVar2 + 1;
          cVar1 = *pcVar2;
          pcVar8 = pcVar9 + 2;
          pcVar9[1] = '\0';
          *pcVar9 = cVar1;
          pcVar9 = pcVar8;
        } while (local_89c + iVar3 + (__n & 0x1e) != pcVar8);
      }
      iVar3 = FUN_00019d34(param_5,local_89c,__n + iVar3);
      (*DAT_00075874)(param_4[4]);
      param_4[3] = 0;
      param_4[4] = 0;
    }
    else {
      FUN_00020dc4(param_1,"user + domain + host name too big");
      iVar3 = 0x1b;
    }
  }
  else {
    FUN_00020dc4(param_1,"incoming NTLM message too big");
    iVar3 = 0x1b;
  }
  return iVar3;
}
