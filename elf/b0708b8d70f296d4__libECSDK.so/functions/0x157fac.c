// 功能：实现 GetOffsetLink：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GetOffsetLink
// 地址：0x157fac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int GetOffsetLink(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + *(int *)(param_1 + 8));
  if (iVar1 != 0) {
    iVar1 = iVar1 + param_2;
  }
  return iVar1;
}
