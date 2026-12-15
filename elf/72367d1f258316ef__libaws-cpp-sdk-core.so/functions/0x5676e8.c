// 功能：删除迭代器当前条目：断言状态为 READY_FOR_USE，校验迭代器与条目计数，参数决定是否调用键值销毁回调，调用槽删除逻辑并更新迭代器状态与有效性断言。
// 名称：aws_hash_iter_delete
// 地址：0x5676e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hash_iter_delete(undefined4 *param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;

  if (param_1[5] != 2) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("iter->status == AWS_HASH_ITER_STATUS_READY_FOR_USE",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x35e);
  }
  cVar1 = aws_hash_iter_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_iter_is_valid(iter)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x360);
  }
  if (*(int *)(*(int *)*param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("iter->map->p_impl->entry_count > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x361);
  }
  iVar3 = *(int *)*param_1;
  if (param_2 != '\0') {
    if (*(int *)(iVar3 + 8) != 0) {
      (**(code **)(iVar3 + 8))(param_1[1]);
    }
    if (*(int *)(iVar3 + 0xc) != 0) {
      (**(code **)(iVar3 + 0xc))(param_1[2]);
    }
  }
  uVar2 = FUN_00566d22(iVar3,(param_1[3] + 3) * 0x10 + iVar3);
  if ((uVar2 < (uint)param_1[3]) || ((uint)param_1[4] <= uVar2)) {
    param_1[4] = param_1[4] + -1;
  }
  param_1[3] = param_1[3] + -1;
  param_1[5] = 1;
  if (param_1[5] != 1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("iter->status == AWS_HASH_ITER_STATUS_DELETE_CALLED",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x393);
  }
  cVar1 = aws_hash_iter_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_iter_is_valid(iter)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x396);
  }
  return;
}
