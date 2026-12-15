// 功能：实现 rtw_modular64：处理相关业务逻辑；调用 __aeabi_uidivmod、__do_div64，根据条件分支处理，返回处理结果。
// 名称：rtw_modular64
// 地址：0x67eec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_modular64(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;

  if (param_2 == 0) {
    __aeabi_uidivmod(param_1,param_3);
    uVar1 = extraout_r1;
  }
  else {
    __do_div64(param_1,param_2);
    uVar1 = extraout_r1_00;
  }
  return uVar1;
}
