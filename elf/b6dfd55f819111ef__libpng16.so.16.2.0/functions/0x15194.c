// 功能：实现 png_convert_to_rfc1123：转换、编码或序列化数据；调用 png_convert_to_rfc1123_buffer、png_warning，使用字符串 "Ignoring invalid time value"，根据条件分支处理，读写参数对象字段。
// 名称：png_convert_to_rfc1123
// 地址：0x15194
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

int png_convert_to_rfc1123(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x370;
    iVar1 = png_convert_to_rfc1123_buffer(iVar2);
    if (iVar1 == 0) {
      png_warning(param_1,"Ignoring invalid time value");
      iVar2 = 0;
    }
  }
  return iVar2;
}
