// 功能：实现 strxfrm：处理相关业务逻辑；调用 coprocessor_movefromRt、strxfrm_l，返回处理结果。
// 名称：strxfrm
// 地址：0x41dcacec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t strxfrm(char *__dest,char *__src,size_t __n)

{
  size_t sVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  sVar1 = strxfrm_l(__dest,__src,__n,(__locale_t)*puVar2);
  return sVar1;
}
