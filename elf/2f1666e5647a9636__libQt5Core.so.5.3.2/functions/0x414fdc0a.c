// 功能：实现 toFloat：处理相关业务逻辑；调用 QLocale::toFloat、toDouble、qIsInf、ABS，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toFloat
// 地址：0x414fdc0a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toFloat(QStringRef const&, bool*) const */

float __thiscall QLocale::toFloat(QLocale *this,QStringRef *param_1,bool *param_2)

{
  int extraout_r0;
  double dVar1;

  dVar1 = (double)toDouble(this,param_1,param_2);
  qIsInf(dVar1);
  if ((extraout_r0 == 0) && (3.4028234663852886e+38 < ABS(dVar1))) {
    if (param_2 != (bool *)0x0) {
      *param_2 = false;
    }
    return 0.0;
  }
  return (float)dVar1;
}
