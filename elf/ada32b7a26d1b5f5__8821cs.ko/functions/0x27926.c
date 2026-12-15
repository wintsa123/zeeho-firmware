// 功能：实现 rtw_reset_rx_info：清理、释放相关资源或注销对象；读写参数对象字段，使用常量 0x1280、0x1284、0x1288。
// 名称：rtw_reset_rx_info
// 地址：0x27926
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_reset_rx_info(int param_1)

{
  *(undefined4 *)(param_1 + 0x1280) = 0;
  *(undefined4 *)(param_1 + 0x1284) = 0;
  *(undefined4 *)(param_1 + 0x1288) = 0;
  *(undefined4 *)(param_1 + 0x128c) = 0;
  *(undefined4 *)(param_1 + 0x1290) = 0;
  *(undefined4 *)(param_1 + 0x1294) = 0;
  *(undefined4 *)(param_1 + 0x1298) = 0;
  *(undefined4 *)(param_1 + 0x129c) = 0;
  *(undefined4 *)(param_1 + 0x12a0) = 0;
  *(undefined4 *)(param_1 + 0x12a4) = 0;
  *(undefined4 *)(param_1 + 0x1278) = 0;
  *(undefined4 *)(param_1 + 0x127c) = 0;
  *(undefined4 *)(param_1 + 0x12a8) = 0;
  *(undefined4 *)(param_1 + 0x12ac) = 0;
  return;
}
