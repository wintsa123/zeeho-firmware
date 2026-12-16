// 功能：实现 SSL_get_srp_userinfo：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x628、0x4d0、0x1f0，返回处理结果。
// 名称：SSL_get_srp_userinfo
// 地址：0x53c24
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_get_srp_userinfo(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x628);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x4d0) + 0x1f0);
  }
  return iVar1;
}
