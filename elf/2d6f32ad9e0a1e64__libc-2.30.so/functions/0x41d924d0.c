// 功能：实现 freelocale：处理相关业务逻辑；调用 FUN_41d91384、free，操作全局量 DAT_41e612d4、DAT_41e6467c，根据条件分支处理，包含循环遍历。
// 名称：freelocale
// 地址：0x41d924d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void freelocale(__locale_t __dataset)

{
  int iVar1;

  if (__dataset == (__locale_t)&DAT_41e612d4) {
    return;
  }
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e6464c ^ __pointer_chk_guard))(&DAT_41e62390);
  }
  iVar1 = 0;
  do {
    if (iVar1 != 6) {
      if (*(int *)(__dataset->__locales[iVar1] + 0x18) != -1) {
        FUN_41d91384(iVar1);
      }
      if (iVar1 == 0xc) {
        if (DAT_41e6467c != 0) {
          (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62390);
        }
        free(__dataset);
        return;
      }
    }
    iVar1 = iVar1 + 1;
  } while( true );
}
