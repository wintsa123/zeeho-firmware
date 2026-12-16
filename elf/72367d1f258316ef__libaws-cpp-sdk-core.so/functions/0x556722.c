// 功能：初始化 aws_array_list 视图：校验 list/raw_array/item_count/item_size 非空，按 item_count*item_size 估算容量，填充长度、容量、元素大小、数据指针并检查描述符有效性；入参 param_1、param_2、param_3、param_4，返回无返回值。
// 名称：FUN_00556722
// 地址：0x556722
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00556722(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  uint local_c;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("list != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x41);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("raw_array != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x42);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("item_count > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x43);
  }
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("item_size > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x44);
  }
  memset(param_1,0,0x14);
  *param_1 = 0;
  local_10 = 0;
  iVar2 = FUN_00556702(param_3,param_4,&local_10);
  local_c = (uint)(iVar2 == 0);
  if (local_c == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("no_overflow",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x4b);
  }
  param_1[1] = local_10;
  param_1[3] = param_4;
  param_1[2] = 0;
  param_1[4] = param_2;
  cVar1 = FUN_0055684c(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x51);
  }
  return;
}
