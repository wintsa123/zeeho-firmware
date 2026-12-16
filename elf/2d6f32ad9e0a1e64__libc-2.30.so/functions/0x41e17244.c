// 功能：实现 __internal_setnetgrent：处理相关业务逻辑；调用 FUN_41e1709c、coprocessor_movefromRt、FUN_41e17140，读写参数对象字段。
// 名称：__internal_setnetgrent
// 地址：0x41e17244
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __internal_setnetgrent(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  FUN_41e1709c(param_2 + 0x20,param_2 + 0x24);
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_41e17140(param_1,param_2,(undefined *)0x8 + iVar1,param_4);
  return;
}
