// 功能：实现 strfmon：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d9fe7c，返回处理结果。
// 名称：strfmon
// 地址：0x41d9fe48
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ssize_t strfmon(char *__s,size_t __maxsize,char *__format,...)

{
  ssize_t sVar1;
  undefined4 in_r3;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uStack_4;

  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uStack_4 = in_r3;
  sVar1 = FUN_41d9fe7c(__s,__maxsize,*puVar2,__format,&uStack_4,0);
  return sVar1;
}
