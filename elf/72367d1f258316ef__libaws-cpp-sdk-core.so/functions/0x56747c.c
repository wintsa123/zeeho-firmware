// 功能：初始化哈希表迭代器：校验表有效，清零局部迭代器并设置表指针、槽数，调用定位函数从槽0开始查找首个条目，断言状态合法后把迭代器复制到输出参数。
// 名称：aws_hash_iter_begin
// 地址：0x56747c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_hash_iter_begin(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int *local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  int local_14;

  cVar1 = aws_hash_table_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_table_is_valid(map)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x329);
  }
  local_14 = *param_2;
  memset(&local_38,0,0x24);
  local_28 = *(undefined4 *)(local_14 + 0x14);
  local_38 = param_2;
  FUN_0056737c(&local_38,0);
  cVar1 = aws_hash_iter_is_valid(&local_38);
  if ((cVar1 != '\x01') || ((local_24 != 0 && (local_24 != 2)))) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_iter_is_valid(&iter) && (iter.status == AWS_HASH_ITER_STATUS_DONE || iter.status == AWS_HASH_ITER_STATUS_READY_FOR_USE)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x330);
  }
  *param_1 = local_38;
  param_1[1] = uStack_34;
  param_1[2] = uStack_30;
  param_1[3] = uStack_2c;
  param_1[4] = local_28;
  param_1[5] = local_24;
  param_1[6] = uStack_20;
  param_1[7] = uStack_1c;
  param_1[8] = local_18;
  return param_1;
}
