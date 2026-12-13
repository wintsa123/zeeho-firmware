// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_00013320
// 地址：0x13320
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00013320(undefined4 param_1,void *param_2)

{
  void *pvVar1;

  while (param_2 != (void *)0x0) {
    FUN_00013320(param_1,*(undefined4 *)((int)param_2 + 0xc));
    pvVar1 = *(void **)((int)param_2 + 8);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    operator_delete(param_2);
    param_2 = pvVar1;
  }
  return;
}
