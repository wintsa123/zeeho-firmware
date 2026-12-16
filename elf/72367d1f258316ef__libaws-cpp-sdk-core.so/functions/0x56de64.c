// 功能：从字节数组创建 aws_string：断言分配器非空以及长度为零或字节指针非空，分配 len+9 字节（分配器、长度、内容和终止符），复制数据并写入 NUL，随后校验字符串结构并返回新对象。
// 名称：aws_string_new_from_array
// 地址：0x56de64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_string_new_from_array(int param_1,void *param_2,size_t param_3)

{
  char cVar1;
  int *piVar2;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0xbe);
  }
  if ((param_3 != 0) && (param_2 == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(((len) == 0) || (bytes))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0xbf);
  }
  piVar2 = (int *)aws_mem_acquire(param_1,param_3 + 9);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = param_1;
    piVar2[1] = param_3;
    if (param_3 != 0) {
      memcpy(piVar2 + 2,param_2,param_3);
    }
    *(undefined1 *)(param_3 + 8 + (int)piVar2) = 0;
    cVar1 = FUN_0056ddd0(piVar2);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_string_is_valid(str)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                       ,0xcd);
    }
  }
  return piVar2;
}
