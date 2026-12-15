// 功能：实现 __add_grouping<char>：设置、写入或发送数据；调用 std::__add_grouping<char>，操作全局量 LAB_0024068a，根据条件分支处理，包含循环遍历。
// 名称：__add_grouping<char>
// 地址：0x240604
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::__add_grouping<char>(char*, char, char const*, unsigned int, char const*, char const*)
    */

char * std::__add_grouping<char>
                 (char *param_1,char param_2,char *param_3,uint param_4,char *param_5,char *param_6)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;

  iVar4 = 0;
  uVar2 = 0;
  uVar5 = (uint)(byte)*param_3;
  while (((int)uVar5 < (int)param_6 - (int)param_5 && ('\0' < (char)uVar5))) {
    param_6 = param_6 + -uVar5;
    if (uVar2 < param_4 - 1) {
      uVar2 = uVar2 + 1;
      uVar5 = (uint)(byte)param_3[uVar2];
    }
    else {
      iVar4 = iVar4 + 1;
    }
  }
  if (param_6 != param_5) {
    pcVar6 = param_1 + -1;
    pcVar8 = param_5;
    do {
      pcVar1 = pcVar8 + 1;
      pcVar6 = pcVar6 + 1;
      *pcVar6 = *pcVar8;
      pcVar8 = pcVar1;
    } while (param_6 != pcVar1);
    param_1 = param_1 + ((int)param_6 - (int)param_5);
    param_5 = param_5 + ((int)param_6 - (int)param_5);
  }
  pcVar6 = param_3 + uVar2;
  while (iVar4 != 0) {
    while( true ) {
      iVar4 = iVar4 + -1;
      *param_1 = param_2;
      pcVar8 = param_1 + 1;
      if (*pcVar6 == '\0') break;
      iVar3 = (byte)(*pcVar6 - 1) + 1;
      pcVar7 = param_5 + iVar3;
      pcVar1 = param_5;
      do {
        param_5 = pcVar1 + 1;
        param_1 = param_1 + 1;
        *param_1 = *pcVar1;
        pcVar1 = param_5;
      } while (param_5 != pcVar7);
      param_1 = pcVar8 + iVar3;
      if (iVar4 == 0) goto LAB_0024068a;
    }
    param_1 = pcVar8;
  }
LAB_0024068a:
  do {
    if (pcVar6 == param_3) {
      return param_1;
    }
    while( true ) {
      *param_1 = param_2;
      pcVar8 = param_1 + 1;
      pcVar6 = pcVar6 + -1;
      if (*pcVar6 == '\0') break;
      iVar4 = (byte)(*pcVar6 - 1) + 1;
      pcVar7 = param_5 + iVar4;
      pcVar1 = param_5;
      do {
        param_5 = pcVar1 + 1;
        param_1 = param_1 + 1;
        *param_1 = *pcVar1;
        pcVar1 = param_5;
      } while (param_5 != pcVar7);
      param_1 = pcVar8 + iVar4;
      if (pcVar6 == param_3) {
        return param_1;
      }
    }
    param_1 = pcVar8;
  } while( true );
}
