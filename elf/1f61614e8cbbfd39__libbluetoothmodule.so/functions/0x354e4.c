// 功能：BtPhoneModule：清除 CallNumberList。
// 名称：clearCallNumberList
// 地址：0x354e4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneModule::clearCallNumberList() */

void BtPhoneModule::clearCallNumberList(void)

{
  int in_r0;
  AutoPrint aAStack_18 [8];

  AutoPrint::AutoPrint(aAStack_18,"btphonemodule.cpp","clearCallNumberList");
  memset((void *)(in_r0 + 0x20),0,0x80);
  memset((void *)(in_r0 + 0xa8),0,0x80);
  memset((void *)(in_r0 + 0x130),0,0x80);
  *(undefined4 *)(in_r0 + 0xa0) = 0x101;
  *(undefined4 *)(in_r0 + 0x128) = 0x101;
  AutoPrint::~AutoPrint(aAStack_18);
  return;
}
