// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、memset、memcpy、FUN_00017cdc、thunk_FUN_000182e8，使用字符串 "<3>init: prop name too long during expansion …"，并访问全局量 LAB_00014364，根据条件分支处理。
// 名称：FUN_00014340
// 地址：0x14340
// 组件：init
// 反编译器：Ghidra 12.2

undefined4 FUN_00014340(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *__dest;
  int iVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  char acStack_ec [68];
  undefined1 auStack_a8 [132];

  iVar4 = param_3 + -1;
  if (((param_2 == (char *)0x0) || (param_1 == (char *)0x0)) || (param_3 == 0)) {
    return 0xffffffff;
  }
  pcVar7 = param_2;
LAB_00014364:
  while( true ) {
    __dest = param_1;
    if ((*pcVar7 == '\0') || (iVar4 < 1)) goto LAB_0001438c;
    pcVar2 = strchr(pcVar7,0x24);
    if (pcVar2 == (char *)0x0) {
      pcVar7 = pcVar7 + -1;
      goto LAB_00014380;
    }
    sVar6 = (int)pcVar2 - (int)pcVar7;
    memset(acStack_ec,0,0x41);
    if (iVar4 < (int)sVar6) goto LAB_00014492;
    __dest = param_1 + sVar6;
    memcpy(param_1,pcVar7,sVar6);
    cVar1 = pcVar2[1];
    iVar4 = iVar4 - sVar6;
    if (cVar1 != '$') break;
    pcVar7 = pcVar2 + 2;
    iVar4 = iVar4 + -1;
    param_1 = __dest + 1;
    *__dest = '$';
  }
  if (cVar1 != '\0') {
    if (cVar1 == '{') {
      iVar5 = 0;
      pcVar7 = pcVar2 + 2;
      pcVar2 = acStack_ec;
      do {
        cVar1 = *pcVar7;
        if (cVar1 == '\0') {
          if (iVar5 == 0x40) {
LAB_0001440c:
            pcVar7 = "<3>init: prop name too long during expansion of \'%s\'\n";
          }
          else {
            pcVar7 = "<3>init: unexpected end of string in \'%s\', looking for }\n";
          }
          goto LAB_00014412;
        }
        if (cVar1 == '}') goto LAB_00014426;
        if (iVar5 == 0x40) goto LAB_0001440c;
        iVar5 = iVar5 + 1;
        *pcVar2 = cVar1;
        pcVar7 = pcVar7 + 1;
        pcVar2 = pcVar2 + 1;
      } while( true );
    }
    iVar5 = 0;
    pcVar3 = acStack_ec;
    pcVar7 = pcVar2;
    while( true ) {
      pcVar7 = pcVar7 + 1;
      if (*pcVar7 == '\0') break;
      if (iVar5 == 0x40) {
        pcVar7 = "<3>init: prop name too long in \'%s\'\n";
        goto LAB_00014412;
      }
      iVar5 = iVar5 + 1;
      *pcVar3 = *pcVar7;
      pcVar3 = pcVar3 + 1;
    }
    acStack_ec[iVar5] = '\0';
    FUN_00017cdc(3,
                 "<3>init: using deprecated syntax for specifying property \'%s\', use ${name} instead\n"
                 ,acStack_ec);
    goto LAB_00014434;
  }
  goto LAB_0001438c;
LAB_00014380:
  if ((int)(param_1 + (iVar4 - (int)__dest)) < 1) {
LAB_0001438c:
    *__dest = '\0';
    return 0;
  }
  pcVar7 = pcVar7 + 1;
  if (*pcVar7 == '\0') goto LAB_0001438c;
  *__dest = *pcVar7;
  __dest = __dest + 1;
  goto LAB_00014380;
LAB_00014426:
  pcVar7 = pcVar7 + 1;
  acStack_ec[iVar5] = '\0';
LAB_00014434:
  if (iVar5 == 0) {
    pcVar7 = "<3>init: invalid zero-length prop name in \'%s\'\n";
  }
  else {
    sVar6 = thunk_FUN_000182e8(acStack_ec,auStack_a8);
    if (sVar6 == 0) {
      FUN_00017cdc(3,"<3>init: property \'%s\' doesn\'t exist while expanding \'%s\'\n",acStack_ec,
                   param_2);
      return 0xffffffff;
    }
    if ((int)sVar6 <= iVar4) {
      param_1 = __dest + sVar6;
      memcpy(__dest,auStack_a8,sVar6);
      iVar4 = iVar4 - sVar6;
      goto LAB_00014364;
    }
LAB_00014492:
    pcVar7 = "<3>init: destination buffer overflow while expanding \'%s\'\n";
  }
LAB_00014412:
  FUN_00017cdc(3,pcVar7,param_2);
  return 0xffffffff;
}
