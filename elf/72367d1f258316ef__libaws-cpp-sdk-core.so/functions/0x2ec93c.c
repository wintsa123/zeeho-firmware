// 功能：通过过程链接表转发对 OCSP_resp_find_status 的调用。
// 名称：OCSP_resp_find_status
// 地址：0x2ec93c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OCSP_resp_find_status
              (OCSP_BASICRESP *bs,OCSP_CERTID *id,int *status,int *reason,
              ASN1_GENERALIZEDTIME **revtime,ASN1_GENERALIZEDTIME **thisupd,
              ASN1_GENERALIZEDTIME **nextupd)

{
  int iVar1;

  iVar1 = OCSP_resp_find_status(bs,id,status,reason,revtime,thisupd,nextupd);
  return iVar1;
}
