// 功能：包装哈希表键比较：校验状态后调用比较回调辅助函数并再次校验状态，返回比较结果。
// 名称：FUN_005661e6
// 地址：0x5661e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_005661e6(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 uVar2;

  cVar1 = hash_table_state_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("hash_table_state_is_valid(state)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x4b);
  }
  uVar2 = FUN_005661ac(*(undefined4 *)(param_1 + 4),param_2,param_3);
  cVar1 = hash_table_state_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("hash_table_state_is_valid(state)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x4d);
  }
  return uVar2;
}
