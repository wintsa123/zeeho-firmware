// 功能：实现 EC_POINT_free：清理、释放相关资源或注销对象；调用 CRYPTO_free，根据条件分支处理。
// 名称：EC_POINT_free
// 地址：0xc9830
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_POINT_free(EC_POINT *point)

{
  if (point == (EC_POINT *)0x0) {
    return;
  }
  if (*(code **)(*(int *)point + 0x30) != (code *)0x0) {
    (**(code **)(*(int *)point + 0x30))();
  }
  CRYPTO_free(point);
  return;
}
