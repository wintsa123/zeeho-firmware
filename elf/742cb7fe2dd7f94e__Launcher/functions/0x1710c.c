// 功能：libc 启动初始化例程：执行 _DT_INIT 和 .init_array 中的初始化函数。
// 名称：__libc_csu_init
// 地址：0x1710c
// 组件：Launcher
// 反编译器：Ghidra 12.2

void __libc_csu_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x28de4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}
