// 功能：递归释放状态记录树节点：先递归释放 +0xc 子树，保存 +8 的 next 指针，释放 +0x10/+0x28/+0x4c 三个 std::string 后 operator_delete 节点。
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
