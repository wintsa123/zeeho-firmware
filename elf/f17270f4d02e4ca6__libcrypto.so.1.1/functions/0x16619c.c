// 功能：实现 X509v3_addr_get_range：查询、读取或获取所需数据；调用 FUN_00165450，根据条件分支处理，返回处理结果。
// 名称：X509v3_addr_get_range
// 地址：0x16619c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509v3_addr_get_range(uint *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;

  if (param_2 == 1) {
    iVar2 = 4;
  }
  else {
    if (param_2 != 2) {
      return 0;
    }
    iVar2 = 0x10;
  }
  if ((((param_3 == 0 || param_1 == (uint *)0x0) || (param_4 == 0 || param_5 < iVar2)) ||
      (1 < *param_1)) || (iVar1 = FUN_00165450(param_1,param_3,param_4,iVar2,param_4), iVar1 == 0))
  {
    return 0;
  }
  return iVar2;
}
