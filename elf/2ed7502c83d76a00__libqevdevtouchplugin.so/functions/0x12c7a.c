// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QThread::QThread、FUN_00013fa2、QThread::start，操作全局量 PTR_metaObject_00025de0，读写参数对象字段，返回处理结果。
// 名称：FUN_00012c7a
// 地址：0x12c7a
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

QThread * FUN_00012c7a(QThread *param_1,undefined4 *param_2,QObject *param_3)

{
  QThread::QThread(param_1,param_3);
  *(undefined4 *)(param_1 + 8) = *param_2;
  *(undefined ***)param_1 = &PTR_metaObject_00025de0;
  FUN_00013fa2();
  *(undefined4 *)(param_1 + 0xc) = 0;
  QThread::start(param_1,7);
  return param_1;
}
