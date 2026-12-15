// 功能：实现 UI_free：清理、释放相关资源或注销对象；调用 sk_pop_free、CRYPTO_free_ex_data、CRYPTO_free，根据条件分支处理。
// 名称：UI_free
// 地址：0x217344
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void UI_free(UI *ui)

{
  if (ui == (UI *)0x0) {
    return;
  }
  sk_pop_free(*(_STACK **)(ui + 4),FUN_00217184 + 1);
  CRYPTO_free_ex_data(0xb,ui,(CRYPTO_EX_DATA *)(ui + 0xc));
  CRYPTO_free(ui);
  return;
}
