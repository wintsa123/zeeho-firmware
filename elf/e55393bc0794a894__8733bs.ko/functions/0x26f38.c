// 功能：实现 rtw_generate_random_ibss：处理相关业务逻辑；调用 rtw_random32，读写参数对象字段。
// 名称：rtw_generate_random_ibss
// 地址：0x26f38
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_generate_random_ibss(undefined1 *param_1)

{
  undefined4 uVar1;

  uVar1 = rtw_random32();
  *(undefined4 *)(param_1 + 2) = uVar1;
  *param_1 = 2;
  param_1[1] = 0x11;
  param_1[2] = 0x87;
  return;
}
