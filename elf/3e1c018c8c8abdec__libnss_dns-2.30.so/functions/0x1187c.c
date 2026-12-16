// 功能：实现 _nss_dns_gethostbyname_r：处理相关业务逻辑；调用 __res_hnok、__resolv_context_get、FUN_0001160c、__resolv_context_put、coprocessor_movefromRt，根据条件分支处理，读写参数对象字段。
// 名称：_nss_dns_gethostbyname_r
// 地址：0x1187c
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_nss_dns_gethostbyname_r
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = __res_hnok();
  if (iVar1 == 0) {
    *param_6 = 1;
    uVar2 = 0;
  }
  else {
    iVar1 = __resolv_context_get();
    if (iVar1 != 0) {
      uVar2 = FUN_0001160c(iVar1,param_1,2,param_2,param_3,param_4,param_5,param_6,0,0);
      __resolv_context_put(iVar1);
      return uVar2;
    }
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = 0xffffffff;
    *param_5 = *puVar3;
    *param_6 = 0xffffffff;
  }
  return uVar2;
}
