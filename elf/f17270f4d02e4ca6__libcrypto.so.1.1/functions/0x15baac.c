// 功能：实现 X509_STORE_CTX_get_obj_by_subject：设置、写入或发送数据；调用 X509_OBJECT_new、X509_STORE_CTX_get_by_subject、X509_OBJECT_free，根据条件分支处理。
// 名称：X509_STORE_CTX_get_obj_by_subject
// 地址：0x15baac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_get_obj_by_subject
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = X509_OBJECT_new();
  if ((iVar1 != 0) &&
     (iVar2 = X509_STORE_CTX_get_by_subject(param_1,param_2,param_3,iVar1,param_4), iVar2 == 0)) {
    X509_OBJECT_free(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}
