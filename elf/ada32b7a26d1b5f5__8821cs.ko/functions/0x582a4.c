// 功能：实现 rtw_xmitframe_enqueue：设置、写入或发送数据；调用 rtw_xmit_classifier，返回处理结果。
// 名称：rtw_xmitframe_enqueue
// 地址：0x582a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_xmitframe_enqueue(void)

{
  int iVar1;

  iVar1 = rtw_xmit_classifier();
  return iVar1 != 0;
}
