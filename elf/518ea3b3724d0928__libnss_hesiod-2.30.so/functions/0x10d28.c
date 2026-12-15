// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、fopen、fgets、fclose、strcasecmp，使用字符串 "rce"，并访问全局量 LAB_00010d82，根据条件分支处理。
// 名称：FUN_00010d28
// 地址：0x10d28
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00010d28(undefined4 *param_1,char *param_2)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *__s;
  char local_430 [1036];

  free((void *)param_1[1]);
  free((void *)*param_1);
  param_1[2] = 1;
  param_1[3] = 4;
  *param_1 = 0;
  param_1[1] = 0;
  __stream = fopen(param_2,"rce");
  if (__stream != (FILE *)0x0) {
LAB_00010d82:
    do {
      pcVar1 = fgets(local_430,0x408,__stream);
      while( true ) {
        if (pcVar1 == (char *)0x0) {
          fclose(__stream);
          return 0;
        }
        if ((0x19 < (byte)(local_430[0] - 10)) ||
           (-1 < (int)((0x2000009U >> (uint)(byte)(local_430[0] - 10)) << 0x1f))) break;
        pcVar1 = fgets(local_430,0x408,__stream);
      }
      pcVar1 = local_430;
      cVar5 = local_430[0];
      if (local_430[0] == '\t' || local_430[0] == ' ') {
        do {
          pcVar1 = pcVar1 + 1;
          cVar5 = *pcVar1;
        } while (cVar5 == '\t' || cVar5 == ' ');
      }
      pcVar3 = pcVar1;
      if (cVar5 != '=' && (cVar5 != ' ' && cVar5 != '\t')) {
        do {
          pcVar3 = pcVar3 + 1;
          cVar5 = *pcVar3;
        } while (cVar5 != '=' && (cVar5 != ' ' && cVar5 != '\t'));
      }
      __s = pcVar3 + 1;
      *pcVar3 = '\0';
      cVar5 = pcVar3[1];
      if (cVar5 == '=' || (cVar5 == ' ' || cVar5 == '\t')) {
        do {
          __s = __s + 1;
          cVar5 = *__s;
        } while (cVar5 == '=' || (cVar5 == '\t' || cVar5 == ' '));
      }
      uVar6 = (uint)(byte)(cVar5 - 10);
      pcVar3 = __s;
      if (0x16 < uVar6) goto LAB_00010e3c;
      while (-1 < (int)((0x400009U >> uVar6) << 0x1f)) {
LAB_00010e3c:
        do {
          pcVar3 = pcVar3 + 1;
          uVar6 = (uint)(byte)(*pcVar3 - 10);
        } while (0x16 < uVar6);
      }
      *pcVar3 = '\0';
      iVar2 = strcasecmp(pcVar1,"lhs");
      if (iVar2 == 0) {
        puVar7 = param_1;
      }
      else {
        iVar2 = strcasecmp(pcVar1,"rhs");
        if (iVar2 != 0) {
          iVar2 = strcasecmp(pcVar1,"classes");
          if (iVar2 != 0) goto LAB_00010d82;
          if (*__s != '\0') {
            iVar2 = 0;
LAB_00010efe:
            while( true ) {
              pcVar3 = strchrnul(__s,0x2c);
              pcVar1 = pcVar3;
              if (*pcVar3 != '\0') {
                pcVar1 = pcVar3 + 1;
                *pcVar3 = '\0';
              }
              iVar4 = strcasecmp(__s,"IN");
              if (iVar4 != 0) break;
              param_1[iVar2 + 2] = 1;
              iVar4 = iVar2 + 1;
              if (*pcVar1 == '\0') goto LAB_00010f56;
LAB_00010f38:
              iVar2 = iVar2 + 1;
              if (iVar2 == 2) goto LAB_00010f78;
              __s = pcVar1;
            }
            iVar4 = strcasecmp(__s,"HS");
            if (iVar4 != 0) {
              iVar4 = iVar2;
              if (*pcVar1 == '\0') goto LAB_00010f56;
              __s = pcVar1;
              goto LAB_00010efe;
            }
            param_1[iVar2 + 2] = 4;
            iVar4 = iVar2 + 1;
            if (*pcVar1 != '\0') goto LAB_00010f38;
LAB_00010f56:
            if (iVar4 != 0) {
              if (iVar4 != 1) {
LAB_00010f78:
                if (param_1[2] != param_1[3]) goto LAB_00010d82;
              }
              param_1[3] = 0;
              goto LAB_00010d82;
            }
          }
          param_1[2] = 1;
          param_1[3] = 4;
          goto LAB_00010d82;
        }
        puVar7 = param_1 + 1;
      }
      pcVar1 = strdup(__s);
      *puVar7 = pcVar1;
    } while (pcVar1 != (char *)0x0);
    fclose(__stream);
    free((void *)param_1[1]);
    free((void *)*param_1);
    *param_1 = 0;
    param_1[1] = 0;
  }
  return 0xffffffff;
}
