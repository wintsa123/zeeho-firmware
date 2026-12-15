// 功能：计算数组列表追加元素后所需总字节数：先校验列表，再做乘法与加法溢出检查，把结果写入输出参数。
// 名称：aws_array_list_calc_necessary_size
// 地址：0x55a39c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_array_list_calc_necessary_size(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;

  cVar1 = FUN_0055a12c(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                     ,0xc);
  }
  local_c = 0;
  iVar2 = FUN_0055a10c(param_2,1,&local_c);
  if (iVar2 == 0) {
    iVar2 = FUN_0055a0ec(local_c,*(undefined4 *)(param_1 + 0xc),param_3);
    if (iVar2 == 0) {
      cVar1 = FUN_0055a12c(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_array_list_is_valid(list)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                         ,0x17);
      }
      uVar3 = 0;
    }
    else {
      cVar1 = FUN_0055a12c(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_array_list_is_valid(list)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                         ,0x14);
      }
      uVar3 = 0xffffffff;
    }
  }
  else {
    cVar1 = FUN_0055a12c(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                       ,0xf);
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
