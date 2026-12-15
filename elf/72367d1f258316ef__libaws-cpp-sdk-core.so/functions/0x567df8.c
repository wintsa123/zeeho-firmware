// 功能：校验哈希表对象：指针非空且内部状态指针非空，并且状态校验函数通过时返回1，否则0。
// 名称：aws_hash_table_is_valid
// 地址：0x567df8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_hash_table_is_valid(int *param_1)

{
  int iVar1;
  undefined1 uVar2;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) ||
     (iVar1 = hash_table_state_is_valid(*param_1), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
