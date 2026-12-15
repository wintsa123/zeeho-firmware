// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0020a7c6
// 地址：0x20a7c6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0020a7c6(undefined4 param_1,void *param_2,type *param_3,type *param_4)

{
  iostream *piVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;

  piVar1 = std::forward<std::iostream&>(param_3);
  piVar2 = std::forward<int&>(param_4);
  iVar4 = *piVar2;
  pvVar3 = operator_new(0x160,param_2);
  FUN_00209a58(pvVar3,piVar1,iVar4);
  return;
}
