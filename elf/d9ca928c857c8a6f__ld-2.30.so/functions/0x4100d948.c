// 功能：实现 _dl_make_stack_executable：处理相关业务逻辑；调用 FUN_41011fe0，操作全局量 DAT_41028ab8、DAT_41029954，根据条件分支处理，读写参数对象字段。
// 名称：_dl_make_stack_executable
// 地址：0x4100d948
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _dl_make_stack_executable(uint *param_1)

{
  int iVar1;

  iVar1 = FUN_41011fe0(*param_1 & -_DAT_41028910,_DAT_41028910,DAT_41028ab8);
  if (iVar1 == 0) {
    *param_1 = 0;
    _rtld_global._2052_4_ = _rtld_global._2052_4_ | 1;
    return 0;
  }
  return DAT_41029954;
}
