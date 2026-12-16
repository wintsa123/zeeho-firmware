// 功能：校验链表结构有效性：头尾指针非空、哨兵指针与长度字段一致。
// 名称：FUN_00411400
// 地址：0x411400
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00411400(int *param_1)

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
