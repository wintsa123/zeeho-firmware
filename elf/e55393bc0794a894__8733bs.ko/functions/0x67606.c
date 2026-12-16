// 功能：实现 _rtw_down_sema：处理相关业务逻辑；调用 down_interruptible，返回处理结果。
// 名称：_rtw_down_sema
// 地址：0x67606
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool _rtw_down_sema(void)

{
  int iVar1;

  iVar1 = down_interruptible();
  return iVar1 == 0;
}
