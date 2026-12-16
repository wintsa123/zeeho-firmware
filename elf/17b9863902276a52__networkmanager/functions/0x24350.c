// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、FUN_00024218、std::__cxx11::string::_M_dispose、operator_delete、FUN_00017d80，使用字符串 "SoftapController"，并访问全局量 PTR_FUN_00024350_1_0003ee1c，根据条件分支处理。
// 名称：FUN_00024350
// 地址：0x24350
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024350(undefined4 *param_1)

{
  void *pvVar1;
  undefined1 auStack_28 [24];

  *param_1 = &PTR_FUN_00024350_1_0003ee1c;
  FUN_00017c9c(auStack_28,"SoftapController","SoftapController","~SoftapController",0);
  FUN_00024218(param_1);
  pvVar1 = (void *)param_1[1];
  if (pvVar1 != (void *)0x0) {
    std::__cxx11::string::_M_dispose();
    operator_delete(pvVar1,0x24);
  }
  FUN_00017d80(auStack_28);
  return param_1;
}
