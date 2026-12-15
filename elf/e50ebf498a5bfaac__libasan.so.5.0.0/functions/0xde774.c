// 功能：实现 __sanitizer_install_malloc_and_free_hooks：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_00187948、DAT_0018794c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：__sanitizer_install_malloc_and_free_hooks
// 地址：0xde774
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int __sanitizer_install_malloc_and_free_hooks(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  iVar1 = 0;
  do {
    if ((&DAT_00187948)[iVar1 * 2] == 0) {
      (&DAT_00187948)[iVar1 * 2] = param_1;
      (&DAT_0018794c)[iVar1 * 2] = param_2;
      return iVar1 + 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 5);
  return 0;
}
