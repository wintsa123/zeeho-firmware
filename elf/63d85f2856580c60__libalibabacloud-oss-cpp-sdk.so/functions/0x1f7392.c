// 功能：InputFormat：设置 LineRange。
// 名称：setLineRange
// 地址：0x1f7392
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InputFormat::setLineRange(long long, long long) */

void AlibabaCloud::OSS::InputFormat::setLineRange(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;

  iVar1 = (int)param_1;
  *(longlong *)(iVar1 + 0x10) = param_2;
  *(undefined4 *)(iVar1 + 0x18) = in_stack_00000000;
  *(undefined4 *)(iVar1 + 0x1c) = in_stack_00000004;
  *(undefined1 *)(iVar1 + 8) = 1;
  *(undefined1 *)(iVar1 + 0x20) = 0;
  return;
}
