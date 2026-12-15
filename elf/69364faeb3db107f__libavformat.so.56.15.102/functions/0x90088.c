// 功能：内部函数：中止执行流程或报告断言失败；调用 memset、av_log、FUN_00070240、av_url_split、av_strlcpy，使用字符串 "Invalid UDP port range, max port %d less than…"，并访问全局量 DAT_000b3380，根据条件分支处理。
// 名称：FUN_00090088
// 地址：0x90088
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00090088(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  undefined *local_3920;
  int local_3918;
  int local_38f4;
  socklen_t local_38f0;
  char acStack_38ec [20];
  char local_38d8 [8];
  undefined4 uStack_38d0;
  undefined4 uStack_38cc;
  undefined4 uStack_38c8;
  undefined4 local_38c4;
  undefined4 uStack_38c0;
  undefined4 local_38bc;
  undefined4 uStack_38b8;
  undefined4 local_38b4;
  undefined4 uStack_38b0;
  undefined4 local_38ac;
  undefined4 uStack_38a8;
  undefined4 local_38a4;
  undefined4 uStack_38a0;
  undefined4 uStack_389c;
  int local_3898;
  short local_3894;
  char local_3818 [128];
  sockaddr asStack_3798 [8];
  char acStack_3718 [1024];
  undefined1 auStack_3318 [1024];
  undefined1 auStack_2f18 [1024];
  undefined1 auStack_2b18 [1024];
  char acStack_2718 [1024];
  undefined1 local_2318 [2048];
  undefined1 auStack_1b18 [4];
  int local_1b14;
  undefined1 auStack_11f4 [4096];
  char local_1f4 [64];
  undefined1 auStack_1b4 [400];

  iVar8 = *(int *)(param_1 + 0xc);
  memset(auStack_1b18,0,0x1af0);
  uStack_38d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_38c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38d8[0] = '\0';
  local_38d8[1] = '\0';
  local_38d8[2] = '\0';
  local_38d8[3] = '\0';
  local_38f0 = 0x80;
  local_38a4 = 0;
  local_38d8[4] = '\0';
  local_38d8[5] = '\0';
  local_38d8[6] = '\0';
  local_38d8[7] = '\0';
  uStack_38a0 = 0;
  local_38c4 = 0;
  local_38bc = 0;
  local_38b4 = 0;
  local_38ac = 0;
  uStack_38c0 = uStack_38d0;
  uStack_38b8 = uStack_38d0;
  uStack_38b0 = uStack_38d0;
  uStack_38a8 = uStack_38d0;
  uStack_389c = uStack_38d0;
  if (*(int *)(iVar8 + 0x16c0) < *(int *)(iVar8 + 0x16bc)) {
    iVar1 = -0x16;
    av_log(param_1,0x10,"Invalid UDP port range, max port %d less than min port %d\n",
           *(int *)(iVar8 + 0x16c0),*(int *)(iVar8 + 0x16bc));
  }
  else {
    iVar1 = FUN_00070240();
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0x438) < 0) {
        uVar4 = 100000;
        if (*(int *)(param_1 + 4) == 0) {
          uVar4 = 0;
        }
        *(undefined4 *)(param_1 + 0x438) = uVar4;
      }
      uVar5 = *(uint *)(iVar8 + 0x1694);
      *(undefined4 *)(iVar8 + 0x1688) = 0;
      bVar9 = -1 < (int)(uVar5 << 0x17);
      if (bVar9) {
        uVar5 = uVar5 & 7;
      }
      else {
        *(undefined4 *)(iVar8 + 0x1688) = 1;
      }
      local_3920 = &DAT_000b3380;
      iVar1 = param_1 + 0x20;
      if (!bVar9) {
        uVar5 = 2;
      }
      *(uint *)(iVar8 + 0x1694) = uVar5;
      local_3918 = 0x22a;
