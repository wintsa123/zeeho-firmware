// 功能：创建委托凭证提供者：断言 options 与 get_credentials 非空，分配结构、初始化基类并保存回调及用户数据。
// 名称：aws_credentials_provider_new_delegate
// 地址：0x415be0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * aws_credentials_provider_new_delegate(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *local_10;
  void *local_c;

  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_provider_delegate.c"
                     ,0x24);
  }
  if (param_2[2] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->get_credentials",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_provider_delegate.c"
                     ,0x25);
  }
  local_c = (void *)0x0;
  local_10 = (undefined4 *)0x0;
  aws_mem_acquire_many(param_1,2,&local_c,0x18,&local_10,8);
  if (local_c == (void *)0x0) {
    local_c = (void *)0x0;
  }
  else {
    memset(local_c,0,0x18);
    memset(local_10,0,8);
    aws_credentials_provider_init_base(local_c,param_1,&DAT_00672684,local_10);
    uVar1 = param_2[1];
    *(undefined4 *)((int)local_c + 8) = *param_2;
    *(undefined4 *)((int)local_c + 0xc) = uVar1;
    *local_10 = param_2[2];
    local_10[1] = param_2[3];
  }
  return local_c;
}
