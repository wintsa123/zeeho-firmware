// 功能：实现 wcstoull：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41dd1cbc，返回处理结果。
// 名称：wcstoull
// 地址：0x41dd1210
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ulonglong wcstoull(wchar_t *__nptr,wchar_t **__endptr,int __base)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  ulonglong uVar2;

  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar2 = FUN_41dd1cbc(__nptr,__endptr,__base,0,*puVar1);
  return uVar2;
}
