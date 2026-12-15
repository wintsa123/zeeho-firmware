// 功能：实现 __libc_csu_init：初始化、分配或创建对象并建立所需关联；调用 _DT_INIT，包含循环遍历。
// 名称：__libc_csu_init
// 地址：0x11028
// 组件：uchardet
// 反编译器：Ghidra 12.2

void __libc_csu_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x21ee0;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 2);
  return;
}
