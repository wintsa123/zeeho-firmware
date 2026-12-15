// 功能：实现 wmemcpy：处理相关业务逻辑；操作全局量 LAB_41e2f904，返回处理结果。
// 名称：wmemcpy
// 地址：0x41dd0574
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * wmemcpy(wchar_t *__s1,wchar_t *__s2,size_t __n)

{
  wchar_t *pwVar1;

  pwVar1 = (wchar_t *)(*(code *)&LAB_41e2f904)(__s1,__s2,__n << 2);
  return pwVar1;
}
