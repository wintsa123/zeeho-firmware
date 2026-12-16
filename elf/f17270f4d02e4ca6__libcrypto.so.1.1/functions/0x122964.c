// 功能：实现 OCSP_single_get0_status：查询、读取或获取所需数据；调用 ASN1_ENUMERATED_get，根据条件分支处理。
// 名称：OCSP_single_get0_status
// 地址：0x122964
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_single_get0_status
              (OCSP_SINGLERESP *single,int *reason,ASN1_GENERALIZEDTIME **revtime,
              ASN1_GENERALIZEDTIME **thisupd,ASN1_GENERALIZEDTIME **nextupd)

{
  ASN1_ENUMERATED *a;
  long lVar1;
  OCSP_REVOKEDINFO *pOVar2;
  int iVar3;

  if (single == (OCSP_SINGLERESP *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = single->certStatus->type;
    if (iVar3 == 1) {
      pOVar2 = (single->certStatus->value).revoked;
      if (revtime != (ASN1_GENERALIZEDTIME **)0x0) {
        *revtime = pOVar2->revocationTime;
      }
      if (reason != (int *)0x0) {
        a = pOVar2->revocationReason;
        if (a == (ASN1_ENUMERATED *)0x0) {
          *reason = -1;
        }
        else {
          lVar1 = ASN1_ENUMERATED_get(a);
          *reason = lVar1;
        }
      }
    }
    if (thisupd != (ASN1_GENERALIZEDTIME **)0x0) {
      *thisupd = single->thisUpdate;
    }
    if (nextupd != (ASN1_GENERALIZEDTIME **)0x0) {
      *nextupd = single->nextUpdate;
    }
  }
  return iVar3;
}
