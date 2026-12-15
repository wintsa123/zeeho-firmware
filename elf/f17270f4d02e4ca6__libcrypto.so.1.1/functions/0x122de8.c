// 功能：实现 OCSP_check_nonce：检查条件或比较数据并返回判断结果；调用 OCSP_REQUEST_get_ext_by_NID、OCSP_BASICRESP_get_ext_by_NID、OCSP_REQUEST_get_ext、OCSP_BASICRESP_get_ext、X509_EXTENSION_get_data，根据条件分支处理，返回处理结果。
// 名称：OCSP_check_nonce
// 地址：0x122de8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_check_nonce(OCSP_REQUEST *req,OCSP_BASICRESP *bs)

{
  uint loc;
  uint loc_00;
  X509_EXTENSION *ne;
  X509_EXTENSION *ne_00;
  ASN1_OCTET_STRING *a;
  ASN1_OCTET_STRING *b;
  int iVar1;
  uint uVar2;
  uint uVar3;

  loc = OCSP_REQUEST_get_ext_by_NID(req,0x16e,-1);
  loc_00 = OCSP_BASICRESP_get_ext_by_NID(bs,0x16e,-1);
  uVar2 = loc >> 0x1f;
  uVar3 = loc_00 >> 0x1f;
  if ((int)(loc & loc_00) < 0) {
    uVar3 = 2;
  }
  else {
    if ((int)loc < 0) {
      uVar3 = 0;
    }
    if (uVar3 != 0) {
      return -1;
    }
    if ((int)loc_00 < 0) {
      uVar2 = 0;
    }
    uVar3 = 3;
    if (uVar2 == 0) {
      ne = OCSP_REQUEST_get_ext(req,loc);
      ne_00 = OCSP_BASICRESP_get_ext(bs,loc_00);
      a = X509_EXTENSION_get_data(ne);
      b = X509_EXTENSION_get_data(ne_00);
      iVar1 = ASN1_OCTET_STRING_cmp(a,b);
      uVar3 = (uint)(iVar1 == 0);
    }
  }
  return uVar3;
}
