// 功能：减少 IMDS 客户端引用计数，计数归零时调用 FUN_00408500 销毁。
// 名称：aws_imds_client_release
// 地址：0x408588
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_imds_client_release(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = FUN_0040827e(param_1 + 0xa4,1);
    if (iVar1 == 1) {
      FUN_00408500(param_1);
    }
  }
  return;
}
