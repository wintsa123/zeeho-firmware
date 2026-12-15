// 功能：实现 X509_TRUST_get_by_id：查询、读取或获取所需数据；调用 sk_find，操作全局量 DAT_00372c20，根据条件分支处理，返回处理结果。
// 名称：X509_TRUST_get_by_id
// 地址：0x1e88bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_TRUST_get_by_id(int id)

{
  int iVar1;
  int local_20 [7];

  if (id - 1U < 8) {
    return id - 1U;
  }
  if ((DAT_00372c20 == (_STACK *)0x0) ||
     (local_20[0] = id, iVar1 = sk_find(DAT_00372c20,local_20), iVar1 == -1)) {
    iVar1 = -1;
  }
  else {
    iVar1 = iVar1 + 8;
  }
  return iVar1;
}
