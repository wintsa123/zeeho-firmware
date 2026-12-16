// 功能：实现 UI_UTIL_wrap_read_pem_callback：查询、读取或获取所需数据；调用 CRYPTO_zalloc、UI_create_method、UI_method_set_opener、UI_method_set_reader、UI_method_set_writer，使用字符串 "crypto/ui/ui_util.c"，并访问全局量 LAB_00156e4c_1，根据条件分支处理。
// 名称：UI_UTIL_wrap_read_pem_callback
// 地址：0x157024
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

UI_METHOD * UI_UTIL_wrap_read_pem_callback(undefined4 param_1,undefined4 param_2)

{
  undefined4 *ptr;
  UI_METHOD *method;
  int iVar1;

  ptr = (undefined4 *)CRYPTO_zalloc(8,"crypto/ui/ui_util.c",0x92);
  if ((ptr == (undefined4 *)0x0) ||
     (method = UI_create_method("PEM password callback wrapper"), method == (UI_METHOD *)0x0)) {
    method = (UI_METHOD *)0x0;
  }
  else {
    iVar1 = UI_method_set_opener(method,(opener *)&LAB_00156e4c_1);
    if ((((-1 < iVar1) &&
         (iVar1 = UI_method_set_reader(method,(reader *)&LAB_00156f40_1), -1 < iVar1)) &&
        (iVar1 = UI_method_set_writer(method,(writer *)&LAB_00156e50_1), -1 < iVar1)) &&
       (((iVar1 = UI_method_set_closer(method,(closer *)&LAB_00156f60_1), -1 < iVar1 &&
         (iVar1 = CRYPTO_THREAD_run_once(&DAT_001df55c,0x156e65), iVar1 != 0)) &&
        ((DAT_001df558 != 0 && (iVar1 = UI_method_set_ex_data(method,DAT_001dc284,ptr), -1 < iVar1))
        )))) {
      *ptr = param_1;
      ptr[1] = param_2;
      return method;
    }
  }
  UI_destroy_method(method);
  CRYPTO_free(ptr);
  return (UI_METHOD *)0x0;
}
