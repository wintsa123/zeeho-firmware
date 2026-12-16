// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QEventDispatcherUNIX::QEventDispatcherUNIX，操作全局量 PTR_LAB_00013b8a_1_00024e6c，返回处理结果。
// 名称：FUN_00013ae8
// 地址：0x13ae8
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

QEventDispatcherUNIX * FUN_00013ae8(QEventDispatcherUNIX *param_1,QObject *param_2)

{
  QEventDispatcherUNIX::QEventDispatcherUNIX(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_00013b8a_1_00024e6c;
  return param_1;
}
