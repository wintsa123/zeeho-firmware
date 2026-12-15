// 功能：实现 setopmode_hdl：处理相关业务逻辑；调用 rtw_hal_set_hwreg、rtw_btcoex_MediaStatusNotify，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：setopmode_hdl
// 地址：0x38dfc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 setopmode_hdl(int param_1,byte *param_2)

{
  byte bVar1;
  undefined1 local_11 [5];

  bVar1 = *param_2;
  if ((bVar1 & 0xfd) == 4) {
    *(undefined4 *)(param_1 + 0xa5c) = 3;
    local_11[0] = 3;
  }
  else if (bVar1 == 1) {
    *(uint *)(param_1 + 0xa5c) = *(uint *)(param_1 + 0xa5c) & 0xfffffffc | 2;
    local_11[0] = 2;
  }
  else if (bVar1 == 0) {
    local_11[0] = 1;
  }
  else if (bVar1 == 5) {
    local_11[0] = 4;
  }
  else {
    local_11[0] = 0;
  }
  rtw_hal_set_hwreg(param_1,1,local_11);
  if ((byte)(*param_2 - 4) < 3) {
    rtw_btcoex_MediaStatusNotify(param_1,1);
  }
  return 0;
}
