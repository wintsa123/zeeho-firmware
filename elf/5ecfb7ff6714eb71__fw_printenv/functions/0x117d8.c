// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00012860、printf、__errno_location、strlen、fprintf，使用字符串 "Can\'t create "%s" "，并访问全局量 DAT_000241a4，根据条件分支处理。
// 名称：FUN_000117d8
// 地址：0x117d8
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

undefined4 FUN_000117d8(char *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  char *__s1;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  size_t sVar6;
  int iVar7;
  char cVar8;
  char *pcVar9;
  char *pcVar10;

  pcVar4 = DAT_000241a4;
  iVar1 = DAT_00024194;
  iVar3 = DAT_00024190;
  if (*DAT_000241a4 == '\0') {
LAB_00011870:
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      iVar3 = FUN_00012860(param_1,0x10);
      if (iVar3 != 0) {
        pcVar4 = "Can\'t create \"%s\"\n";
LAB_00011892:
        printf(pcVar4,param_1);
        piVar2 = __errno_location();
        *piVar2 = 0x1e;
        return 0xffffffff;
      }
LAB_000118ea:
      pcVar4 = DAT_000241a4;
      if (*param_2 != '\0') {
        cVar8 = *DAT_000241a4;
        pcVar10 = DAT_000241a4;
        do {
          if (cVar8 == '\0') {
            cVar8 = pcVar10[1];
            if (cVar8 == '\0') {
              if (DAT_000241a4 < pcVar10) {
                pcVar10 = pcVar10 + 1;
              }
              sVar5 = strlen(param_1);
              sVar6 = strlen(param_2);
              if (DAT_00024194 == 0) {
                iVar3 = (&DAT_0002415c)[DAT_00024190 * 9] + -4;
              }
              else {
                iVar3 = (&DAT_0002415c)[DAT_00024190 * 9] + -5;
              }
              if ((int)(pcVar4 + (iVar3 - (int)pcVar10)) < (int)(sVar5 + sVar6 + 3)) {
                fprintf(stderr,"Error: environment overflow, \"%s\" deleted\n",param_1);
                return 0xffffffff;
              }
              cVar8 = *param_1;
              *pcVar10 = cVar8;
              while (cVar8 != '\0') {
                param_1 = param_1 + 1;
                pcVar10 = pcVar10 + 1;
                cVar8 = *param_1;
                *pcVar10 = cVar8;
              }
              param_2 = param_2 + -1;
              *pcVar10 = '=';
              do {
                pcVar4 = pcVar10;
                pcVar10 = pcVar4 + 1;
                param_2 = param_2 + 1;
                cVar8 = *param_2;
                *pcVar10 = cVar8;
              } while (cVar8 != '\0');
              pcVar4[2] = '\0';
              return 0;
            }
          }
          else {
            cVar8 = pcVar10[1];
          }
          pcVar10 = pcVar10 + 1;
        } while( true );
      }
    }
    return 0;
  }
  pcVar10 = DAT_000241a4;
LAB_00011806:
  iVar7 = (&DAT_0002415c)[iVar3 * 9] + -4;
  if (iVar1 != 0) {
    iVar7 = (&DAT_0002415c)[iVar3 * 9] + -5;
  }
  pcVar9 = pcVar10;
  while( true ) {
    if (pcVar4 + iVar7 <= pcVar9) {
      fwrite("## Error: environment not terminated\n",1,0x25,stderr);
      piVar2 = __errno_location();
      *piVar2 = 0x16;
      return 0xffffffff;
    }
    if (pcVar9[1] == '\0') break;
    pcVar9 = pcVar9 + 1;
  }
  if ((param_1 == (char *)0x0) ||
     (__s1 = (char *)FUN_00010ec4(param_1,pcVar10), __s1 == (char *)0x0)) goto LAB_00011866;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    iVar3 = FUN_00012860(param_1,8);
    if (iVar3 != 0) {
      pcVar4 = "Can\'t delete \"%s\"\n";
      goto LAB_00011892;
    }
  }
  else {
    iVar3 = FUN_00012860(param_1,0x20);
    if (iVar3 != 0) {
LAB_000119c8:
      pcVar4 = "Can\'t overwrite \"%s\"\n";
      goto LAB_00011892;
    }
    iVar3 = FUN_00012860(param_1,0x40);
    if (iVar3 != 0) {
      pcVar4 = (char *)FUN_000116fc(param_1);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "";
      }
      iVar3 = strcmp(__s1,pcVar4);
      if (iVar3 != 0) goto LAB_000119c8;
    }
  }
  cVar8 = pcVar9[2];
  pcVar9 = pcVar9 + 2;
  if (cVar8 == '\0') {
    *pcVar10 = '\0';
  }
  else {
    while( true ) {
      *pcVar10 = cVar8;
      if ((cVar8 == '\0') && (pcVar9[1] == '\0')) break;
      pcVar9 = pcVar9 + 1;
      cVar8 = *pcVar9;
      pcVar10 = pcVar10 + 1;
    }
  }
  pcVar10[1] = '\0';
  if (param_2 == (char *)0x0) {
    return 0;
  }
  goto LAB_000118ea;
LAB_00011866:
  pcVar10 = pcVar9 + 2;
  if (pcVar9[2] == '\0') goto LAB_00011870;
  goto LAB_00011806;
}
