// 功能：校验链表结构有效性：检查链表非空、头哨兵的 next/prev 指针非空且尾哨兵指针一致等条件，满足返回 1 否则返回 0。
// 名称：FUN_00568bec
// 地址：0x568bec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00568bec(int *param_1)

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
