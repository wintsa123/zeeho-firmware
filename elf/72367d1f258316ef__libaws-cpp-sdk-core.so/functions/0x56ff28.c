// 功能：校验链表结构有效性（第二组内联实现）：检查链表指针、头 next、头 prev、尾 prev、尾 next 的约束条件，全部满足返回1。
// 名称：FUN_0056ff28
// 地址：0x56ff28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056ff28(int *param_1)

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
