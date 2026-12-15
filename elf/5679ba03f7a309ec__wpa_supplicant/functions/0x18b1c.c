// 功能：通过过程链接表转发对 X509_ATTRIBUTE_get0_data 的调用。
// 名称：X509_ATTRIBUTE_get0_data
// 地址：0x18b1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * X509_ATTRIBUTE_get0_data(X509_ATTRIBUTE *attr,int idx,int atrtype,void *data)

{
  void *pvVar1;

  pvVar1 = X509_ATTRIBUTE_get0_data(attr,idx,atrtype,data);
  return pvVar1;
}
