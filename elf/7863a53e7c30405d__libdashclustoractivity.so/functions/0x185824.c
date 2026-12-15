// 功能：由 SystemUpgrade::qt_metacall（0x1858ac）转入，按元方法编号分派调用。
// 名称：FUN_00185824
// 地址：0x185824
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00185824(SystemUpgrade *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  string asStack_28 [28];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    if (*(code **)param_4[1] != SystemUpgrade::signal_ReturnDashBoard) {
      return;
    }
    if (((undefined4 *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    return;
  }
  switch(param_3) {
  // 分发信号 signal_ReturnDashBoard。
  case 0:
    SystemUpgrade::signal_ReturnDashBoard(param_1);
    break;
  // 显示，转交 slot_Show。
  case 1:
    SystemUpgrade::slot_Show();
    break;
  // 调用槽 slot_ShowUpdateInfo。
  case 2:
    std::__cxx11::string::string(asStack_28,(string *)param_4[1]);
    SystemUpgrade::slot_ShowUpdateInfo(param_1,asStack_28);
    goto LAB_00185874;
  // 版本，转交 slot_Version。
  case 3:
    std::__cxx11::string::string(asStack_28,(string *)param_4[1]);
    SystemUpgrade::slot_Version(param_1,asStack_28);
LAB_00185874:
    std::__cxx11::string::_M_dispose();
  }
  return;
}
