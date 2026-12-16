// 功能：实现 variance_mod_init：初始化、分配或创建对象并建立所需关联；调用 malloc、tslib_parse_vars、free，操作全局量 PTR_FUN_000105f8_1_00020ee0、DAT_00020eec，根据条件分支处理，返回处理结果。
// 名称：variance_mod_init
// 地址：0x1076c
// 组件：variance.so
// 反编译器：Ghidra 12.2

void * variance_mod_init(undefined4 param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;

  __ptr = malloc(0x54);
  if (__ptr != (void *)0x0) {
    *(undefined2 *)((int)__ptr + 0x40) = 1;
    *(undefined ***)((int)__ptr + 0xc) = &PTR_FUN_000105f8_1_00020ee0;
    *(undefined4 *)((int)__ptr + 0x10) = 0x1e;
    *(undefined4 *)((int)__ptr + 0x3c) = 0;
    *(undefined4 *)((int)__ptr + 0x44) = 0;
    *(undefined4 *)((int)__ptr + 0x48) = 0;
    *(undefined4 *)((int)__ptr + 0x4c) = 0;
    *(undefined4 *)((int)__ptr + 0x50) = 0;
    iVar1 = tslib_parse_vars(__ptr,&DAT_00020eec,1,param_2);
    if (iVar1 == 0) {
      *(int *)((int)__ptr + 0x10) = *(int *)((int)__ptr + 0x10) * *(int *)((int)__ptr + 0x10);
    }
    else {
      free(__ptr);
      __ptr = (void *)0x0;
    }
  }
  return __ptr;
}
