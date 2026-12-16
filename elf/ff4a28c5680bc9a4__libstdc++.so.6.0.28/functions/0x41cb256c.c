// 功能：实现 do_in：处理相关业务逻辑；调用 __uselocale、memchr、mbsnrtowcs、mbrtowc，操作全局量 LAB_41cb2634，根据条件分支处理，包含循环遍历。
// 名称：do_in
// 地址：0x41cb256c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::codecvt<wchar_t, char, __mbstate_t>::do_in(__mbstate_t&, char const*, char const*, char
   const*&, wchar_t*, wchar_t*, wchar_t*&) const */

undefined4 __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::do_in
          (codecvt<wchar_t,char,__mbstate_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4,wchar_t *param_5,wchar_t *param_6,wchar_t **param_7)

{
  undefined4 uVar1;
  char *pcVar2;
  size_t sVar3;
  wchar_t *pwVar4;
  undefined4 uVar5;
  size_t sVar6;
  wchar_t *pwVar7;
  mbstate_t local_30;

  local_30.__count = param_1->__count;
  local_30.__value.__wch = (param_1->__value).__wch;
  uVar1 = __uselocale(*(undefined4 *)(this + 8));
  *param_4 = param_2;
  *param_7 = param_5;
  if ((param_2 < param_3) && (param_5 < param_6)) {
    while( true ) {
      sVar6 = (int)param_3 - (int)param_2;
      pcVar2 = memchr(param_2,0,sVar6);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = param_3;
        sVar3 = sVar6;
      }
      else {
        sVar3 = (int)pcVar2 - (int)param_2;
      }
      sVar3 = mbsnrtowcs(param_5,param_4,sVar3,(int)param_6 - (int)param_5 >> 2,param_1);
      if (sVar3 == 0xffffffff) {
        pwVar4 = *param_7;
        while (sVar6 = mbrtowc(pwVar4,param_2,sVar6,&local_30), sVar6 < 0xfffffffe) {
          param_2 = param_2 + sVar6;
          sVar6 = (int)param_3 - (int)param_2;
          pwVar4 = *param_7 + 1;
          *param_7 = pwVar4;
        }
        uVar5 = 2;
        *param_4 = param_2;
        param_1->__count = local_30.__count;
        (param_1->__value).__wch = local_30.__value.__wch;
        goto LAB_41cb2634;
      }
      if (*param_4 != (char *)0x0 && *param_4 < pcVar2) {
        uVar5 = 1;
        *param_7 = *param_7 + sVar3;
        goto LAB_41cb2634;
      }
      pwVar7 = *param_7;
      *param_4 = pcVar2;
      pwVar4 = pwVar7 + sVar3;
      *param_7 = pwVar4;
      if (param_3 <= pcVar2) break;
      param_2 = pcVar2 + 1;
      param_5 = pwVar4 + 1;
      if (param_6 <= pwVar4) {
        uVar5 = 1;
        goto LAB_41cb2634;
      }
      local_30.__count = param_1->__count;
      local_30.__value.__wch = (param_1->__value).__wch;
      *param_4 = param_2;
      *param_7 = param_5;
      pwVar7[sVar3] = L'\0';
      if ((param_3 <= param_2) || (param_6 <= param_5)) break;
    }
  }
  uVar5 = 0;
LAB_41cb2634:
  __uselocale(uVar1);
  return uVar5;
}
