// 功能：实现 X509v3_addr_get_afi：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：X509v3_addr_get_afi
// 地址：0x165d58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ushort X509v3_addr_get_afi(int *param_1)

{
  ushort uVar1;

  if ((((param_1 == (int *)0x0) || (param_1 = (int *)*param_1, param_1 == (int *)0x0)) ||
      ((ushort *)param_1[2] == (ushort *)0x0)) || (*param_1 < 2)) {
    return 0;
  }
  uVar1 = *(ushort *)param_1[2];
  return uVar1 << 8 | uVar1 >> 8;
}
