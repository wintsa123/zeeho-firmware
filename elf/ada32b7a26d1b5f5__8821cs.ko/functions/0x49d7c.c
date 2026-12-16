// 功能：实现 rtw_init_recvframe：初始化、分配或创建对象并建立所需关联；调用 _rtw_init_listhead，读写参数对象字段。
// 名称：rtw_init_recvframe
// 地址：0x49d7c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_init_recvframe(int param_1)

{
  _rtw_init_listhead();
  *(undefined4 *)(param_1 + 0xa4) = 0;
  return;
}
