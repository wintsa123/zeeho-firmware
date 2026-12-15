// 功能：实现 SSL_get0_peer_scts：查询、读取或获取所需数据；调用 o2i_SCT_LIST、FUN_00032ee4、SCT_LIST_free、d2i_OCSP_RESPONSE、OCSP_response_get1_basic，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：SSL_get0_peer_scts
// 地址：0x366d0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_get0_peer_scts(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  X509 *x;
  int iVar3;
  OCSP_SINGLERESP *x_00;
  void *pvVar4;
  int iVar5;
  OCSP_BASICRESP *bs;
  OCSP_RESPONSE *resp;
  uchar *local_24 [2];

  if (*(int *)(param_1 + 0x5c4) == 0) {
    if (*(uchar **)(param_1 + 0x53c) != (uchar *)0x0) {
      local_24[0] = *(uchar **)(param_1 + 0x53c);
      uVar1 = o2i_SCT_LIST(0,local_24,*(undefined2 *)(param_1 + 0x540));
      iVar2 = FUN_00032ee4(param_1 + 0x5c0,uVar1,1);
      SCT_LIST_free(uVar1);
      if (iVar2 < 0) {
        return 0;
      }
    }
    if (((*(uchar **)(param_1 + 0x550) == (uchar *)0x0) || (*(int *)(param_1 + 0x554) == 0)) ||
       (local_24[0] = *(uchar **)(param_1 + 0x550),
       resp = d2i_OCSP_RESPONSE((OCSP_RESPONSE **)0x0,local_24,*(int *)(param_1 + 0x554)),
       resp == (OCSP_RESPONSE *)0x0)) {
      pvVar4 = (void *)0x0;
      resp = (OCSP_RESPONSE *)0x0;
      bs = (OCSP_BASICRESP *)0x0;
    }
    else {
      bs = OCSP_response_get1_basic(resp);
      if (bs == (OCSP_BASICRESP *)0x0) {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = (void *)0x0;
        iVar2 = 0;
        while( true ) {
          iVar3 = OCSP_resp_count(bs);
          iVar5 = iVar2 + 1;
          if (iVar3 <= iVar2) break;
          x_00 = OCSP_resp_get0(bs,iVar2);
          iVar2 = iVar5;
          if (x_00 != (OCSP_SINGLERESP *)0x0) {
            pvVar4 = OCSP_SINGLERESP_get1_ext_d2i(x_00,0x3ba,(int *)0x0,(int *)0x0);
            iVar3 = FUN_00032ee4(param_1 + 0x5c0,pvVar4,3);
            if (iVar3 < 0) {
              SCT_LIST_free(pvVar4);
              OCSP_BASICRESP_free(bs);
              OCSP_RESPONSE_free(resp);
              return 0;
            }
          }
        }
      }
    }
    SCT_LIST_free(pvVar4);
    OCSP_BASICRESP_free(bs);
    OCSP_RESPONSE_free(resp);
    if ((*(int *)(param_1 + 0x474) != 0) &&
       (x = *(X509 **)(*(int *)(param_1 + 0x474) + 0xdc), x != (X509 *)0x0)) {
      pvVar4 = X509_get_ext_d2i(x,0x3b7,(int *)0x0,(int *)0x0);
      iVar2 = FUN_00032ee4(param_1 + 0x5c0,pvVar4,2);
      SCT_LIST_free(pvVar4);
      if (iVar2 < 0) {
        return 0;
      }
    }
    *(undefined4 *)(param_1 + 0x5c4) = 1;
  }
  return *(undefined4 *)(param_1 + 0x5c0);
}
