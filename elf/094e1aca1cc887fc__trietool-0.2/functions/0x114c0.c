// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、fprintf、iconv_open、fwrite、fopen，使用字符串 "--encoding"，并访问全局量 LAB_00011634，根据条件分支处理。
// 名称：FUN_000114c0
// 地址：0x114c0
// 组件：trietool-0.2
// 反编译器：Ghidra 12.2

int FUN_000114c0(int param_1,undefined4 *param_2,int param_3)

{
  iconv_t pvVar1;
  FILE *__stream;
  byte *param2;
  ushort **ppuVar2;
  long param3;
  int iVar3;
  uint __c;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  byte *__nptr;
  char *__fromcode;
  char acStack_528 [256];
  undefined1 auStack_428 [1028];

  uVar4 = *(undefined4 *)(param_3 + 8);
  pcVar5 = (char *)*param_2;
  if ((((*pcVar5 == '-') && (pcVar5[1] == 'e')) && (pcVar5[2] == '\0')) ||
     (iVar6 = strcmp(pcVar5,"--encoding"), iVar6 == 0)) {
    if (param_1 < 2) {
      fprintf(stderr,"add-list option \"%s\" requires encoding name",pcVar5);
      return 1;
    }
    if (param_1 == 2) goto LAB_00011634;
    __fromcode = (char *)param_2[1];
    pcVar5 = (char *)param_2[2];
    if (__fromcode == (char *)0x0) {
      iVar6 = 3;
    }
    else {
      pvVar1 = iconv_open("UCS-4LE",__fromcode);
      if (pvVar1 == (iconv_t)0xffffffff) {
        fprintf(stderr,"Conversion from \"%s\" to \"%s\" is not supported.\n",__fromcode,"UCS-4LE");
        return 3;
      }
      *(iconv_t *)(param_3 + 8) = pvVar1;
      iVar6 = 3;
    }
  }
  else {
    if (param_1 < 1) {
      param_1 = 0;
LAB_00011634:
      fwrite("add-list requires input word list file name\n",1,0x2c,stderr);
      return param_1;
    }
    iVar6 = 1;
    __fromcode = (char *)0x0;
  }
  __stream = fopen(pcVar5,"r");
  if (__stream == (FILE *)0x0) {
    fprintf(stderr,"add-list: Cannot open input file \"%s\"\n",pcVar5);
  }
  else {
LAB_00011554:
    pcVar5 = fgets(acStack_528,0x100,__stream);
    if (pcVar5 != (char *)0x0) {
      while( true ) {
        param2 = (byte *)FUN_000110b4(acStack_528);
        __c = (uint)*param2;
        if (__c == 0) break;
        __nptr = param2;
LAB_0001157e:
        pcVar5 = strchr("\t,",__c);
        if (pcVar5 == (char *)0x0) goto LAB_00011576;
        *__nptr = 0;
        ppuVar2 = __ctype_b_loc();
        do {
          __nptr = __nptr + 1;
        } while (((*ppuVar2)[*__nptr] & 0x2000) != 0);
        if (*__nptr == 0) {
LAB_0001162a:
          param3 = -1;
        }
        else {
          param3 = strtol((char *)__nptr,(char **)((*ppuVar2)[*__nptr] & 0x2000),10);
        }
        FUN_000111f4(*(undefined4 *)(param_3 + 8),param2,auStack_428);
        iVar3 = trie_store(*(undefined4 *)(param_3 + 0x10),auStack_428,param3);
        if (iVar3 != 0) break;
        fprintf(stderr,"Failed to add key \'%s\' with data %d.\n",(char *)param2,param3);
        pcVar5 = fgets(acStack_528,0x100,__stream);
        if (pcVar5 == (char *)0x0) goto LAB_000115e6;
      }
      goto LAB_00011554;
    }
LAB_000115e6:
    fclose(__stream);
  }
  if (__fromcode != (char *)0x0) {
    iconv_close(*(iconv_t *)(param_3 + 8));
    *(undefined4 *)(param_3 + 8) = uVar4;
  }
  return iVar6;
LAB_00011576:
  __nptr = __nptr + 1;
  __c = (uint)*__nptr;
  if (__c == 0) goto LAB_0001162a;
  goto LAB_0001157e;
}
