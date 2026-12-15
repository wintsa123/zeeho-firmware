// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、mbstowcs、malloc、free，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0001ebb4
// 地址：0x1ebb4
// 组件：unzip
// 反编译器：Ghidra 12.2

wchar_t * FUN_0001ebb4(char *param_1)

{
  size_t sVar1;
  wchar_t *__pwcs;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  wchar_t wVar4;
  wchar_t *pwVar5;

  sVar1 = strlen(param_1);
  sVar1 = mbstowcs((wchar_t *)0x0,param_1,sVar1 + 1);
  if ((sVar1 != 0xffffffff) && (__pwcs = malloc((sVar1 + 1) * 4), __pwcs != (wchar_t *)0x0)) {
    sVar1 = strlen(param_1);
    sVar1 = mbstowcs(__pwcs,param_1,sVar1 + 1);
    __pwcs[sVar1] = L'\0';
    pwVar2 = malloc((sVar1 + 1) * 4);
    if (pwVar2 != (wchar_t *)0x0) {
      wVar4 = *__pwcs;
      *pwVar2 = wVar4;
      pwVar5 = pwVar2;
      if (wVar4 != L'\0') {
        pwVar3 = __pwcs;
        do {
          pwVar5 = pwVar5 + 1;
          pwVar3 = pwVar3 + 1;
          wVar4 = *pwVar3;
          *pwVar5 = wVar4;
        } while (wVar4 != L'\0');
      }
      *pwVar5 = L'\0';
      free(__pwcs);
      return pwVar2;
    }
  }
  return (wchar_t *)0x0;
}
