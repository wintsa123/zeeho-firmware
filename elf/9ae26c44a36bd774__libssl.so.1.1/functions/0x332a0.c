// 功能：实现 SSL_get0_dane_authority：查询、读取或获取所需数据；调用 OPENSSL_sk_num，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_get0_dane_authority
// 地址：0x332a0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_get0_dane_authority(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x98));
  if ((iVar1 < 1) || (*(int *)(param_1 + 0x4d8) != 0)) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0xa0);
  if (iVar1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0xa4);
    }
    if (param_3 != (undefined4 *)0x0) {
      if (*(int *)(param_1 + 0xa4) == 0) {
        uVar2 = *(undefined4 *)(iVar1 + 0xc);
      }
      else {
        uVar2 = 0;
      }
      *param_3 = uVar2;
    }
  }
  return *(undefined4 *)(param_1 + 0xac);
}
