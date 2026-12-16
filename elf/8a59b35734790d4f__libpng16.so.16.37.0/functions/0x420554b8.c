// 功能：实现 png_convert_to_rfc1123：转换、编码或序列化数据；调用 png_convert_to_rfc1123_buffer、png_warning，使用字符串 "Ignoring invalid time value"，根据条件分支处理，读写参数对象字段。
// 名称：png_convert_to_rfc1123
// 地址：0x420554b8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int png_convert_to_rfc1123(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;

  iVar2 = param_1;
  if (param_1 != 0) {
    iVar2 = param_1 + 0x358;
    iVar1 = png_convert_to_rfc1123_buffer(iVar2);
    if (iVar1 == 0) {
      png_warning(param_1,"Ignoring invalid time value",extraout_r2,0,param_4);
      return 0;
    }
  }
  return iVar2;
}
