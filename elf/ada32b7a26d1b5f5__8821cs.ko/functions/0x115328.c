// 功能：实现 mpt_InitHWConfig：初始化、分配或创建对象并建立所需关联；调用 rtw_hal_write_bbreg、_rtw_write16，根据条件分支处理，读写参数对象字段。
// 名称：mpt_InitHWConfig
// 地址：0x115328
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void mpt_InitHWConfig(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  if ((byte)(cVar1 - 0xcU) < 3) {
    rtw_hal_write_bbreg(param_1,100,0x100000,0);
    rtw_hal_write_bbreg(param_1,100,0x1000000,0);
    rtw_hal_write_bbreg(param_1,0x40,0x10,0);
    rtw_hal_write_bbreg(param_1,0x40,8,1);
    rtw_hal_write_bbreg(param_1,0x4c,0x1000000,1);
    rtw_hal_write_bbreg(param_1,0x4c,0x800000,0);
    rtw_hal_write_bbreg(param_1,0x944,3);
    rtw_hal_write_bbreg(param_1,0x930,0xff,0x77);
    rtw_hal_write_bbreg(param_1,0x38,0x800,1);
    rtw_hal_write_bbreg(param_1,0x778,3);
    rtw_hal_write_bbreg(param_1,100,0xffffffff,0x36000000);
    rtw_hal_write_bbreg(param_1,0x948,0xffffffff,0);
    rtw_hal_write_bbreg(param_1,0xa00,0x100,0);
  }
  else if ((byte)(cVar1 - 8U) < 4) {
    rtw_hal_write_bbreg(param_1,0x4c,0x800000,0);
    rtw_hal_write_bbreg(param_1,0x4c,0x400000,1);
  }
  else if (cVar1 == '\x02') {
    rtw_hal_write_bbreg(param_1,0x4c,0x800000,0);
  }
  else if ((byte)(cVar1 - 0x23U) < 3) {
    _rtw_write16(param_1,0x6a2,0x2000);
  }
  return;
}
