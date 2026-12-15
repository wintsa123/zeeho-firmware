// 功能：实现 wprintf：处理相关业务逻辑；调用 FUN_41db4e70，返回处理结果。
// 名称：wprintf
// 地址：0x41dbae48
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int wprintf(wchar_t *__format,...)

{
  int iVar1;
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = in_r1;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  iVar1 = FUN_41db4e70(stdout,__format,&uStack_c,0);
  return iVar1;
}
