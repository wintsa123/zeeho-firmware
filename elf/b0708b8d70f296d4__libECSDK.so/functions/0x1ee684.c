// 功能：实现 X509_PURPOSE_set：设置、写入或发送数据；调用 X509_PURPOSE_get_by_id、ERR_put_error，使用字符串 "v3_purp.c"，根据条件分支处理，返回处理结果。
// 名称：X509_PURPOSE_set
// 地址：0x1ee684
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_PURPOSE_set(int *p,int purpose)

{
  int iVar1;

  iVar1 = X509_PURPOSE_get_by_id(purpose);
  if (iVar1 == -1) {
    ERR_put_error(0x22,0x8d,0x92,"v3_purp.c",0x93);
    return 0;
  }
  *p = purpose;
  return 1;
}
