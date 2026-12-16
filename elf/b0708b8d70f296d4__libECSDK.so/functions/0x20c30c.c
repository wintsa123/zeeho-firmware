// 功能：实现 DSO_set_name_converter：设置、写入或发送数据；调用 ERR_put_error，使用字符串 "dso_lib.c"，根据条件分支处理，返回处理结果。
// 名称：DSO_set_name_converter
// 地址：0x20c30c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSO_set_name_converter(DSO *dso,DSO_NAME_CONVERTER_FUNC cb,DSO_NAME_CONVERTER_FUNC *oldcb)

{
  if (dso == (DSO *)0x0) {
    ERR_put_error(0x25,0x7a,0x43,"dso_lib.c",0x146);
    return 0;
  }
  if (oldcb != (DSO_NAME_CONVERTER_FUNC *)0x0) {
    *oldcb = dso->name_converter;
  }
  dso->name_converter = cb;
  return 1;
}
