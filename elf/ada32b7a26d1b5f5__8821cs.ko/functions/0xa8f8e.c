// 功能：实现 hal_btcoex_wifionly_initlizevariables：处理相关业务逻辑；调用 _rtw_memset，操作全局量 DAT_001c8560、DAT_001c8558。
// 名称：hal_btcoex_wifionly_initlizevariables
// 地址：0xa8f8e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_wifionly_initlizevariables
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memset(&GLBtCoexistWifiOnly,0,0x10,param_4,param_4);
  GLBtCoexistWifiOnly = param_1;
  DAT_001c8560 = 3;
  DAT_001c8558 = 0;
  return;
}
