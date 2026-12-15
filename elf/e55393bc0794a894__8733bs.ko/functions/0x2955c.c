// 功能：实现 rtw_init_registrypriv_dev_network：初始化、分配或创建对象并建立所需关联；调用 _rtw_memcpy，读写参数对象字段。
// 名称：rtw_init_registrypriv_dev_network
// 地址：0x2955c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_init_registrypriv_dev_network
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memcpy(param_1 + 0x2aa9,param_1 + 0x4760,6,param_4,param_4);
  _rtw_memcpy(param_1 + 0x2ab1,param_1 + 0x2a5c,0x24);
  *(undefined1 *)(param_1 + 0x2b01) = 0x10;
  *(undefined1 *)(param_1 + 0x2b02) = 0;
  *(undefined1 *)(param_1 + 0x2b03) = 0;
  *(undefined1 *)(param_1 + 0x2b04) = 0;
  *(undefined1 *)(param_1 + 0x2b05) = 100;
  *(undefined1 *)(param_1 + 0x2b06) = 0;
  *(undefined1 *)(param_1 + 0x2b07) = 0;
  *(undefined1 *)(param_1 + 0x2b08) = 0;
  return;
}
