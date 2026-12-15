// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _rtw_read32、_rtw_write32、rtw_mdelay_os，返回处理结果。
// 名称：FUN_00114fd4
// 地址：0x114fd4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint FUN_00114fd4(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = _rtw_read32(param_1,0x910,param_3,param_4,param_4);
  param_2 = param_2 | uVar1 & 0xffbffc00;
  _rtw_write32(param_1,0x910,param_2);
  rtw_mdelay_os(1);
  _rtw_write32(param_1,0x910,param_2 | 0x400000);
  rtw_mdelay_os(1);
  uVar1 = _rtw_read32(param_1,0xf44);
  return (uVar1 & 0xffffff) >> 5;
}
