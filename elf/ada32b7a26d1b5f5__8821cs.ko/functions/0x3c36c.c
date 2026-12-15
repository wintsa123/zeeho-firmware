// 功能：调用 check_pending_xmitbuf 并返回其结果。
// 名称：_rtw_mi_check_pending_xmitbuf
// 地址：0x3c36c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 _rtw_mi_check_pending_xmitbuf(int param_1)

{
  undefined1 uVar1;

  uVar1 = check_pending_xmitbuf(param_1 + 0x1098);
  return uVar1;
}
