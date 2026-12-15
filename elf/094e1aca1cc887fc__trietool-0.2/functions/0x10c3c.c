// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 setlocale、nl_langinfo、iconv_open、strcmp、fprintf，使用字符串 "UCS-4LE"，并访问全局量 DAT_00011d7c，根据条件分支处理。
// 名称：FUN_00010c3c
// 地址：0x10c3c
// 组件：trietool-0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00010c3c(int param_1,undefined4 *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *__fromcode;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_4c;
  undefined *local_3c;
  undefined4 local_38;
  iconv_t local_34;
  iconv_t local_30;
  undefined4 local_2c;

  local_3c = &DAT_00011d7c;
  pcVar3 = setlocale(0,"");
  __fromcode = nl_langinfo(0xe);
  setlocale(0,pcVar3);
  local_34 = iconv_open("UCS-4LE",__fromcode);
  local_30 = iconv_open(__fromcode,"UCS-4LE");
  if (param_1 < 2) {
    iVar6 = 1;
  }
  else {
    iVar6 = 1;
    do {
      pcVar3 = (char *)param_2[iVar6];
      if (*pcVar3 != '-') goto LAB_00010d5e;
      cVar2 = pcVar3[1];
      if (((cVar2 == 'h') && (pcVar3[2] == '\0')) || (iVar4 = strcmp(pcVar3,"--help"), iVar4 == 0))
      goto LAB_00010ec2;
      cVar1 = *pcVar3;
      if ((((cVar1 == '-') && (cVar2 == 'V')) && (pcVar3[2] == '\0')) ||
         (iVar4 = strcmp(pcVar3,"--version"), iVar4 == 0)) goto LAB_00010ec8;
      if ((((cVar1 != '-') || (cVar2 != 'p')) || (pcVar3[2] != '\0')) &&
         (iVar4 = strcmp(pcVar3,"--path"), iVar4 != 0)) {
        iVar4 = strcmp(pcVar3,"--");
        if (iVar4 != 0) {
          fprintf(stderr,"Unknown option: %s\n",pcVar3);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        iVar6 = iVar6 + 1;
        break;
      }
      local_3c = (undefined *)param_2[iVar6 + 1];
      iVar6 = iVar6 + 2;
    } while ((param_1 - 2U & 0xfffffffe) + 3 != iVar6);
  }
  if (param_1 == iVar6) {
LAB_00010ec2:
    FUN_000111c0(*param_2);
LAB_00010ec8:
    puts("0.2.2");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
LAB_00010d5e:
  local_38 = param_2[iVar6];
  iVar4 = FUN_00010fc0(&local_3c);
  if (iVar4 == 0) {
    param_1 = param_1 - (iVar6 + 1);
    local_4c = 0;
    if (0 < param_1) {
      iVar4 = 0;
      do {
        while( true ) {
          pcVar3 = (char *)param_2[iVar6 + iVar4 + 1];
          iVar5 = strcmp(pcVar3,"add");
          if (iVar5 != 0) break;
          iVar5 = FUN_000116c4(param_1 - (iVar4 + 1),param_2 + iVar6 + iVar4 + 2,&local_3c);
          iVar4 = iVar4 + 1 + iVar5 + 1;
          if (param_1 <= iVar4) goto LAB_00010e2e;
        }
        iVar5 = strcmp(pcVar3,"add-list");
        if (iVar5 == 0) {
          iVar5 = FUN_000114c0(param_1 - (iVar4 + 1),param_2 + iVar6 + iVar4 + 2,&local_3c);
          iVar4 = iVar4 + 1 + iVar5;
        }
        else {
          iVar5 = strcmp(pcVar3,"delete");
          if (iVar5 == 0) {
            iVar5 = FUN_00011454(param_1 - (iVar4 + 1),param_2 + iVar6 + iVar4 + 2,&local_3c);
            iVar4 = iVar4 + 1 + iVar5;
          }
          else {
            iVar5 = strcmp(pcVar3,"delete-list");
            if (iVar5 == 0) {
              iVar5 = FUN_000112c0(param_1 - (iVar4 + 1),param_2 + iVar6 + iVar4 + 2,&local_3c);
              iVar4 = iVar4 + 1 + iVar5;
            }
            else {
              iVar5 = strcmp(pcVar3,"query");
              if (iVar5 == 0) {
                iVar5 = FUN_00011244(param_1 - (iVar4 + 1),param_2 + iVar6 + iVar4 + 2,&local_3c);
                iVar4 = iVar4 + 1 + iVar5;
              }
              else {
                iVar5 = strcmp(pcVar3,"list");
                if (iVar5 != 0) {
                  fprintf(stderr,"Unknown command: %s\n",pcVar3);
                  local_4c = 1;
                  break;
                }
                iVar4 = iVar4 + 1;
                trie_enumerate(local_2c,&LAB_0001115c_1,&local_3c);
              }
            }
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_1);
    }
LAB_00010e2e:
    iVar6 = FUN_00011100(&local_3c);
    if (iVar6 == 0) {
      iconv_close(local_34);
      iconv_close(local_30);
      return local_4c;
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(1);
}
