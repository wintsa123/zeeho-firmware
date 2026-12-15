// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0021d04e
// 地址：0x21d04e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> *
FUN_0021d04e(unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> *param_1,
            undefined4 param_2)

{
  undefined4 uVar1;
  _State *p_Var2;

  uVar1 = FUN_0021d1fc(param_2);
  p_Var2 = operator_new(0x14);
  FUN_0021d232(p_Var2,uVar1);
  std::unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::
  unique_ptr<std::default_delete<std::thread::_State>,void>(param_1,p_Var2);
  return param_1;
}
