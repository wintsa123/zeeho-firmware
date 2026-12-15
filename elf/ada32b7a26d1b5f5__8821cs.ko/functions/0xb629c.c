// 功能：实现 gethwreg：处理相关业务逻辑；调用 _rtw_read8、rtl8821c_gethwreg，根据条件分支处理，读写参数对象字段。
// 名称：gethwreg
// 地址：0xb629c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void gethwreg(undefined4 param_1,int param_2,byte *param_3)

{
  byte bVar1;

  if (param_2 == 0x23) {
    bVar1 = _rtw_read8(param_1,0x10250038);
    *param_3 = bVar1;
  }
  else if (param_2 == 0x39) {
    bVar1 = _rtw_read8(param_1,0x10250080);
    *param_3 = bVar1 & 0x80;
  }
  else {
    rtl8821c_gethwreg();
  }
  return;
}
