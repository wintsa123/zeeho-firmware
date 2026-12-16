// 功能：实现 normalized：处理相关业务逻辑；调用 QString::normalized、FUN_414d5462、FUN_4150fdce，读写参数对象字段，返回处理结果。
// 名称：normalized
// 地址：0x41510444
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::normalized(QString::NormalizationForm, QChar::UnicodeVersion) const */

undefined4 *
QString::normalized(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = *param_2;
  FUN_414d5462();
  FUN_4150fdce(param_1,param_3,param_4,0);
  return param_1;
}
