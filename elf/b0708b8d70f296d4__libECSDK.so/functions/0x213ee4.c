// 功能：实现 ASN1_STRING_TABLE_cleanup：清理、释放相关资源或注销对象；调用 sk_pop_free，操作全局量 DAT_00372db4、DAT_00213c7d，根据条件分支处理。
// 名称：ASN1_STRING_TABLE_cleanup
// 地址：0x213ee4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_STRING_TABLE_cleanup(void)

{
  _STACK *st;

  st = DAT_00372db4;
  if (DAT_00372db4 == (_STACK *)0x0) {
    return;
  }
  DAT_00372db4 = (_STACK *)0x0;
  sk_pop_free(st,(func *)&DAT_00213c7d);
  return;
}
