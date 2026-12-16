// 功能：校验该链表结构有效性：检查链表指针、头哨兵 next 指针、尾哨兵 prev 指针非空且链表长度字段为 0 等条件，满足返回 1。
// 名称：FUN_0056a0e4
// 地址：0x56a0e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056a0e4(int *param_1)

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
