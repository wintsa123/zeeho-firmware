// 功能：实现 thunk_FUN_000b118c：处理相关业务逻辑；调用 HMAC_Update，根据条件分支处理。
// 名称：thunk_FUN_000b118c
// 地址：0x70a20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void thunk_FUN_000b118c(undefined4 *param_1,uchar *param_2,size_t param_3)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  HMAC_Update((HMAC_CTX *)*param_1,param_2,param_3);
  return;
}
