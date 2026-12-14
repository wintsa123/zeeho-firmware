// 功能：执行静态初始化序列：先调用 _DT_INIT，再取出 0x2a544 处的初始化函数指针调用一次。
// 名称：FUN_00018004
// 地址：0x18004
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00018004(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x2a540;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}
