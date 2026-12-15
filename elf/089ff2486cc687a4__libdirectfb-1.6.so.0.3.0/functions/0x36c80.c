// 功能：实现 DirectFBCheckVersion：检查条件或比较数据并返回判断结果；调用 old、new，使用字符串 "DirectFB version too old (major mismatch)"，根据条件分支处理，返回处理结果。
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
