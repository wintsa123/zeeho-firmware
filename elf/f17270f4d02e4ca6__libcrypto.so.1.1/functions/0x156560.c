// 功能：实现 UI_destroy_method：清理、释放相关资源或注销对象；调用 CRYPTO_free_ex_data、CRYPTO_free，根据条件分支处理。
// 名称：UI_destroy_method
// 地址：0x156560
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void UI_destroy_method(UI_METHOD *ui_method)

{
  if (ui_method == (UI_METHOD *)0x0) {
    return;
  }
  CRYPTO_free_ex_data(0xe,ui_method,(CRYPTO_EX_DATA *)(ui_method + 0x24));
  CRYPTO_free(*(void **)ui_method);
  *(undefined4 *)ui_method = 0;
  CRYPTO_free(ui_method);
  return;
}
