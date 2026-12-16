// 功能：实现 nl_langinfo：处理相关业务逻辑；调用 coprocessor_movefromRt、nl_langinfo_l，返回处理结果。
// 名称：nl_langinfo
// 地址：0x41d91e98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * nl_langinfo(nl_item __item)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pcVar1 = nl_langinfo_l(__item,(__locale_t)*puVar2);
  return pcVar1;
}
