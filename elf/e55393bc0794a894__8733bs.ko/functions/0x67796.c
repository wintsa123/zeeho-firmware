// 功能：实现 rtw_sptime_cmp：处理相关业务逻辑；调用 SBORROW4，根据条件分支处理，返回处理结果。
// 名称：rtw_sptime_cmp
// 地址：0x67796
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_sptime_cmp(uint param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;

  if ((int)((param_2 - param_4) - (uint)(param_1 < param_3)) < 0 ==
      (SBORROW4(param_2,param_4) != SBORROW4(param_2 - param_4,(uint)(param_1 < param_3)))) {
    if ((int)((param_4 - param_2) - (uint)(param_3 < param_1)) < 0 ==
        (SBORROW4(param_4,param_2) != SBORROW4(param_4 - param_2,(uint)(param_3 < param_1)))) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
