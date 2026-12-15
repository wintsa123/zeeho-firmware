// 功能：实现 __sanitizer_install_malloc_and_free_hooks：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_000c0a48，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__sanitizer_install_malloc_and_free_hooks
// 地址：0x1b4bc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int __sanitizer_install_malloc_and_free_hooks(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  iVar1 = 0;
  do {
    if (*(int *)(&DAT_000c0a48 + iVar1 * 8) == 0) {
      *(int *)(&DAT_000c0a48 + iVar1 * 8) = param_1;
      *(int *)(iVar1 * 8 + 0xc0a4c) = param_2;
      return iVar1 + 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 5);
  return 0;
}
