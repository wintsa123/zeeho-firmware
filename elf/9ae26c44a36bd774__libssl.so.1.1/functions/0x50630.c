// 功能：实现 SSL_get_peer_signature_type_nid：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x278，返回处理结果。
// 名称：SSL_get_peer_signature_type_nid
// 地址：0x50630
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_get_peer_signature_type_nid(int param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + 0x278);
  if (iVar1 != 0) {
    *param_2 = *(undefined4 *)(iVar1 + 0x10);
  }
  return iVar1 != 0;
}