LAB_0009034a:
      av_url_split(&local_3898,0x80,local_3818,0x80,acStack_3718,0x400,&local_38f4,auStack_3318,
                   0x400,iVar1);
      if ((local_3898 == 0x70737472) && (local_3894 == 0x73)) {
        local_3918 = 0x142;
        local_3920 = &DAT_000b5300;
        *(uint *)(iVar8 + 0x1694) = 2;
      }
      if (local_3818[0] != '\0') {
        av_strlcpy(iVar8 + 0x27c,local_3818,0x80);
      }
      if (local_38f4 < 0) {
        local_38f4 = local_3918;
      }
      uVar5 = *(uint *)(iVar8 + 0x1694);
      if (uVar5 == 0) {
        uVar5 = 7;
        if ((*(int *)(param_1 + 8) != 0) && (uVar5 = 3, *(int *)(iVar8 + 0x1688) == 1))
        goto LAB_000903be;
LAB_000901ca:
        FUN_0009c038(iVar8 + 0x1278,0x400,&local_3898,0,acStack_3718,local_38f4,&DAT_000b54f0,
                     auStack_3318);
        if (*(int *)(iVar8 + 0x1688) == 1) {
          FUN_0009c038(auStack_2b18,0x400,&DAT_000b5610,local_3818,acStack_3718,local_38f4,
                       &DAT_000b54f0,auStack_3318);
          uVar4 = av_get_random_seed();
          uVar2 = av_get_random_seed();
          snprintf(acStack_38ec,0x11,"%08x%08x",uVar4,uVar2);
          iVar6 = FUN_0002d27c(iVar8 + 4,auStack_2b18,1,param_1 + 0x488);
          if (-1 < iVar6) {
            snprintf(acStack_2718,0x400,
                     "x-sessioncookie: %s\r\nAccept: application/x-rtsp-tunnelled\r\nPragma: no-cache\r\nCache-Control: no-cache\r\n"
                     ,acStack_38ec);
            av_opt_set(*(undefined4 *)(*(int *)(iVar8 + 4) + 8),"headers",acStack_2718,0);
            iVar6 = FUN_0002d530(*(undefined4 *)(iVar8 + 4),0);
            if ((iVar6 == 0) &&
               (iVar6 = FUN_0002d27c(iVar8 + 0x1684,auStack_2b18,2,param_1 + 0x488), -1 < iVar6)) {
              snprintf(acStack_2718,0x400,
                       "x-sessioncookie: %s\r\nContent-Type: application/x-rtsp-tunnelled\r\nPragma: no-cache\r\nCache-Control: no-cache\r\nContent-Length: 32767\r\nExpires: Sun, 9 Jan 1972 00:00:00 GMT\r\n"
                       ,acStack_38ec);
              av_opt_set(*(undefined4 *)(*(int *)(iVar8 + 0x1684) + 8),"headers",acStack_2718,0);
              av_opt_set(*(undefined4 *)(*(int *)(iVar8 + 0x1684) + 8),"chunked_post","0",0);
              FUN_00044cc0(*(undefined4 *)(iVar8 + 0x1684),*(undefined4 *)(iVar8 + 4));
              iVar6 = FUN_0002d530(*(undefined4 *)(iVar8 + 0x1684),0);
              if (iVar6 == 0) {
                uVar4 = *(undefined4 *)(iVar8 + 4);
                goto LAB_0009024c;
              }
            }
          }
          iVar6 = -5;
        }
        else {
          FUN_0009c038(auStack_2f18,0x400,local_3920,0,acStack_3718,local_38f4,"?timeout=%d",
                       *(undefined4 *)(iVar8 + 0x16c8));
          iVar6 = ffurl_open(iVar8 + 4,auStack_2f18,3,param_1 + 0x488,0);
          if (-1 < iVar6) {
            uVar4 = *(undefined4 *)(iVar8 + 4);
            *(undefined4 *)(iVar8 + 0x1684) = uVar4;
LAB_0009024c:
            *(undefined4 *)(iVar8 + 0x20) = 0;
            iVar6 = FUN_0002d71c(uVar4);
            iVar6 = getpeername(iVar6,asStack_3798,&local_38f0);
            if (iVar6 == 0) {
              getnameinfo(asStack_3798,local_38f0,acStack_3718,0x400,(char *)0x0,0,1);
            }
            *(undefined4 *)(iVar8 + 0x238) = 0;
            local_2318[0] = 0;
            while (FUN_0008f9d4(param_1,"OPTIONS",iVar8 + 0x1278,local_2318,auStack_1b18,0),
                  local_1b14 == 200) {
              if ((*(int *)(iVar8 + 0x238) == 1) || (local_1f4[0] == '\0')) {
                iVar6 = av_strncasecmp(auStack_1b4,"WMServer/",9);
                if (iVar6 == 0) {
                  *(undefined4 *)(iVar8 + 0x238) = 2;
                }
                else if (*(int *)(iVar8 + 0x238) == 1) {
                  strcpy(local_38d8,local_1f4);
                }
                if (*(int *)(param_1 + 4) == 0) {
                  av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavformat/rtsp.c",0x70a);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                iVar6 = FUN_00091f7c(param_1,auStack_1b18);
                if (iVar6 != 0) goto LAB_00090300;
                goto LAB_0009057c;
              }
              *(undefined4 *)(iVar8 + 0x238) = 1;
              local_2318[0] = 0;
              av_strlcat(local_2318,
                         "ClientChallenge: 9e26d33f2984236010ef6253fb1887f7\r\nPlayerStarttime: [28/03/2003:22:50:23 00:00]\r\nCompanyID: KnKV4M4I/B2FjJ1TToLycw==\r\nGUID: 00000000-0000-0000-0000-000000000000\r\n"
                         ,0x800);
            }
            iVar6 = FUN_00044cf4(local_1b14,0xbebbb1b7);
          }
        }
      }
      else {
        if ((*(int *)(param_1 + 8) == 0) ||
           ((uVar5 = uVar5 & 3, uVar5 != 0 && (*(int *)(iVar8 + 0x1688) != 1)))) goto LAB_000901ca;
LAB_000903be:
        iVar6 = -0x16;
        av_log(param_1,0x10,
               "Unsupported lower transport method, only UDP and TCP are supported for output.\n");
      }
      goto LAB_00090300;
    }
    iVar1 = -5;
  }
  return iVar1;
