// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、strtol、av_log、strlen、av_freep，使用字符串 "packetization-mode"，并访问全局量 LAB_00087b9c，根据条件分支处理。
// 名称：FUN_00087a48
// 地址：0x87a48
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_00087a48(undefined4 param_1,int param_2,undefined1 *param_3,char *param_4,char *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  size_t sVar6;
  void *__dest;
  char *pcVar8;
  char *pcVar7;
  char cVar9;
  undefined4 *puVar10;
  int iVar11;
  char acStack_828 [1024];
  char local_428;
  char local_427;
  undefined1 local_426;

  iVar1 = strcmp(param_4,"packetization-mode");
  if (iVar1 == 0) {
    lVar5 = strtol(param_5,(char **)0x0,10);
    av_log(param_1,0x30,"RTP Packetization Mode: %d\n",lVar5);
    lVar5 = strtol(param_5,(char **)0x0,10);
    *(long *)(param_3 + 4) = lVar5;
    if (1 < lVar5) {
      av_log(param_1,0x10,"Interleaved RTP mode is not supported yet.\n");
      return 0;
    }
  }
  else {
    iVar1 = strcmp(param_4,"profile-level-id");
    if (iVar1 == 0) {
      sVar6 = strlen(param_5);
      if (sVar6 == 6) {
        local_428 = *param_5;
        local_427 = param_5[1];
        local_426 = 0;
        uVar2 = strtol(&local_428,(char **)0x0,0x10);
        local_428 = param_5[2];
        local_427 = param_5[3];
        uVar3 = strtol(&local_428,(char **)0x0,0x10);
        local_428 = param_5[4];
        local_427 = param_5[5];
        uVar4 = strtol(&local_428,(char **)0x0,0x10);
        av_log(param_1,0x30,"RTP Profile IDC: %x Profile IOP: %x Level: %x\n",uVar2 & 0xff,
               uVar3 & 0xff,uVar4 & 0xff);
        *param_3 = (char)uVar2;
        param_3[1] = (char)uVar3;
        param_3[2] = (char)uVar4;
        return 0;
      }
    }
    else {
      iVar1 = strcmp(param_4,"sprop-parameter-sets");
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_2 + 8);
        *(undefined4 *)(iVar1 + 100) = 0;
        av_freep(iVar1 + 0x60);
        cVar9 = *param_5;
        if (cVar9 != '\0') {
          do {
            if (cVar9 == ',') {
              cVar9 = ',';
              pcVar7 = acStack_828;
LAB_00087b9c:
              if (cVar9 == ',') {
                param_5 = param_5 + 1;
              }
              *pcVar7 = '\0';
            }
            else {
              pcVar8 = acStack_828;
              do {
                param_5 = param_5 + 1;
                pcVar7 = pcVar8 + 1;
                *pcVar8 = cVar9;
                cVar9 = *param_5;
                if (cVar9 == '\0' || cVar9 == ',') goto LAB_00087b9c;
                pcVar8 = pcVar7;
              } while ((uint)((int)pcVar7 - (int)acStack_828) < 0x3ff);
              *pcVar7 = '\0';
            }
            sVar6 = av_base64_decode(&local_428,acStack_828,0x400);
            if (0 < (int)sVar6) {
              __dest = (void *)av_malloc(*(int *)(iVar1 + 100) + 0x24 + sVar6);
              if (__dest == (void *)0x0) {
                av_log(param_1,0x10,"Unable to allocate memory for extradata!\n");
                return 0xfffffff4;
              }
              iVar11 = 0;
              if (*(size_t *)(iVar1 + 100) != 0) {
                memcpy(__dest,*(void **)(iVar1 + 0x60),*(size_t *)(iVar1 + 100));
                av_free(*(undefined4 *)(iVar1 + 0x60));
                iVar11 = *(int *)(iVar1 + 100);
              }
              *(undefined4 *)((int)__dest + iVar11) = 0x1000000;
              memcpy((void *)(*(int *)(iVar1 + 100) + 4 + (int)__dest),&local_428,sVar6);
              puVar10 = (undefined4 *)(*(int *)(iVar1 + 100) + 4 + sVar6 + (int)__dest);
              *puVar10 = 0;
              puVar10[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              puVar10[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              puVar10[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              puVar10[4] = 0;
              puVar10[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              puVar10[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              puVar10[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              *(void **)(iVar1 + 0x60) = __dest;
              *(size_t *)(iVar1 + 100) = sVar6 + *(int *)(iVar1 + 100) + 4;
            }
            cVar9 = *param_5;
          } while (cVar9 != '\0');
        }
        av_log(param_1,0x30,"Extradata set to %p (size: %d)!\n",*(undefined4 *)(iVar1 + 0x60),
               *(undefined4 *)(iVar1 + 100));
        return 0;
      }
    }
  }
  return 0;
}
