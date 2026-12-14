// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、mbstowcs、calloc、FUN_00033974、wcstombs，操作全局量 LAB_00033f22，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033ee4
// 地址：0x33ee4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

size_t FUN_00033ee4(char *param_1,undefined4 *param_2)

{
  size_t __n;
  size_t sVar1;
  wchar_t *__pwcs;
  undefined4 uVar2;

  __n = strlen(param_1);
  sVar1 = mbstowcs((wchar_t *)0x0,param_1,0);
  if ((sVar1 == 0xffffffff) || (__pwcs = calloc(1,(sVar1 + 1) * 4), __pwcs == (wchar_t *)0x0)) {
    __pwcs = (wchar_t *)0x0;
  }
  else {
    sVar1 = mbstowcs(__pwcs,param_1,sVar1);
    if (sVar1 != 0) {
      uVar2 = FUN_00033974(__pwcs,*param_2);
      *param_2 = uVar2;
      __n = wcstombs(param_1,__pwcs,__n);
      free(__pwcs);
      if ((int)__n < 0) {
        return __n;
      }
      goto LAB_00033f22;
    }
  }
  free(__pwcs);
LAB_00033f22:
  param_1[__n] = '\0';
  return __n;
}
