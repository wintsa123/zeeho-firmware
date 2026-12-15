// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::toLocal8Bit_helper，读写参数对象字段，返回处理结果。
// 名称：FUN_00014008
// 地址：0x14008
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

QChar * FUN_00014008(QChar *param_1,int *param_2)

{
  QString::toLocal8Bit_helper(param_1,*(int *)(*param_2 + 0xc) + *param_2);
  return param_1;
}
