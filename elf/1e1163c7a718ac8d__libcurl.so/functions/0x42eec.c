// 功能：实现 curl_slist_free_all：清理、释放相关资源或注销对象；操作全局量 DAT_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：curl_slist_free_all
// 地址：0x42eec
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_slist_free_all(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  do {
    puVar2 = (undefined4 *)param_1[1];
    (*DAT_00075874)(*param_1);
    pcVar1 = DAT_00075874;
    *param_1 = 0;
    (*pcVar1)(param_1);
    param_1 = puVar2;
  } while (puVar2 != (undefined4 *)0x0);
  return;
}