LAB_0009057c:
  uVar7 = (uint)(byte)(&DAT_000b8b68)[-uVar5 & uVar5];
  if (((int)(uVar5 << 0x1e) < 0) && ((*(uint *)(iVar8 + 0x16b4) & 0x10) != 0)) {
    uVar7 = 1;
  }
  pcVar3 = local_38d8;
  if (*(int *)(iVar8 + 0x238) != 1) {
    pcVar3 = (char *)0x0;
  }
  iVar6 = FUN_0008f9f0(param_1,acStack_3718,local_38f4,uVar7,pcVar3);
  if (iVar6 < 0) goto LAB_00090300;
  uVar5 = uVar5 & ~(1 << uVar7);
  if (iVar6 == 1 && uVar5 == 0) goto LAB_000905e6;
  if (iVar6 == 0) {
    *(uint *)(iVar8 + 0x1694) = uVar5;
    av_strlcpy(iVar8 + 0x23c,local_38d8,0x40);
    *(undefined4 *)(iVar8 + 0x10) = 0;
    *(undefined8 *)(iVar8 + 0x18) = 0;
    return 0;
  }
  goto LAB_0009057c;
LAB_000905e6:
  iVar6 = -0x5d;
LAB_00090300:
  FUN_0008e0f4(param_1);
  FUN_00090060(param_1);
  if ((99 < local_1b14 - 300U) || (*(int *)(param_1 + 4) == 0)) {
    FUN_00070344();
    return iVar6;
  }
  av_strlcpy(iVar1,auStack_11f4,0x400);
  *(undefined1 *)(iVar8 + 0x24) = 0;
  av_log(param_1,0x20,"Status %d: Redirecting to %s\n",local_1b14,iVar1);
  goto LAB_0009034a;
}
