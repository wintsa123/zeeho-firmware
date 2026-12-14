// 功能：ECManagerStateMachine 析构函数：析构状态机构建的状态记录树与循环链表（逐个释放节点内字符串并删除节点）、释放五个状态句柄，并释放基类 StateMachine 的成员句柄。
// 名称：FUN_00013358
// 地址：0x13358
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013358(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  *param_1 = &PTR_FUN_00013358_1_0002abf8;
  FUN_00017fd0(param_1 + 0x1a);
  FUN_00013320(param_1 + 0x14,param_1[0x16]);
  puVar1 = (undefined4 *)param_1[0x11];
  while (param_1 + 0x11 != puVar1) {
    puVar2 = (undefined4 *)*puVar1;
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    operator_delete(puVar1);
    puVar1 = puVar2;
  }
  FUN_000130e4(param_1 + 0xe);
  FUN_000130e4(param_1 + 0xc);
  FUN_000130e4(param_1 + 10);
  FUN_000130e4(param_1 + 8);
  FUN_000130e4(param_1 + 6);
  *param_1 = &_ITM_deregisterTMCloneTable;
  FUN_0001301c(param_1 + 3);
  FUN_0001301c(param_1 + 1);
  return param_1;
}
