// 功能：实现 standardButtonText：处理相关业务逻辑；调用 QPlatformTheme::standardButtonText、defaultStandardButtonText，返回处理结果。
// 名称：standardButtonText
// 地址：0x41adbf2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformTheme::standardButtonText(int) const */

int QPlatformTheme::standardButtonText(int param_1)

{
  int in_r2;

  defaultStandardButtonText((QPlatformTheme *)param_1,in_r2);
  return param_1;
}
