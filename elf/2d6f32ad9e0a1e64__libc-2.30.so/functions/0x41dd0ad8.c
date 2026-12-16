// 功能：实现 mbsrtowcs：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41dd7d9c，操作全局量 DAT_41e62fb8，根据条件分支处理，返回处理结果。
// 名称：mbsrtowcs
// 地址：0x41dd0ad8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t mbsrtowcs(wchar_t *__dst,char **__src,size_t __len,mbstate_t *__ps)

{
  size_t sVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__ps == (mbstate_t *)0x0) {
    __ps = (mbstate_t *)&DAT_41e62fb8;
  }
  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  sVar1 = FUN_41dd7d9c(__dst,__src,__len,__ps,*puVar2);
  return sVar1;
}
