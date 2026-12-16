// 功能：实现 sp_vendor_data_read_string：查询、读取或获取所需数据；调用 __android_log_print、pointer、vendor_data_get_lock、vendor_data_extract_raw、memcpy，使用字符串 "VENDORDATA"，根据条件分支处理，返回处理结果。
// 名称：sp_vendor_data_read_string
// 地址：0x13ce4
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 sp_vendor_data_read_string(undefined4 param_1,size_t param_2,void *param_3)

{
  int iVar1;
  void *__src;
  undefined1 auStack_1c [4];

  if (param_3 == (void *)0x0) {
    __android_log_print(6,"VENDORDATA","%s [%s %d] Error: value is NULL pointer (%d)","vendordata.c"
                        ,"sp_vendor_data_read_string",0x4e9,param_1);
  }
  else {
    iVar1 = vendor_data_get_lock(auStack_1c);
    if (iVar1 == 0) {
      __src = (void *)vendor_data_extract_raw(param_1,param_2);
      if (__src != (void *)0x0) {
        memcpy(param_3,__src,param_2);
        vendor_data_release_lock(auStack_1c);
        return 0;
      }
      __android_log_print(5,"VENDORDATA",
                          "%s [%s %d] Warning: read position failed, no initial value? (%d)",
                          "vendordata.c","sp_vendor_data_read_string",0x4f7,param_1);
      vendor_data_release_lock(auStack_1c);
    }
    else {
      __android_log_print(6,"VENDORDATA","%s [%s %d] Error: can not get file lock!!! ",
                          "vendordata.c","sp_vendor_data_read_string",0x4f1);
    }
  }
  return 0xffffffff;
}
