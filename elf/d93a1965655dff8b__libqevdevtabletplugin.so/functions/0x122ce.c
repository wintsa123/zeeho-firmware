// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QThread::quit、QThread::wait、FUN_000121b0、QThread::~QThread，操作全局量 PTR_metaObject_00023de0，读写参数对象字段，返回处理结果。
// 名称：FUN_000122ce
// 地址：0x122ce
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

QThread * FUN_000122ce(QThread *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_00023de0;
  QThread::quit();
  QThread::wait((ulong)param_1);
  FUN_000121b0(param_1 + 8);
  QThread::~QThread(param_1);
  return param_1;
}
