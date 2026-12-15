// 功能：实现 rtw_get_scch_by_cch_opch：查询、读取或获取所需数据；调用 rtw_get_scch_by_cch_offset，根据条件分支处理。
// 名称：rtw_get_scch_by_cch_opch
// 地址：0x45270
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_get_scch_by_cch_opch(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 < param_3) {
    uVar1 = 2;
  }
  else if (param_3 < param_1) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  rtw_get_scch_by_cch_offset(param_1,param_2,uVar1,param_4,param_4);
  return;
}
