// 功能：实现 gethwreg：处理相关业务逻辑；调用 _rtw_read8、rtl8733b_gethwreg，根据条件分支处理，读写参数对象字段。
// 名称：gethwreg
// 地址：0xb3e9a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void gethwreg(undefined4 param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;

  if (param_2 == 0x24) {
    bVar1 = _rtw_read8(param_1,0x10250038);
    bVar2 = bVar1 & 1;
    if (bVar2 == 0) {
      bVar2 = 0xc;
    }
    if ((bVar1 & 0x80) != 0) {
      bVar2 = bVar2 | 0x80;
    }
    *param_3 = bVar2;
  }
  else {
    rtl8733b_gethwreg();
  }
  return;
}
