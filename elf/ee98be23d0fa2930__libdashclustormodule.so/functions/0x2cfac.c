// 功能：ATE 测试定时器回调：依次发起蓝牙版本、任意设备测试与 960 版本请求，然后停止定时器。
// 名称：test
// 地址：0x2cfac
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::test() */

void __thiscall DashClustorModule::test(DashClustorModule *this)

{
  ate_reqBtDeviceVersion(this,1);
  ate_reqTestBtDeviceAny(this,1);
  ate_reqBtDeviceVersion960((int)this);
  QTimer::stop();
  return;
}
