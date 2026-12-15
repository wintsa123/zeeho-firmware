// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _M_widen_init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0023d584
// 地址：0x23d584
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0023d584(ctype<char> *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  std::ctype<char>::_M_widen_init(param_1);
  if (*(code **)(*(int *)param_1 + 0x18) == std::ctype<char>::do_widen) {
    return param_2;
  }
                    /* WARNING: Could not recover jumptable at 0x0023d5aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)param_1 + 0x18))(param_1,param_2);
  return uVar1;
}
