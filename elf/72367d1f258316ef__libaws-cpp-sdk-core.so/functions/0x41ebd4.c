// 功能：读取 signable 属性：断言 signable、vtable 与 get_property 槽非空后把请求转发给 vtable 第一个函数。
// 名称：aws_signable_get_property
// 地址：0x41ebd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_signable_get_property(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) || (**(int **)(param_1 + 8) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("signable && signable->vtable && signable->vtable->get_property",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/signable.c"
                     ,0x19);
  }
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
  return uVar1;
}
