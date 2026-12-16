// 功能：实现 CMS_unsigned_get_attr_by_NID：查询、读取或获取所需数据；操作全局量 LAB_000dd930，返回处理结果。
// 名称：CMS_unsigned_get_attr_by_NID
// 地址：0x226e28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_unsigned_get_attr_by_NID(CMS_SignerInfo *si,int nid,int lastpos)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000dd930)(*(undefined4 *)(si + 0x18));
  return iVar1;
}
