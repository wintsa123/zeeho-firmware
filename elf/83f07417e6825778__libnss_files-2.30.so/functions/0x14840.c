// 功能：将调用转交给 _nss_netgroup_parseline。
// 名称：_nss_files_getnetgrent_r
// 地址：0x14840
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

void _nss_files_getnetgrent_r(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _nss_netgroup_parseline(param_1 + 0x18,param_1,param_2,param_3,param_4);
  return;
}
