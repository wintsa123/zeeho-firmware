// 功能：初始化新的数组列表实例：断言 list/allocator/item_size 合法，清零结构，按 FUN_0041ef88 计算容量、分配并用 0xdd 填充，保存分配器/item_size/current_size 并验证列表有效；失败时报错返回 -1。
// 名称：FUN_0041efc8
// 地址：0x41efc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041efc8(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  size_t local_c;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("list != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x18);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("alloc != ((void *)0)",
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
  iVar2 = FUN_0041ef88(param_3,param_4,&local_c);
  if (iVar2 == 0) {
    if (local_c != 0) {
      iVar2 = aws_mem_acquire(param_2,local_c);
      param_1[4] = iVar2;
      if (param_1[4] == 0) goto LAB_0041f0ce;
      memset((void *)param_1[4],0xdd,local_c);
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
    cVar1 = FUN_0041f130(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x32);
    }
    uVar3 = 0;
  }
  else {
LAB_0041f0ce:
    cVar1 = FUN_0041ee7e(param_1,0x14);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_is_mem_zeroed(&(*list), sizeof(*list))",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x36);
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
