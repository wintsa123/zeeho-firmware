// 功能：实现 _nss_dns_gethostbyname2_r：处理相关业务逻辑；调用 __res_hnok、_nss_dns_gethostbyname3_r，根据条件分支处理，读写参数对象字段。
// 名称：_nss_dns_gethostbyname2_r
// 地址：0x11838
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

void _nss_dns_gethostbyname2_r
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  int iVar1;

  iVar1 = __res_hnok();
  if (iVar1 == 0) {
    *param_7 = 1;
    return;
  }
  _nss_dns_gethostbyname3_r(param_1,param_2,param_3,param_4,param_5,param_6,param_7,0,0);
  return;
}
