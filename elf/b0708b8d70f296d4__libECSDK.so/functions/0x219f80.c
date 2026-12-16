// 功能：实现 CMS_RecipientInfo_set0_key：设置、写入或发送数据；调用 ERR_put_error，使用字符串 "cms_env.c"，根据条件分支处理，读写参数对象字段。
// 名称：CMS_RecipientInfo_set0_key
// 地址：0x219f80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_RecipientInfo_set0_key(CMS_RecipientInfo *ri,uchar *key,size_t keylen)

{
  int iVar1;

  if (*(int *)ri == 2) {
    iVar1 = *(int *)(ri + 4);
    *(uchar **)(iVar1 + 0x10) = key;
    *(size_t *)(iVar1 + 0x14) = keylen;
    return 1;
  }
  ERR_put_error(0x2e,0x90,0x7b,"cms_env.c",0x2ab);
  return 0;
}
