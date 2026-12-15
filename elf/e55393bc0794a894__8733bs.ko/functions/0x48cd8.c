// 功能：实现 rtw_country_chplan_is_chbw_valid：检查条件或比较数据并返回判断结果；调用 rtw_chplan_is_chbw_valid，根据条件分支处理，读写参数对象字段。
// 名称：rtw_country_chplan_is_chbw_valid
// 地址：0x48cd8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_country_chplan_is_chbw_valid
          (int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined1 param_5,
          undefined1 param_6,undefined1 param_7,undefined4 param_8)

{
  undefined4 uVar1;

  if (param_4 < 2) {
    uVar1 = rtw_chplan_is_chbw_valid
                      (*(undefined1 *)(param_1 + 2),0,param_2,param_3,param_4,param_5,param_6,
                       param_7,param_8);
    return uVar1;
  }
  return 0;
}
