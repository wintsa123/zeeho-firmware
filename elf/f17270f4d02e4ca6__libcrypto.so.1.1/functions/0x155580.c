// 功能：实现 UI_free：清理、释放相关资源或注销对象；调用 OPENSSL_sk_pop_free、CRYPTO_free_ex_data、CRYPTO_THREAD_lock_free、CRYPTO_free，操作全局量 LAB_00155280_1，根据条件分支处理。
// 名称：UI_free
// 地址：0x155580
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void UI_free(UI *ui)

{
  if (ui == (UI *)0x0) {
    return;
  }
  if (*(int *)(ui + 0x10) << 0x1e < 0) {
    (**(code **)(*(int *)ui + 0x1c))(ui,*(undefined4 *)(ui + 8));
  }
  OPENSSL_sk_pop_free(*(undefined4 *)(ui + 4),&LAB_00155280_1);
  CRYPTO_free_ex_data(0xb,ui,(CRYPTO_EX_DATA *)(ui + 0xc));
  CRYPTO_THREAD_lock_free(*(undefined4 *)(ui + 0x14));
  CRYPTO_free(ui);
  return;
}
