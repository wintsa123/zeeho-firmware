// 功能：为CRT HTTP 请求完成回调构造 std::function 捕获对象：收集并保存捕获 shared_ptr<Crt::Http::HttpRequest> 与整数参数，经初始化辅助 0x39fb2c 写入 _Any_data，并安装调用器 0x39fb50 与管理器 0x39fb88。
// 名称：FUN_0039ebe6
// 地址：0x39ebe6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Function_base *
FUN_0039ebe6(_Function_base *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Function_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  _Function_base *local_14;

  local_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  local_14 = param_1;
  std::_Function_base::_Function_base(param_1);
  iVar2 = FUN_0039fb00(&local_20);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_0039fb16(&local_20);
    FUN_0039fb2c(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x39fb51;
    *(undefined4 *)(local_14 + 8) = 0x39fb89;
  }
  return local_14;
}
