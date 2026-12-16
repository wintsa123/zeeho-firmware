// 功能：实现 curl_mime_headers：处理相关业务逻辑；调用 curl_slist_free_all，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：curl_mime_headers
// 地址：0x36494
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_mime_headers(int param_1,int param_2,int param_3)

{
  uint uVar1;

  if (param_1 == 0) {
    return 0x2b;
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  if ((int)(uVar1 << 0x1f) < 0) {
    if (*(int *)(param_1 + 0x2c) != param_2) {
      curl_slist_free_all();
      uVar1 = *(uint *)(param_1 + 0xc);
    }
    *(uint *)(param_1 + 0xc) = uVar1 & 0xfffffffe;
  }
  *(int *)(param_1 + 0x2c) = param_2;
  if (param_2 != 0 && param_3 != 0) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
  }
  return 0;
}
