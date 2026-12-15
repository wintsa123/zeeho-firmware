// 功能：实现 GetNextActiveInterfaceID：查询、读取或获取所需数据；调用 GetFirstActiveInterface，根据条件分支处理，返回处理结果。
// 名称：GetNextActiveInterfaceID
// 地址：0x151788
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 GetNextActiveInterfaceID(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = GetFirstActiveInterface(*param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x1428);
  }
  return uVar2;
}
