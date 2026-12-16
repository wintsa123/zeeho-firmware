// 功能：实现 do_out：处理相关业务逻辑；调用 __uselocale、wmemchr、wcsnrtombs、wcrtomb、memcpy，操作全局量 LAB_00297b02、LAB_00297ba8，根据条件分支处理，包含循环遍历。
// 名称：do_out
// 地址：0x297ad0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::codecvt<wchar_t, char, __mbstate_t>::do_out(__mbstate_t&, wchar_t const*, wchar_t const*,
   wchar_t const*&, char*, char*, char*&) const */

int __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::do_out
          (codecvt<wchar_t,char,__mbstate_t> *this,__mbstate_t *param_1,wchar_t *param_2,
          wchar_t *param_3,wchar_t **param_4,char *param_5,char *param_6,char **param_7)

{
  undefined4 uVar1;
  wchar_t *pwVar2;
  size_t sVar3;
  wchar_t *pwVar4;
  char *pcVar5;
  int iVar6;
  mbstate_t local_40;
  char acStack_38 [20];

  iVar6 = 0;
  local_40.__count = param_1->__count;
  local_40.__value.__wch = (param_1->__value).__wch;
  uVar1 = __uselocale(*(undefined4 *)(this + 8));
  *param_4 = param_2;
  *param_7 = param_5;
LAB_00297b02:
  do {
    if ((param_3 <= param_2) || (pcVar5 = *param_7, param_6 <= pcVar5 || iVar6 != 0)) {
LAB_00297ba8:
      __uselocale(uVar1);
      return iVar6;
    }
    while( true ) {
      sVar3 = (int)param_3 - (int)param_2 >> 2;
      pwVar2 = wmemchr(param_2,L'\0',sVar3);
      if (pwVar2 == (wchar_t *)0x0) {
        pwVar2 = param_3;
      }
      else {
        sVar3 = (int)pwVar2 - (int)param_2 >> 2;
      }
      sVar3 = wcsnrtombs(pcVar5,param_4,sVar3,(int)param_6 - (int)pcVar5,param_1);
      if (sVar3 == 0xffffffff) break;
      param_2 = *param_4;
      pcVar5 = *param_7;
      if (param_2 != (wchar_t *)0x0 && param_2 < pwVar2) {
        *param_7 = pcVar5 + sVar3;
        iVar6 = 1;
        goto LAB_00297b02;
      }
      *param_4 = pwVar2;
      *param_7 = pcVar5 + sVar3;
      iVar6 = 0;
      if (param_3 <= pwVar2) goto LAB_00297bc2;
      local_40.__count = param_1->__count;
      local_40.__value.__wch = (param_1->__value).__wch;
      sVar3 = wcrtomb(acStack_38,*pwVar2,&local_40);
      if ((uint)((int)param_6 - (int)*param_7) < sVar3) {
        iVar6 = 1;
        goto LAB_00297ba8;
      }
      memcpy(*param_7,acStack_38,sVar3);
      param_1->__count = local_40.__count;
      (param_1->__value).__wch = local_40.__value.__wch;
      param_2 = *param_4 + 1;
      pcVar5 = *param_7 + sVar3;
      *param_7 = pcVar5;
      *param_4 = param_2;
      if ((param_3 <= param_2) || (param_6 <= pcVar5)) goto LAB_00297ba8;
    }
    if (param_2 < *param_4) {
      pcVar5 = *param_7;
      do {
        pwVar4 = param_2 + 1;
        sVar3 = wcrtomb(pcVar5,*param_2,&local_40);
        pwVar2 = *param_4;
        pcVar5 = *param_7 + sVar3;
        *param_7 = pcVar5;
        param_2 = pwVar4;
      } while (pwVar4 < pwVar2);
    }
    iVar6 = 2;
    param_1->__count = local_40.__count;
    (param_1->__value).__wch = local_40.__value.__wch;
    param_2 = *param_4;
  } while( true );
LAB_00297bc2:
  param_2 = pwVar2;
  goto LAB_00297b02;
}
