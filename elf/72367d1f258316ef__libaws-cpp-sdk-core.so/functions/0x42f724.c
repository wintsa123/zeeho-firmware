// 功能：校验节点的前向回链：param_1 非空、其 prev 非空且 prev->next 指回自身时返回 1
// 名称：FUN_0042f724
// 地址：0x42f724
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0042f724(int *param_1)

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
