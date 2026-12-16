// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_strdup、av_bprint_clear、av_stristr、av_isspace、av_bprintf，使用字符串 "ID=Source"，并访问全局量 LAB_003093bc，根据条件分支处理。
// 名称：FUN_00309360
// 地址：0x309360
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00309360(int param_1,int param_2,uint *param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *__s1;
  char cVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  char *local_30;
  undefined4 uStack_2c;

  if ((*(int *)(param_4 + 0x18) != 0) && (0 < *(int *)(param_4 + 0x1c))) {
    puVar7 = *(undefined4 **)(param_1 + 0x3c);
    pcVar2 = (char *)av_strdup(*(int *)(param_4 + 0x18));
    puVar9 = puVar7 + 0x100;
    av_bprint_clear(puVar9);
    __s1 = pcVar2;
LAB_003093bc:
    local_30 = (char *)0x0;
    iVar3 = av_stristr(__s1,&DAT_0051b5f0);
    if (iVar3 != 0) {
      if ((*(char *)(iVar3 + 2) == '>') || (iVar4 = av_isspace(), iVar4 != 0)) {
        if (puVar7[0x101] != 0) {
          av_bprintf(puVar9,&DAT_0051b624);
        }
        iVar3 = av_strtok(iVar3,&DAT_00509e50,&local_30);
        pcVar1 = local_30;
        if ((iVar3 == 0) || (local_30 == (char *)0x0)) goto LAB_00309512;
        iVar4 = av_stristr(iVar3,"ID=Source");
        if ((iVar4 == 0) && (iVar3 = av_stristr(iVar3,"ID=\"Source\""), iVar3 == 0)) {
          puVar8 = puVar9;
        }
        else {
          av_bprint_clear(puVar7);
          puVar8 = puVar7;
        }
        do {
          __s1 = pcVar1;
          cVar6 = *__s1;
          iVar3 = av_isspace(cVar6);
          pcVar1 = __s1 + 1;
        } while (iVar3 != 0);
        iVar3 = strncmp(__s1,"&nbsp;",6);
        if (iVar3 == 0) {
          av_free(pcVar2);
          goto LAB_00309378;
        }
        if (cVar6 != '\0') {
          iVar3 = 0;
          do {
            if (cVar6 == '<') {
              iVar4 = av_strncasecmp(__s1,&DAT_0051b5f0,2);
              if ((iVar4 == 0) && ((__s1[2] == '>' || (iVar4 = av_isspace(), iVar4 != 0)))) break;
              iVar4 = av_strncasecmp(__s1,&DAT_0051b614,3);
              if (iVar4 == 0) {
                av_bprintf(puVar8,&DAT_0051b624);
              }
              cVar6 = __s1[1];
              __s1 = __s1 + 1;
              if (cVar6 != '>' && cVar6 != '\0') {
                do {
                  __s1 = __s1 + 1;
                  cVar6 = *__s1;
                } while (cVar6 != '\0' && cVar6 != '>');
              }
              if (cVar6 == '\0') break;
              if (cVar6 == '>') {
                cVar6 = __s1[1];
                __s1 = __s1 + 1;
              }
            }
            iVar4 = av_isspace(cVar6);
            if (iVar4 == 0) {
              av_bprint_chars(puVar8,cVar6,1);
              iVar4 = av_isspace(*__s1);
            }
            else if (iVar3 == 0) {
              av_bprint_chars(puVar8,0x20,1);
              iVar4 = av_isspace(*__s1);
            }
            cVar6 = __s1[1];
            __s1 = __s1 + 1;
            iVar3 = iVar4;
          } while (cVar6 != '\0');
        }
      }
      else {
        __s1 = (char *)(iVar3 + 1);
      }
      goto LAB_003093bc;
    }
LAB_00309512:
    puVar9 = puVar7 + 0x200;
    av_bprint_clear(puVar9);
    if (puVar7[1] != 0) {
      av_bprintf(puVar9,&DAT_0051b618,*puVar7);
    }
    av_bprintf(puVar9,"%s",puVar7[0x100]);
    av_free(pcVar2);
    uVar5 = av_rescale_q(*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),
                         *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),1,100);
    iVar3 = *(int *)(param_4 + 0x30);
    if (iVar3 != -1) {
      local_30 = (char *)0x1;
      uStack_2c = 100;
      iVar3 = av_rescale_q(iVar3,iVar3 >> 0x1f,*(undefined4 *)(param_1 + 0x68),
                           *(undefined4 *)(param_1 + 0x6c),1,100);
    }
    iVar3 = FUN_0008d680(param_2,puVar9,uVar5,iVar3);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
LAB_00309378:
  *param_3 = (uint)(*(int *)(param_2 + 0xc) != 0);
  return *(int *)(param_4 + 0x1c);
}
