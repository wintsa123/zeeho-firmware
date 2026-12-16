// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject，操作全局量 PTR_LAB_000133b4_1_00027e4c，读写参数对象字段，返回处理结果。
// 名称：FUN_00012e48
// 地址：0x12e48
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_00012e48(QObject *param_1,undefined4 param_2,QObject *param_3)

{
  QObject::QObject(param_1,param_3);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined ***)param_1 = &PTR_LAB_000133b4_1_00027e4c;
  return param_1;
}
