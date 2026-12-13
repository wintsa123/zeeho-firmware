// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：DirectFBCheckVersion
// 地址：0x36c80
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

char * DirectFBCheckVersion(uint param_1,uint param_2,uint param_3)

{
  if (1 < param_1) {
    return "DirectFB version too old (major mismatch)";
  }
  if (param_1 == 0) {
    return "DirectFB version too new (major mismatch)";
  }
  if (6 < param_2) {
    return "DirectFB version too old (minor mismatch)";
  }
  if (param_2 != 6) {
    return "DirectFB version too new (minor mismatch)";
  }
  if (param_3 < 4) {
    return (char *)0x0;
  }
  return "DirectFB version too old (micro mismatch)";
}
