// 功能：实现 __add_grouping<wchar_t>：设置、写入或发送数据；调用 std::__add_grouping<wchar_t>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__add_grouping<wchar_t>
// 地址：0x27469c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* wchar_t* std::__add_grouping<wchar_t>(wchar_t*, wchar_t, char const*, unsigned int, wchar_t
   const*, wchar_t const*) */

wchar_t * std::__add_grouping<wchar_t>
                    (wchar_t *param_1,wchar_t param_2,char *param_3,uint param_4,wchar_t *param_5,
                    wchar_t *param_6)

{
  wchar_t *pwVar1;
  byte bVar2;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;

  iVar8 = 0;
  uVar6 = 0;
  uVar9 = (uint)(byte)*param_3;
  while (((int)uVar9 < (int)param_6 - (int)param_5 >> 2 && ('\0' < (char)uVar9))) {
    param_6 = param_6 + -uVar9;
    if (uVar6 < param_4 - 1) {
      uVar6 = uVar6 + 1;
      uVar9 = (uint)(byte)param_3[uVar6];
    }
    else {
      iVar8 = iVar8 + 1;
    }
  }
  if (param_6 != param_5) {
    pwVar1 = param_1 + -1;
    pwVar5 = param_5;
    do {
      pwVar3 = pwVar5 + 1;
      pwVar1 = pwVar1 + 1;
      *pwVar1 = *pwVar5;
      pwVar5 = pwVar3;
    } while (param_6 != pwVar3);
    iVar4 = ((int)param_6 - (int)(param_5 + 1) & 0xfffffffcU) + 4;
    param_1 = (wchar_t *)((int)param_1 + iVar4);
    param_5 = (wchar_t *)((int)param_5 + iVar4);
  }
  pcVar7 = param_3 + uVar6;
  while (iVar8 != 0) {
    while( true ) {
      iVar8 = iVar8 + -1;
      *param_1 = param_2;
      pwVar1 = param_1 + 1;
      if (*pcVar7 == '\0') break;
      bVar2 = *pcVar7 - 1;
      pwVar5 = param_5 + -1;
      do {
        pwVar5 = pwVar5 + 1;
        param_1 = param_1 + 1;
        *param_1 = *pwVar5;
      } while (pwVar5 != param_5 + (short)(ushort)bVar2);
      iVar4 = bVar2 + 1;
      param_1 = pwVar1 + iVar4;
      param_5 = param_5 + iVar4;
      if (iVar8 == 0) goto joined_r0x0027473e;
    }
    param_1 = pwVar1;
  }
joined_r0x0027473e:
  while (pwVar1 = param_1, pcVar7 != param_3) {
    *pwVar1 = param_2;
    param_1 = pwVar1 + 1;
    pcVar7 = pcVar7 + -1;
    if (*pcVar7 != '\0') {
      bVar2 = *pcVar7 - 1;
      pwVar5 = param_5 + -1;
      do {
        pwVar5 = pwVar5 + 1;
        pwVar1 = pwVar1 + 1;
        *pwVar1 = *pwVar5;
      } while (pwVar5 != param_5 + (short)(ushort)bVar2);
      iVar8 = bVar2 + 1;
      param_5 = param_5 + iVar8;
      param_1 = param_1 + iVar8;
    }
  }
  return pwVar1;
}
