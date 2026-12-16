// 功能：实现 fill_fake_txdesc：处理相关业务逻辑；调用 rtw_hal_get_port、rtl8733b_get_tx_desc_size、_rtw_memset、MRateToHwRate、rtl8733b_cal_txdesc_chksum，按多分支选择处理路径，读写参数对象字段。
// 名称：fill_fake_txdesc
// 地址：0xb15b6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void fill_fake_txdesc(int param_1,uint *param_2,uint param_3,int param_4,char param_5,char param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = rtw_hal_get_port();
  uVar2 = rtl8733b_get_tx_desc_size(param_1);
  _rtw_memset(param_2,0,uVar2);
  *param_2 = *param_2 & 0xff000000 | (uVar2 & 0xff) << 0x10 | param_3 & 0xffff;
  uVar2 = param_2[1];
  param_2[1] = uVar2 & 0xffffe0ff | 0x1200;
  uVar2 = uVar2 & 0xffe0e0ff;
  if ((*(byte *)(param_1 + 0x6cb) & 1) == 0) {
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
    param_2[8] = param_2[8] | 0x8000;
    param_2[3] = (uint)(byte)(*(char *)(param_1 + 0x1198) << 6) | param_2[3] & 0xffffff3f;
  }
  if (param_5 == '\x01') {
    param_2[2] = param_2[2] | 0x800000;
  }
  param_2[3] = param_2[3] | 0x100;
  uVar2 = param_2[4];
  uVar3 = MRateToHwRate(*(undefined1 *)(param_1 + 0xf1a));
  param_2[4] = uVar3 & 0x7f | uVar2 & 0xffffff80;
  if (param_6 == '\x01') {
    switch(*(undefined4 *)(param_1 + 0x16fc)) {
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
  param_2[5] = param_2[5] & 0xff1fffff | (uVar1 & 7) << 0x15;
  rtl8733b_cal_txdesc_chksum(param_1,param_2);
  return;
}
