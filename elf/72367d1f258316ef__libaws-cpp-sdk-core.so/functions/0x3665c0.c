// 功能：初始化 aws_array_list：断言校验结构指针与元素大小，写入默认分配器、容量 0 与 length 0，返回初始化状态。
// 名称：FUN_003665c0
// 地址：0x3665c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003665c0(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("list != __null",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x18);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("alloc != __null",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x19);
  }
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("item_size > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x1a);
  }
  memset(param_1,0,0x14);
  local_c = 0;
  iVar1 = FUN_003665a0(param_3,param_4,&local_c);
  if (iVar1 == 0) {
    if (local_c != 0) {
      iVar1 = aws_mem_acquire(param_2,local_c);
      param_1[4] = iVar1;
      if (param_1[4] == 0) goto LAB_0036669e;
      param_1[1] = local_c;
    }
    param_1[3] = param_4;
    *param_1 = param_2;
    if ((param_1[1] != 0) && (param_1[4] == 0)) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("list->current_size == 0 || list->data",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x31);
    }
    uVar2 = 0;
  }
  else {
LAB_0036669e:
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
