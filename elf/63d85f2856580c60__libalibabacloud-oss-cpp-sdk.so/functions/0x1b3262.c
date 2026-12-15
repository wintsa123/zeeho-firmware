// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b3860、FUN_001b388c、std::__future_base::_State_baseV2::_M_set_result、function，读写参数对象字段。
// 名称：FUN_001b3262
// 地址：0x1b3262
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b3262(_State_baseV2 *param_1)

{
  _State_baseV2 *local_2c;
  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  afStack_28 [16];
  undefined4 local_18;
  undefined4 uStack_14;

  local_2c = param_1;
  FUN_001b3860(&local_18,param_1 + 0x14,&local_2c);
  FUN_001b388c(afStack_28,local_18,uStack_14);
  std::__future_base::_State_baseV2::_M_set_result(param_1,afStack_28,0);
  std::
  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  ::~function(afStack_28);
  return;
}
