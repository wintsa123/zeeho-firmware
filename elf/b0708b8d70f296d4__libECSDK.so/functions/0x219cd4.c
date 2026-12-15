// 功能：实现 CMS_RecipientInfo_set0_pkey：设置、写入或发送数据；调用 ERR_put_error，使用字符串 "cms_env.c"，根据条件分支处理，返回处理结果。
// 名称：CMS_RecipientInfo_set0_pkey
// 地址：0x219cd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_RecipientInfo_set0_pkey(CMS_RecipientInfo *ri,EVP_PKEY *pkey)

{
  if (*(int *)ri == 0) {
    *(EVP_PKEY **)(*(int *)(ri + 4) + 0x14) = pkey;
    return 1;
  }
  ERR_put_error(0x2e,0x91,0x7c,"cms_env.c",0x153);
  return 0;
}
