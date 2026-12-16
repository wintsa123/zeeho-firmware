// 功能：通过过程链接表转发对 QLocalePrivate::getLangAndCountry 的调用。
// 名称：getLangAndCountry
// 地址：0x414cc3b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QLocalePrivate::getLangAndCountry
               (QString *param_1,Language *param_2,Script *param_3,Country *param_4)

{
  getLangAndCountry(param_1,param_2,param_3,param_4);
  return;
}
