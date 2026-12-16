// 功能：在名称映射哈希表中查找字节游标：命中时返回对应枚举索引，未命中返回 -1
// 名称：FUN_00446d20
// 地址：0x446d20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00446d20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_10 [2];

  aws_hash_table_find(param_1,param_2,local_10);
  if (local_10[0] == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(local_10[0] + 4) + 4);
  }
  return uVar1;
}
