// 功能：实现 DSO_get_loaded_filename：查询、读取或获取所需数据；调用 ERR_put_error，使用字符串 "dso_lib.c"，根据条件分支处理，返回处理结果。
// 名称：DSO_get_loaded_filename
// 地址：0x20c628
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * DSO_get_loaded_filename(DSO *dso)

{
  if (dso == (DSO *)0x0) {
    ERR_put_error(0x25,0x80,0x43,"dso_lib.c",0x1a4);
    return (char *)0x0;
  }
  return dso->loaded_filename;
}
