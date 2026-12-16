// 功能：实现 InitializeSdk：初始化、分配或创建对象并建立所需关联；调用 AlibabaCloud::OSS::InitializeSdk、IsSdkInitialized、FUN_00225d9c、FUN_001d51ea，操作全局量 DAT_0027c625，根据条件分支处理，返回处理结果。
// 名称：InitializeSdk
// 地址：0x16f184
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitializeSdk() */

void AlibabaCloud::OSS::InitializeSdk(void)

{
  int iVar1;

  iVar1 = IsSdkInitialized();
  if (iVar1 == 0) {
    FUN_00225d9c();
    FUN_001d51ea();
    DAT_0027c625 = 1;
  }
  return;
}
