// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat_new_stream、avpriv_set_pts_info、av_bprint_init、FUN_00097f70、avio_seek，使用字符串 "WEBVTT"，并访问全局量 LAB_000a7a28，根据条件分支处理。
// 名称：FUN_000a79b4
// 地址：0xa79b4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000a79b4(int param_1)

{
  char cVar1;
  byte *__s1;
  int iVar2;
  uint uVar3;
  size_t __n;
  char *pcVar4;
  size_t sVar5;
  size_t sVar6;
  void *pvVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  byte *pbVar11;
  byte *__haystack;
  char *__s;
  undefined4 uVar12;
  int iVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong lVar16;
  undefined1 auStack_828 [1024];
  byte *local_428;
  int local_424;

  iVar13 = *(int *)(param_1 + 0xc);
  iVar2 = avformat_new_stream(param_1,0);
  if (iVar2 == 0) {
    uVar12 = 0xfffffff4;
  }
  else {
    avpriv_set_pts_info(iVar2,0x40,1,1000);
    iVar8 = *(int *)(iVar2 + 8);
    uVar3 = *(uint *)(iVar13 + 0x18);
    uVar10 = *(uint *)(iVar2 + 0x48);
    *(undefined4 *)(iVar8 + 0x30) = 0x57565454;
    *(undefined4 *)(iVar8 + 8) = 3;
    *(uint *)(iVar2 + 0x48) = uVar10 | uVar3;
    iVar13 = iVar13 + 4;
    av_bprint_init(auStack_828,0,0xffffffff);
    av_bprint_init(&local_428,0,0xffffffff);
LAB_000a7a28:
    FUN_00097f70(*(undefined4 *)(param_1 + 0x10),&local_428);
    if (local_424 != 0) {
      while( true ) {
        __s1 = local_428;
        uVar14 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
        iVar2 = strncmp((char *)__s1,&DAT_000cc5d0,9);
        if ((iVar2 == 0) || (iVar2 = strncmp((char *)__s1,"WEBVTT",6), iVar2 == 0)) break;
        if ((0xd < *__s1) || (-1 < (int)((0x2401U >> (uint)*__s1) << 0x1f))) {
          pbVar11 = __s1;
          do {
            if (((*pbVar11 == 0x2d) && (pbVar11[1] == 0x2d)) && (pbVar11[2] == 0x3e)) {
              pbVar11 = (byte *)0x0;
              __n = 0;
              __haystack = __s1;
              goto LAB_000a7ac8;
            }
            pbVar11 = pbVar11 + 1;
          } while ((0xd < *pbVar11) || (-1 < (int)((0x2401U >> (uint)*pbVar11) << 0x1f)));
        }
        __n = strcspn((char *)__s1,"\r\n");
        bVar9 = __s1[__n];
        __haystack = __s1 + __n;
        if (bVar9 == 0xd) {
          bVar9 = __haystack[1];
          __haystack = __haystack + 1;
        }
        pbVar11 = __s1;
        if (bVar9 == 10) {
          __haystack = __haystack + 1;
        }
LAB_000a7ac8:
        lVar15 = FUN_000a7914(__haystack);
        if ((lVar15 == -0x8000000000000000) ||
           (pcVar4 = strstr((char *)__haystack,"-->"), pcVar4 == (char *)0x0)) goto LAB_000a7bbc;
        pcVar4 = pcVar4 + 2;
        do {
          pcVar4 = pcVar4 + 1;
        } while (*pcVar4 == '\t' || *pcVar4 == ' ');
        lVar16 = FUN_000a7914(pcVar4);
        if (lVar16 == -0x8000000000000000) goto LAB_000a7bbc;
        sVar5 = strcspn(pcVar4,"\n\t ");
        __s = pcVar4 + sVar5;
        if (pcVar4[sVar5] == ' ' || pcVar4[sVar5] == '\t') {
          do {
            __s = __s + 1;
          } while (*__s == ' ' || *__s == '\t');
        }
        sVar5 = strcspn(__s,"\r\n");
        cVar1 = __s[sVar5];
        pcVar4 = __s + sVar5;
        if (cVar1 == '\r') {
          cVar1 = pcVar4[1];
          pcVar4 = pcVar4 + 1;
        }
        if (cVar1 == '\n') {
          pcVar4 = pcVar4 + 1;
        }
        sVar6 = strlen(pcVar4);
        iVar2 = FUN_00097a04(iVar13,pcVar4,sVar6,0);
        if (iVar2 == 0) {
LAB_000a7c04:
          uVar12 = 0xfffffff4;
          goto LAB_000a7bc4;
        }
        *(int *)(iVar2 + 0x40) = (int)uVar14;
        *(int *)(iVar2 + 0x30) = (int)lVar16 - (int)lVar15;
        *(int *)(iVar2 + 0x44) = (int)((ulonglong)uVar14 >> 0x20);
        *(longlong *)(iVar2 + 8) = lVar15;
        if (__n != 0) {
          pvVar7 = (void *)av_packet_new_side_data(iVar2,0x4b,__n);
          if (pvVar7 == (void *)0x0) goto LAB_000a7c04;
          memcpy(pvVar7,pbVar11,__n);
        }
        if (sVar5 == 0) break;
        pvVar7 = (void *)av_packet_new_side_data(iVar2,0x4c,sVar5);
        if (pvVar7 == (void *)0x0) goto LAB_000a7c04;
        memcpy(pvVar7,__s,sVar5);
        FUN_00097f70(*(undefined4 *)(param_1 + 0x10),&local_428);
        if (local_424 == 0) goto LAB_000a7bbc;
      }
      goto LAB_000a7a28;
    }
LAB_000a7bbc:
    uVar12 = 0;
    FUN_00097aa8(iVar13);
LAB_000a7bc4:
    av_bprint_finalize(&local_428,0);
    av_bprint_finalize(auStack_828,0);
  }
  return uVar12;
}
