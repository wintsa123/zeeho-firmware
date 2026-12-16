// 功能：计算键的哈希值：校验哈希表状态并确保哈希密钥/初始化已完成，空键返回固定值0x2a，否则调用配置的哈希函数，结果0时修正为1后返回64位哈希。
// 名称：FUN_00566110
// 地址：0x566110
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

longlong FUN_00566110(undefined4 *param_1,int param_2)

{
  char cVar1;
  longlong lVar2;

  cVar1 = hash_table_state_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("hash_table_state_is_valid(state)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x28);
  }
  FUN_00566102();
  if (param_2 == 0) {
    lVar2 = 0x2a;
  }
  else {
    lVar2 = (*(code *)*param_1)(param_2);
    if (lVar2 == 0) {
      lVar2 = 1;
    }
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("hash_code != 0",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                       ,0x34);
    }
  }
  return lVar2;
}
