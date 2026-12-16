// 功能：实现 X509_REQ_get_attr_count：检查条件或比较数据并返回判断结果；操作全局量 LAB_000dfad8，返回处理结果。
// 名称：X509_REQ_get_attr_count
// 地址：0x214468
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_get_attr_count(X509_REQ *req)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000dfad8)(req->req_info->attributes);
  return iVar1;
}
