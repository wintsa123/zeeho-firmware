// 功能：实现 pthres_mod_init：初始化、分配或创建对象并建立所需关联；调用 malloc、tslib_parse_vars、free，操作全局量 PTR_FUN_0001079c_1_00020ed4、DAT_00020ee0，根据条件分支处理，返回处理结果。
// 名称：pthres_mod_init
// 地址：0x105d4
// 组件：pthres.so
// 反编译器：Ghidra 12.2

void * pthres_mod_init(undefined4 param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;

  __ptr = malloc(0x28);
  if (__ptr != (void *)0x0) {
    *(undefined4 *)((int)__ptr + 0x10) = 1;
    *(undefined ***)((int)__ptr + 0xc) = &PTR_FUN_0001079c_1_00020ed4;
    *(undefined4 *)((int)__ptr + 0x14) = 0x7fffffff;
    *(undefined4 *)((int)__ptr + 0x18) = 0;
    *(undefined4 *)((int)__ptr + 0x1c) = 0;
    *(undefined4 *)((int)__ptr + 0x20) = 0;
    *(undefined4 *)((int)__ptr + 0x24) = 0;
    iVar1 = tslib_parse_vars(__ptr,&DAT_00020ee0,2,param_2);
    if (iVar1 != 0) {
      free(__ptr);
      __ptr = (void *)0x0;
    }
  }
  return __ptr;
}
