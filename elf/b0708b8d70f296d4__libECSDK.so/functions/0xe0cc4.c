// 功能：通过过程链接表转发对 EC_POINT_set_to_infinity 的调用。
// 名称：EC_POINT_set_to_infinity
// 地址：0xe0cc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_set_to_infinity(EC_GROUP *group,EC_POINT *point)

{
  int iVar1;

  iVar1 = EC_POINT_set_to_infinity(group,point);
  return iVar1;
}
