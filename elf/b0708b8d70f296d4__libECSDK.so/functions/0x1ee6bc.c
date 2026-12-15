// 功能：实现 X509_PURPOSE_add：设置、写入或发送数据；调用 X509_PURPOSE_get_by_id、CRYPTO_malloc、X509_PURPOSE_get0、CRYPTO_free、BUF_strdup，使用字符串 "v3_purp.c"，并访问全局量 LAB_001ee750，根据条件分支处理。
// 名称：X509_PURPOSE_add
// 地址：0x1ee6bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_PURPOSE_add(int id,int trust,int flags,ck *ck,char *name,char *sname,void *arg)

{
  int iVar1;
  X509_PURPOSE *data;
  char *pcVar2;
  int line;

  iVar1 = X509_PURPOSE_get_by_id(id);
  if (iVar1 == -1) {
    data = CRYPTO_malloc(0x1c,"v3_purp.c",0xd5);
    line = 0xd6;
    if (data == (X509_PURPOSE *)0x0) goto LAB_001ee750;
    data->flags = 1;
  }
  else {
    data = X509_PURPOSE_get0(iVar1);
    if (data->flags << 0x1e < 0) {
      CRYPTO_free(data->name);
      CRYPTO_free(data->sname);
    }
  }
  pcVar2 = BUF_strdup(name);
  data->name = pcVar2;
  pcVar2 = BUF_strdup(sname);
  data->sname = pcVar2;
  if (pcVar2 == (char *)0x0 || data->name == (char *)0x0) {
    ERR_put_error(0x22,0x89,0x41,"v3_purp.c",0xe6);
    return 0;
  }
  data->purpose = id;
  data->trust = trust;
  data->check_purpose = (_func_4299 *)ck;
  data->flags = flags & 0xfffffffeU | 2 | data->flags & 1U;
  data->usr_data = arg;
  if (iVar1 == -1) {
    if ((DAT_00372c48 == (_STACK *)0x0) &&
       (DAT_00372c48 = sk_new((cmp *)&LAB_001ee1cc_1), DAT_00372c48 == (_STACK *)0x0)) {
      ERR_put_error(0x22,0x89,0x41,"v3_purp.c",0xf6);
      return 0;
    }
    iVar1 = sk_push(DAT_00372c48,data);
    if (iVar1 == 0) {
      line = 0xfa;
LAB_001ee750:
      ERR_put_error(0x22,0x89,0x41,"v3_purp.c",line);
      return 0;
    }
  }
  return 1;
}
