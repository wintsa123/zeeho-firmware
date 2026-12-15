// 功能：实现 do_narrow：处理相关业务逻辑；调用 __uselocale、wctob，操作全局量 LAB_41cc3e7a，根据条件分支处理，包含循环遍历。
// 名称：do_narrow
// 地址：0x41cc3e1c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::do_narrow(wchar_t const*, wchar_t const*, char, char*) const */

wchar_t * __thiscall
std::ctype<wchar_t>::do_narrow
          (ctype<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,char param_3,char *param_4)

{
  ctype<wchar_t> cVar1;
  char cVar2;
  undefined4 uVar3;
  wchar_t __c;
  int iVar4;
  ctype<wchar_t> *pcVar5;
  ctype<wchar_t> *pcVar6;
  char *pcVar7;
  char *pcVar8;
  wchar_t *pwVar9;

  uVar3 = __uselocale(*(undefined4 *)(this + 8));
  if (this[0xc] == (ctype<wchar_t>)0x0) {
    if (param_1 < param_2) {
      pwVar9 = param_1 + -1;
      pcVar7 = param_4;
      do {
        pwVar9 = pwVar9 + 1;
        iVar4 = wctob(*pwVar9);
        if (iVar4 == -1) {
          cVar2 = param_3;
        }
        else {
          cVar2 = (char)iVar4;
        }
        pcVar8 = pcVar7 + 1;
        *pcVar7 = cVar2;
        pcVar7 = pcVar8;
      } while (pcVar8 != param_4 + ((uint)((int)param_2 + (-1 - (int)param_1)) >> 2) + 1);
      __uselocale(uVar3);
      return param_2;
    }
  }
  else if (param_1 < param_2) {
    pwVar9 = param_1 + -1;
    pcVar6 = (ctype<wchar_t> *)param_4;
    do {
      while( true ) {
        pwVar9 = pwVar9 + 1;
        __c = *pwVar9;
        if ((uint)__c < 0x80) break;
        iVar4 = wctob(__c);
        if (iVar4 == -1) {
          cVar1 = (ctype<wchar_t>)param_3;
        }
        else {
          cVar1 = SUB41(iVar4,0);
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
        if ((ctype<wchar_t> *)(param_4 + ((uint)((int)param_2 + (-1 - (int)param_1)) >> 2) + 1) ==
            pcVar6) goto LAB_41cc3e7a;
      }
      pcVar5 = pcVar6 + 1;
      *pcVar6 = this[__c + L'\r'];
      pcVar6 = pcVar5;
    } while ((ctype<wchar_t> *)(param_4 + ((uint)((int)param_2 + (-1 - (int)param_1)) >> 2) + 1) !=
             pcVar5);
  }
LAB_41cc3e7a:
  __uselocale(uVar3);
  return param_2;
}
