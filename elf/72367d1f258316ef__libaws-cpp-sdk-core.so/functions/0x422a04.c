// 功能：初始化 ALPN 字节串到 HTTP 版本的哈希表：以 5 个桶、字符串哈希/相等/销毁回调建表，失败记录错误日志并返回错误码。
// 名称：aws_http_alpn_map_init
// 地址：0x422a04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_http_alpn_map_init(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x17d);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005a1d4c,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x17e);
  }
  iVar1 = aws_hash_table_init(param_2,param_1,5,aws_hash_string,aws_hash_callback_string_eq,
                              aws_hash_callback_string_destroy,0);
  if (iVar1 != 0) {
    uVar2 = aws_last_error();
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 1 < uVar4)) {
      pcVar6 = *(code **)*piVar3;
      uVar5 = aws_error_name(uVar2);
      (*pcVar6)(piVar3,2,0x801,"Failed to initialize ALPN map with error code %d (%s)",uVar2,uVar5);
    }
  }
  return iVar1;
}
