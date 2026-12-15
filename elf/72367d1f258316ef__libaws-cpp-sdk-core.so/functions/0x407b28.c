// 功能：校验 aws_linked_list 结构：头尾哨兵指针与空表状态的一致性。
// 名称：FUN_00407b28
// 地址：0x407b28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00407b28(int *param_1)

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
