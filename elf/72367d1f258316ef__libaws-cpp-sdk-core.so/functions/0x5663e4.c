// 功能：初始化哈希表：断言表和分配器、哈希函数非空，计算内部状态所需字节并分配，保存哈希/比较/销毁等回调及分配器，设定容量、负载因子并初始化探测参数，最后把状态指针写入表对象。
// 名称：aws_hash_table_init
// 地址：0x5663e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_hash_table_init(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                   undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_20;
  undefined4 local_10;
  undefined4 uStack_c;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("map != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0xdd);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("alloc != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0xde);
  }
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("hash_fn != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0xdf);
  }
  if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("equals_fn != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0xe0);
  }
  local_34 = param_5;
  local_30 = param_6;
  local_2c = param_7;
  local_20 = 0;
  local_10 = 0x66666666;
  uStack_c = 0x3fee6666;
  local_38 = param_4;
  local_28 = param_2;
  iVar2 = FUN_00566368(&local_38,param_3);
  if (iVar2 == 0) {
    iVar2 = FUN_0056630a(&local_38);
    *param_1 = iVar2;
    if (*param_1 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      cVar1 = aws_hash_table_is_valid(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_hash_table_is_valid(map)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                         ,0xf4);
      }
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
