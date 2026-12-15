// 功能：校验节点 next 有效性（第二组内联实现）：节点和 next 非空且 next->prev 指回节点时返回1。
// 名称：FUN_0056ff68
// 地址：0x56ff68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0056ff68(int *param_1)

{
  undefined1 uVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1 != *(int **)(*param_1 + 4))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
