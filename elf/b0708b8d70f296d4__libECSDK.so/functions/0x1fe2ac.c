// 功能：实现 EC_POINT_clear_free：清理、释放相关资源或注销对象；调用 OPENSSL_cleanse、CRYPTO_free，根据条件分支处理。
// 名称：EC_POINT_clear_free
// 地址：0x1fe2ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_POINT_clear_free(EC_POINT *point)

{
  code *pcVar1;

  if (point == (EC_POINT *)0x0) {
    return;
  }
  pcVar1 = *(code **)(*(int *)point + 0x30);
  if ((pcVar1 != (code *)0x0) || (pcVar1 = *(code **)(*(int *)point + 0x2c), pcVar1 != (code *)0x0))
  {
    (*pcVar1)();
  }
  OPENSSL_cleanse(point,0x44);
  CRYPTO_free(point);
  return;
}
