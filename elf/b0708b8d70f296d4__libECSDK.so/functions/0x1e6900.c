// 功能：实现 X509_EXTENSION_set_object：设置、写入或发送数据；调用 ASN1_OBJECT_free、OBJ_dup，根据条件分支处理，返回处理结果。
// 名称：X509_EXTENSION_set_object
// 地址：0x1e6900
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_EXTENSION_set_object(X509_EXTENSION *ex,ASN1_OBJECT *obj)

{
  ASN1_OBJECT *pAVar1;

  if (obj != (ASN1_OBJECT *)0x0 && ex != (X509_EXTENSION *)0x0) {
    ASN1_OBJECT_free(ex->object);
    pAVar1 = OBJ_dup(obj);
    ex->object = pAVar1;
  }
  return (uint)(obj != (ASN1_OBJECT *)0x0 && ex != (X509_EXTENSION *)0x0);
}
