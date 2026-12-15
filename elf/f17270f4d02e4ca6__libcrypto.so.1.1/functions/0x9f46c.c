// 功能：实现 CMS_add_standard_smimecap：设置、写入或发送数据；调用 OBJ_nid2sn、EVP_get_cipherbyname、CMS_add_simple_smimecap、EVP_get_digestbyname，根据条件分支处理，返回处理结果。
// 名称：CMS_add_standard_smimecap
// 地址：0x9f46c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_add_standard_smimecap(stack_st_X509_ALGOR **smcap)

{
  char *pcVar1;
  EVP_CIPHER *pEVar2;
  EVP_MD *pEVar3;
  int iVar4;

  pcVar1 = OBJ_nid2sn(0x1ab);
  pEVar2 = EVP_get_cipherbyname(pcVar1);
  if ((pEVar2 == (EVP_CIPHER *)0x0) || (iVar4 = CMS_add_simple_smimecap(smcap,0x1ab,-1), iVar4 != 0)
     ) {
    pcVar1 = OBJ_nid2sn(0x3d6);
    pEVar3 = EVP_get_digestbyname(pcVar1);
    if ((pEVar3 == (EVP_MD *)0x0) || (iVar4 = CMS_add_simple_smimecap(smcap,0x3d6,-1), iVar4 != 0))
    {
      pcVar1 = OBJ_nid2sn(0x3d7);
      pEVar3 = EVP_get_digestbyname(pcVar1);
      if ((pEVar3 == (EVP_MD *)0x0) || (iVar4 = CMS_add_simple_smimecap(smcap,0x3d7,-1), iVar4 != 0)
         ) {
        pcVar1 = OBJ_nid2sn(0x329);
        pEVar3 = EVP_get_digestbyname(pcVar1);
        if ((pEVar3 == (EVP_MD *)0x0) ||
           (iVar4 = CMS_add_simple_smimecap(smcap,0x329,-1), iVar4 != 0)) {
          pcVar1 = OBJ_nid2sn(0x32d);
          pEVar2 = EVP_get_cipherbyname(pcVar1);
          if ((pEVar2 == (EVP_CIPHER *)0x0) ||
             (iVar4 = CMS_add_simple_smimecap(smcap,0x32d,-1), iVar4 != 0)) {
            pcVar1 = OBJ_nid2sn(0x1a7);
            pEVar2 = EVP_get_cipherbyname(pcVar1);
            if ((pEVar2 == (EVP_CIPHER *)0x0) ||
               (iVar4 = CMS_add_simple_smimecap(smcap,0x1a7,-1), iVar4 != 0)) {
              pcVar1 = OBJ_nid2sn(0x1a3);
              pEVar2 = EVP_get_cipherbyname(pcVar1);
              if ((pEVar2 == (EVP_CIPHER *)0x0) ||
                 (iVar4 = CMS_add_simple_smimecap(smcap,0x1a3,-1), iVar4 != 0)) {
                pcVar1 = OBJ_nid2sn(0x2c);
                pEVar2 = EVP_get_cipherbyname(pcVar1);
                if ((pEVar2 == (EVP_CIPHER *)0x0) ||
                   (iVar4 = CMS_add_simple_smimecap(smcap,0x2c,-1), iVar4 != 0)) {
                  pcVar1 = OBJ_nid2sn(0x25);
                  pEVar2 = EVP_get_cipherbyname(pcVar1);
                  if ((pEVar2 == (EVP_CIPHER *)0x0) ||
                     (iVar4 = CMS_add_simple_smimecap(smcap,0x25,0x80), iVar4 != 0)) {
                    pcVar1 = OBJ_nid2sn(0x25);
                    pEVar2 = EVP_get_cipherbyname(pcVar1);
                    if ((pEVar2 == (EVP_CIPHER *)0x0) ||
                       (iVar4 = CMS_add_simple_smimecap(smcap,0x25,0x40), iVar4 != 0)) {
                      pcVar1 = OBJ_nid2sn(0x1f);
                      pEVar2 = EVP_get_cipherbyname(pcVar1);
                      if ((pEVar2 == (EVP_CIPHER *)0x0) ||
                         (iVar4 = CMS_add_simple_smimecap(smcap,0x1f,-1), iVar4 != 0)) {
                        pcVar1 = OBJ_nid2sn(0x25);
                        pEVar2 = EVP_get_cipherbyname(pcVar1);
                        if (pEVar2 == (EVP_CIPHER *)0x0) {
                          return 1;
                        }
                        iVar4 = CMS_add_simple_smimecap(smcap,0x25,0x28);
                        return (uint)(iVar4 != 0);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
