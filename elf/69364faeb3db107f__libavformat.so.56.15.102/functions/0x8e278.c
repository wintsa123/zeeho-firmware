// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00070240、av_malloc、avio_read、av_free、FUN_0008cd70，使用字符串 "?localport=%d&ttl=%d&connect=%d&write_to_sour…"，并访问全局量 LAB_0008e462，根据条件分支处理。
// 名称：FUN_0008e278
// 地址：0x8e278
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0008e278(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int local_468;
  char acStack_45c [52];
  undefined1 auStack_428 [1028];

  iVar8 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_00070240();
  if (iVar1 == 0) {
    local_468 = -5;
  }
  else {
    if (*(int *)(param_1 + 0x438) < 0) {
      *(undefined4 *)(param_1 + 0x438) = 100000;
    }
    if (*(int *)(iVar8 + 0x16b4) << 0x1d < 0) {
      *(undefined4 *)(iVar8 + 0x234) = 0x10;
    }
    iVar1 = av_malloc(0x4000);
    iVar2 = avio_read(*(undefined4 *)(param_1 + 0x10),iVar1,0x3fff);
    if (iVar2 < 1) {
      av_free(iVar1);
      local_468 = -0x41444e49;
    }
    else {
      *(undefined1 *)(iVar1 + iVar2) = 0;
      local_468 = FUN_0008cd70(param_1,iVar1);
      av_free(iVar1);
      if (local_468 != 0) {
LAB_0008e462:
        FUN_0008e0f4(param_1);
        FUN_00070344();
        return local_468;
      }
      local_468 = 0;
      if (0 < *(int *)(iVar8 + 8)) {
        iVar1 = 0;
        do {
          iVar2 = *(int *)(*(int *)(iVar8 + 0xc) + iVar1 * 4);
          if ((*(uint *)(iVar8 + 0x16b4) & 4) == 0) {
            getnameinfo((sockaddr *)(iVar2 + 0x418),0x80,acStack_45c,0x32,(char *)0x0,0,1);
            uVar3 = *(uint *)(iVar8 + 0x16b4);
            FUN_0009c038(auStack_428,0x400,&DAT_000c7624,0,acStack_45c,
                         *(undefined4 *)(iVar2 + 0x414),
                         "?localport=%d&ttl=%d&connect=%d&write_to_source=%d",
                         *(undefined4 *)(iVar2 + 0x414),*(undefined4 *)(iVar2 + 0x4a8),uVar3 & 1,
                         (uVar3 & 0xf) >> 3);
            iVar9 = *(int *)(iVar2 + 0x498);
            if (iVar9 != 0) {
              puVar4 = *(undefined4 **)(iVar2 + 0x49c);
              uVar7 = *puVar4;
              av_strlcatf(auStack_428,0x400,"&%s=%s","sources",uVar7);
              if (1 < iVar9) {
                puVar6 = puVar4 + 1;
                do {
                  puVar5 = puVar6 + 1;
                  av_strlcatf(auStack_428,0x400,&DAT_000c788c,*puVar6,uVar7);
                  puVar6 = puVar5;
                } while (puVar4 + iVar9 != puVar5);
              }
            }
            iVar9 = *(int *)(iVar2 + 0x4a0);
            if (iVar9 != 0) {
              puVar4 = *(undefined4 **)(iVar2 + 0x4a4);
              uVar7 = *puVar4;
              av_strlcatf(auStack_428,0x400,"&%s=%s","block",uVar7);
              if (1 < iVar9) {
                puVar6 = puVar4 + 1;
                do {
                  puVar5 = puVar6 + 1;
                  av_strlcatf(auStack_428,0x400,&DAT_000c788c,*puVar6,uVar7);
                  puVar6 = puVar5;
                } while (puVar5 != puVar4 + iVar9);
              }
            }
            iVar9 = ffurl_open(iVar2,auStack_428,3,param_1 + 0x488,0);
            if (-1 < iVar9) goto LAB_0008e438;
            iVar2 = -0x41444e49;
LAB_0008e460:
            local_468 = iVar2;
            goto LAB_0008e462;
          }
LAB_0008e438:
          iVar2 = FUN_0008e1d4(param_1,iVar2);
          if (iVar2 != 0) goto LAB_0008e460;
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(iVar8 + 8));
      }
    }
  }
  return local_468;
}
