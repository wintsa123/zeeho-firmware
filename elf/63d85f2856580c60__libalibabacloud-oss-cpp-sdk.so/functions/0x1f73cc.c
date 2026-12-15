// 功能：InputFormat：设置 SplitRange。
// 名称：setSplitRange
// 地址：0x1f73cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InputFormat::setSplitRange(long long, long long) */

void AlibabaCloud::OSS::InputFormat::setSplitRange(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;

  iVar1 = (int)param_1;
  *(longlong *)(iVar1 + 0x28) = param_2;
  *(undefined4 *)(iVar1 + 0x30) = in_stack_00000000;
  *(undefined4 *)(iVar1 + 0x34) = in_stack_00000004;
  *(undefined1 *)(iVar1 + 0x20) = 1;
  *(undefined1 *)(iVar1 + 8) = 0;
  return;
}
