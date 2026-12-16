// 功能：析构状态机消息对象：释放 +0x34 强引用句柄及 +0x24/+0x2c 弱引用句柄，释放消息内所有 std::string 元素并删除元素数组。
// 名称：FUN_0001305c
// 地址：0x1305c
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

int * FUN_0001305c(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_0001301c(param_1 + 0xd);
  FUN_00012c24(param_1 + 0xb);
  FUN_00012c24(param_1 + 9);
  iVar2 = param_1[1];
  for (iVar1 = *param_1; iVar2 != iVar1; iVar1 = iVar1 + 0x18) {
    std::__cxx11::string::_M_dispose();
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}
