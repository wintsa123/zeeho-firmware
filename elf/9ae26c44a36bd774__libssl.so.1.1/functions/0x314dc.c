// 功能：实现 SSL_CIPHER_get_digest_nid：查询、读取或获取所需数据；操作全局量 DAT_000570d4，根据条件分支处理，读写参数对象字段，使用常量 0x100、0x200。
// 名称：SSL_CIPHER_get_digest_nid
// 地址：0x314dc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CIPHER_get_digest_nid(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 == 1) {
    iVar1 = 0;
  }
  else if (iVar2 == 2) {
    iVar1 = 1;
  }
  else if (iVar2 == 4) {
    iVar1 = 2;
  }
  else if (iVar2 == 8) {
    iVar1 = 3;
  }
  else if (iVar2 == 0x10) {
    iVar1 = 4;
  }
  else if (iVar2 == 0x20) {
    iVar1 = 5;
  }
  else if (iVar2 == 0x80) {
    iVar1 = 6;
  }
  else if (iVar2 == 0x100) {
    iVar1 = 7;
  }
  else if (iVar2 == 0x200) {
    iVar1 = 8;
  }
  else {
    iVar1 = 9;
    if (iVar2 != 0) {
      return 0;
    }
  }
  return (&DAT_000570d4)[iVar1 * 2];
}
