// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 ffurl_write、FUN_0003e9e8、strlen、strtol、av_free，使用字符串 "EPSV\r "，并访问全局量 DAT_000b36b4，根据条件分支处理。
// 名称：FUN_0003ec9c
// 地址：0x3ec9c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0003ec9c(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined4 local_82c;
  char *local_828 [256];
  char *local_428 [257];

  iVar8 = *(int *)(param_1 + 8);
  local_82c = 0;
  local_428[0] = *(char **)(iVar8 + 8);
  if (local_428[0] == (char *)0x0) {
    iVar9 = ffurl_write(*(undefined4 *)(iVar8 + 4),"EPSV\r\n",6);
    if ((((0 < iVar9) && (iVar9 = FUN_0003e9e8(iVar8,local_428,&DAT_000b36b4), iVar9 == 0xe5)) &&
        (local_428[0] != (char *)0x0)) && (cVar7 = *local_428[0], cVar7 != '\0')) {
      pcVar2 = (char *)0x0;
      pcVar5 = local_428[0];
      do {
        pcVar6 = pcVar5 + 1;
        pcVar1 = pcVar6;
        if ((cVar7 != '(') && (pcVar1 = pcVar2, cVar7 == ')')) {
          if (pcVar2 != (char *)0x0) {
            *pcVar5 = '\0';
            sVar4 = strlen(pcVar2);
            if (((4 < sVar4) && (*pcVar2 == '|')) &&
               ((pcVar2[1] == '|' && ((pcVar2[2] == '|' && (pcVar5[-1] == '|')))))) {
              pcVar5[-1] = '\0';
              lVar3 = strtol(pcVar2 + 3,(char **)0x0,10);
              *(long *)(iVar8 + 0x414) = lVar3;
              av_free(local_428[0]);
              goto LAB_0003ee9a;
            }
          }
          break;
        }
        pcVar2 = pcVar1;
        cVar7 = *pcVar6;
        pcVar5 = pcVar6;
      } while (cVar7 != '\0');
    }
    av_free(local_428[0]);
    *(undefined4 *)(iVar8 + 0x414) = 0xffffffff;
    local_828[0] = (char *)0x0;
    local_428[0] = (char *)0x0;
    iVar9 = ffurl_write(*(undefined4 *)(iVar8 + 4),"PASV\r\n",6);
    if ((((0 < iVar9) && (iVar9 = FUN_0003e9e8(iVar8,local_828,&DAT_000b36bc), iVar9 == 0xe3)) &&
        (local_828[0] != (char *)0x0)) && (cVar7 = *local_828[0], cVar7 != '\0')) {
      pcVar2 = (char *)0x0;
      pcVar5 = local_828[0];
      do {
        pcVar6 = pcVar5 + 1;
        pcVar1 = pcVar6;
        if ((cVar7 != '(') && (pcVar1 = pcVar2, cVar7 == ')')) {
          local_428[0] = pcVar5;
          goto LAB_0003ed8a;
        }
        pcVar2 = pcVar1;
        cVar7 = *pcVar6;
        pcVar5 = pcVar6;
      } while (cVar7 != '\0');
LAB_0003ed8a:
      if (pcVar2 != (char *)0x0 && local_428[0] != (char *)0x0) {
        *local_428[0] = '\0';
        iVar9 = av_strtok(pcVar2,&DAT_000b2adc,local_428);
        if (((iVar9 != 0) && (iVar9 = av_strtok(local_428[0],&DAT_000b2adc,local_428), iVar9 != 0))
           && ((iVar9 = av_strtok(local_428[0],&DAT_000b2adc,local_428), iVar9 != 0 &&
               ((iVar9 = av_strtok(local_428[0],&DAT_000b2adc,local_428), iVar9 != 0 &&
                (pcVar2 = (char *)av_strtok(local_428[0],&DAT_000b2adc,local_428),
                pcVar2 != (char *)0x0)))))) {
          lVar3 = strtol(pcVar2,(char **)0x0,10);
          *(long *)(iVar8 + 0x414) = lVar3 << 8;
          pcVar2 = (char *)av_strtok(local_428[0],&DAT_000b2adc,local_428);
          if (pcVar2 != (char *)0x0) {
            iVar9 = *(int *)(iVar8 + 0x414);
            lVar3 = strtol(pcVar2,(char **)0x0,10);
            *(int *)(iVar8 + 0x414) = iVar9 + lVar3;
            av_free(local_828[0]);
LAB_0003ee9a:
            FUN_0009c038(local_828,0x400,&DAT_000b3380,0,iVar8 + 0x41c,
                         *(undefined4 *)(iVar8 + 0x414),0);
            iVar9 = *(int *)(iVar8 + 0x16b0);
            if (iVar9 != -1) {
              av_dict_set_int(&local_82c,"timeout",iVar9,iVar9 >> 0x1f,0);
            }
            iVar9 = ffurl_open(iVar8 + 8,local_828,*(undefined4 *)(param_1 + 0x10),param_1 + 0x20,
                               &local_82c);
            av_dict_free(&local_82c);
            if (iVar9 < 0) {
              return iVar9;
            }
            if (*(int *)(iVar8 + 0x16a8) != 0 || *(int *)(iVar8 + 0x16ac) != 0) {
              snprintf((char *)local_428,0x400,"REST %lld\r\n",*(longlong *)(iVar8 + 0x16a8));
              sVar4 = strlen((char *)local_428);
              iVar9 = ffurl_write(*(undefined4 *)(iVar8 + 4),local_428,sVar4);
              if ((iVar9 < 1) || (iVar9 = FUN_0003e9e8(iVar8,0,&DAT_000b36c4), iVar9 != 0x15e)) {
                return -5;
              }
            }
            goto LAB_0003ecb4;
          }
        }
      }
    }
    av_free(local_828[0]);
    iVar9 = -5;
    *(undefined4 *)(iVar8 + 0x414) = 0xffffffff;
  }
  else {
LAB_0003ecb4:
    iVar9 = 0;
    *(undefined4 *)(iVar8 + 0x16bc) = 1;
  }
  return iVar9;
}
