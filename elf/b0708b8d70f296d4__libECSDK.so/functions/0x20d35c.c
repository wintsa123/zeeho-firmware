// 功能：实现 evp_pkey_set_cb_translate：转换、编码或序列化数据；操作全局量 LAB_0020d178_1，读写参数对象字段。
// 名称：evp_pkey_set_cb_translate
// 地址：0x20d35c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void evp_pkey_set_cb_translate(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 2;
  param_1[1] = param_2;
  param_1[2] = &LAB_0020d178_1;
  return;
}
