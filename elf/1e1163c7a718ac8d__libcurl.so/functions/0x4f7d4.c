// 功能：实现 curl_url_cleanup：清理、释放相关资源或注销对象；调用 FUN_0004e834，操作全局量 DAT_00075874，根据条件分支处理。
// 名称：curl_url_cleanup
// 地址：0x4f7d4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_url_cleanup(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_0004e834();
  (*DAT_00075874)(param_1);
  return;
}
