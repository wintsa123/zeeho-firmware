// 功能：实现 PKCS8_add_keyusage：设置、写入或发送数据；调用 PKCS8_pkey_add1_attr_by_NID，返回处理结果。
// 名称：PKCS8_add_keyusage
// 地址：0x129f50
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS8_add_keyusage(PKCS8_PRIV_KEY_INFO *p8,int usage)

{
  int iVar1;
  undefined1 local_9;

  local_9 = (undefined1)usage;
  iVar1 = PKCS8_pkey_add1_attr_by_NID(p8,0x53,3,&local_9,1);
  return iVar1;
}
