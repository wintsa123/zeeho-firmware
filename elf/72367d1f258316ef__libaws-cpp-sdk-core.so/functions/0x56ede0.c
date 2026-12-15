// 功能：校验链表结构完整性：链表、头 next 非空，头 prev 为空，尾 prev 非空且尾 next 为空时返回1，否则返回0。
// 名称：FUN_0056ede0
// 地址：0x56ede0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056ede0(int *param_1)

{
  undefined4 uVar1;

  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[1] != 0)) ||
     ((param_1[3] == 0 || (param_1[2] != 0)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
