// 功能：实现 fill_fake_txdesc：处理相关业务逻辑；调用 rtw_hal_get_port、rtw_halmac_get_tx_desc_size、_rtw_memset、MRateToHwRate、rtl8821c_cal_txdesc_chksum，按多分支选择处理路径，读写参数对象字段。
// 名称：fill_fake_txdesc
// 地址：0xb39cc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void fill_fake_txdesc(int param_1,uint *param_2,uint param_3,int param_4,char param_5,char param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint local_24 [2];

  local_24[0] = 0;
  uVar1 = rtw_hal_get_port();
  rtw_halmac_get_tx_desc_size(*(undefined4 *)(param_1 + 0x14),local_24);
  _rtw_memset(param_2,0,local_24[0]);
  uVar3 = *param_2 & 0xff000000 | (local_24[0] & 0xff) << 0x10 | param_3 & 0xffff;
  *param_2 = uVar3 | 0x4000000;
  uVar2 = param_2[1];
  param_2[1] = uVar2 & 0xffffe0ff | 0x1200;
  uVar2 = uVar2 & 0xffe0e0ff;
  if ((*(byte *)(param_1 + 0x713) & 1) == 0) {
    uVar2 = uVar2 | 0x71000;
  }
  else {
    uVar2 = uVar2 | 0x81000;
  }
  param_2[1] = uVar2 | 0x200;
  if (param_4 == 1) {
    param_2[3] = param_2[3] | 0x8000;
  }
  else {
    *param_2 = uVar3 | 0x84000000;
    uVar2 = param_2[8];
    param_2[8] = uVar2 | 0x8000;
    param_2[3] = (uint)(byte)(*(char *)(param_1 + 0x11ec) << 6) | param_2[3] & 0xffffff3f;
    param_2[8] = uVar2 & 0xffffbfff | 0x8000;
  }
  if (param_5 == '\x01') {
    param_2[2] = param_2[2] | 0x800000;
  }
  param_2[3] = param_2[3] | 0x100;
  uVar2 = param_2[4];
  uVar3 = MRateToHwRate(*(undefined1 *)(param_1 + 0xf62));
  param_2[4] = uVar3 & 0x7f | uVar2 & 0xffffff80;
  if (param_6 == '\x01') {
    switch(*(undefined4 *)(param_1 + 0x1754)) {
    case 0:
      param_2[1] = param_2[1] & 0xff3fffff;
      break;
    case 1:
    case 2:
    case 5:
      param_2[1] = param_2[1] & 0xff3fffff | 0x400000;
      break;
    default:
      param_2[1] = param_2[1] & 0xff3fffff;
      break;
    case 4:
      param_2[1] = param_2[1] | 0xc00000;
      break;
    case 6:
      param_2[1] = param_2[1] & 0xff3fffff | 0x800000;
      break;
    case 7:
    case 0x14:
    case 0x17:
      param_2[1] = param_2[1] & 0xff3fffff | 0x800000;
    }
  }
  param_2[5] = param_2[5] & 0xff03ffff | (uVar1 & 7) << 0x15 | (uVar1 & 7) << 0x12;
  rtl8821c_cal_txdesc_chksum(param_1,param_2);
  return;
}
