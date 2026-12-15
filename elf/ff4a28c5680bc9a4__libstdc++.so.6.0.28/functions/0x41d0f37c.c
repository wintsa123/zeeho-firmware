// 功能：实现 __add_grouping<wchar_t>：设置、写入或发送数据；调用 std::__add_grouping<wchar_t>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__add_grouping<wchar_t>
// 地址：0x41d0f37c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* wchar_t* std::__add_grouping<wchar_t>(wchar_t*, wchar_t, char const*, unsigned int, wchar_t
   const*, wchar_t const*) */

wchar_t * std::__add_grouping<wchar_t>
                    (wchar_t *param_1,wchar_t param_2,char *param_3,uint param_4,wchar_t *param_5,
                    wchar_t *param_6)

{
  int iVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;

  uVar5 = (uint)(byte)*param_3;
  pcVar10 = param_3;
  if ((int)uVar5 < (int)param_6 - (int)param_5 >> 2) {
    iVar8 = 0;
    uVar7 = 0;
    do {
      uVar6 = uVar7;
      if ((char)uVar5 < '\x01') break;
      param_6 = param_6 + -uVar5;
      if (uVar7 < param_4 - 1) {
        uVar6 = uVar7 + 1;
      }
      if (param_4 - 1 <= uVar7) {
        iVar8 = iVar8 + 1;
      }
      pcVar10 = param_3 + uVar6;
      uVar5 = (uint)(byte)param_3[uVar6];
      uVar7 = uVar6;
    } while ((int)uVar5 < (int)param_6 - (int)param_5 >> 2);
    if (param_5 == param_6) {
      iVar9 = uVar6 - 1;
      iVar11 = iVar8 + -1;
      goto joined_r0x41d0f3ee;
    }
    iVar11 = iVar8 + -1;
    iVar9 = uVar6 - 1;
  }
  else {
    if (param_6 == param_5) {
      return param_1;
    }
    iVar9 = -1;
    iVar8 = 0;
    iVar11 = -1;
    uVar6 = 0;
  }
  pwVar2 = param_1 + -1;
  pwVar4 = param_5;
  do {
    pwVar3 = pwVar4 + 1;
    pwVar2 = pwVar2 + 1;
    *pwVar2 = *pwVar4;
    pwVar4 = pwVar3;
  } while (param_6 != pwVar3);
  param_1 = (wchar_t *)((int)param_1 + ((int)pwVar3 - (int)param_5));
  param_5 = pwVar3;
joined_r0x41d0f3ee:
  while (iVar1 = iVar11, iVar8 != 0) {
    pwVar2 = param_1 + 1;
    *param_1 = param_2;
    if (*pcVar10 != '\0') {
      iVar8 = (byte)(*pcVar10 - 1) + 1;
      pwVar3 = param_5 + iVar8;
      pwVar4 = param_5;
      do {
        param_5 = pwVar4 + 1;
        param_1 = param_1 + 1;
        *param_1 = *pwVar4;
        pwVar4 = param_5;
      } while (param_5 != pwVar3);
      pwVar2 = pwVar2 + iVar8;
    }
    param_1 = pwVar2;
    iVar11 = iVar1 + -1;
    iVar8 = iVar1;
  }
  if (uVar6 != 0) {
    pcVar10 = param_3 + iVar9 + 1;
    pwVar2 = param_1;
    do {
      param_1 = pwVar2 + 1;
      *pwVar2 = param_2;
      pcVar10 = pcVar10 + -1;
      if (*pcVar10 != '\0') {
        iVar8 = (byte)(*pcVar10 - 1) + 1;
        pwVar3 = param_5 + iVar8;
        pwVar4 = param_5;
        do {
          param_5 = pwVar4 + 1;
          pwVar2 = pwVar2 + 1;
          *pwVar2 = *pwVar4;
          pwVar4 = param_5;
        } while (param_5 != pwVar3);
        param_1 = param_1 + iVar8;
      }
      pwVar2 = param_1;
    } while (pcVar10 != param_3);
  }
  return param_1;
}
