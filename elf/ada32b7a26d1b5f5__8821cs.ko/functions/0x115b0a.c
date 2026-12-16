// 功能：将调用转交给 rtw_hal_write_bbreg。
// 名称：SetTxAGCOffset
// 地址：0x115b0a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void SetTxAGCOffset(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_hal_write_bbreg(param_1,0x80c,0xfff00,
                      param_2 >> 8 & 0xff00 | param_2 >> 4 & 0xff0 | param_2 & 0xff,param_4);
  return;
}
