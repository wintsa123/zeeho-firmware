// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImageIOPlugin::QImageIOPlugin，操作全局量 PTR_LAB_0001310e_1_00023ea8，返回处理结果。
// 名称：FUN_0001305c
// 地址：0x1305c
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

QImageIOPlugin * FUN_0001305c(QImageIOPlugin *param_1)

{
  QImageIOPlugin::QImageIOPlugin(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_LAB_0001310e_1_00023ea8;
  return param_1;
}
