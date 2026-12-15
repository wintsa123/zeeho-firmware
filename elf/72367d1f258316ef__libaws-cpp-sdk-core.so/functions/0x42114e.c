// 功能：释放数组列表数据缓冲并清零结构：先断言全零或列表有效，在分配器与 data 非空时释放数据并 memset 20 字节。
// 名称：FUN_0042114e
// 地址：0x42114e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042114e(int *param_1)

{
  char cVar1;

  cVar1 = FUN_00420de6(param_1,0x14);
  if ((cVar1 != '\x01') && (cVar1 = FUN_00421098(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_is_mem_zeroed(&(*list), sizeof(*list)) || aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x72);
  }
  if ((*param_1 != 0) && (param_1[4] != 0)) {
    aws_mem_release(*param_1,param_1[4]);
  }
  memset(param_1,0,0x14);
  return;
}
