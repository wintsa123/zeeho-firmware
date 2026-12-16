// 功能：实现 CONF_modules_free：清理、释放相关资源或注销对象；调用 block、CONF_modules_finish、sk_num、sk_value、sk_delete，操作全局量 DAT_00372c4c，根据条件分支处理，包含循环遍历。
// 名称：CONF_modules_free
// 地址：0x1f1f0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001f1e6e) */
/* WARNING: Removing unreachable block (ram,0x001f1e46) */
/* WARNING: Removing unreachable block (ram,0x001f1e4c) */
/* WARNING: Removing unreachable block (ram,0x001f1e58) */
/* WARNING: Removing unreachable block (ram,0x001f1e5c) */
/* WARNING: Removing unreachable block (ram,0x001f1e68) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CONF_modules_free(void)

{
  int iVar1;
  undefined4 *ptr;
  bool bVar2;

  CONF_modules_finish();
  CONF_modules_finish();
  iVar1 = sk_num(DAT_00372c4c);
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    do {
      ptr = sk_value(DAT_00372c4c,iVar1);
      sk_delete(DAT_00372c4c,iVar1);
      if ((DSO *)*ptr != (DSO *)0x0) {
        DSO_free((DSO *)*ptr);
      }
      CRYPTO_free((void *)ptr[1]);
      CRYPTO_free(ptr);
      bVar2 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar2);
  }
  iVar1 = sk_num(DAT_00372c4c);
  if (iVar1 == 0) {
    sk_free(DAT_00372c4c);
    DAT_00372c4c = (_STACK *)iVar1;
    return;
  }
  return;
}
