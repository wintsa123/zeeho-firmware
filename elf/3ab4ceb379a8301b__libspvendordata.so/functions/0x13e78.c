// 功能：实现 sp_vendor_data_write_int：设置、写入或发送数据；调用 vendor_data_get_lock、malloc、memset、sprintf、strlen，使用字符串 "%d"，根据条件分支处理，返回处理结果。
// 名称：sp_vendor_data_write_int
// 地址：0x13e78
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 sp_vendor_data_write_int(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  char *param0;
  size_t sVar2;
  undefined1 auStack_24 [8];

  iVar1 = vendor_data_get_lock(auStack_24);
  if (iVar1 == 0) {
    param0 = malloc(0xff);
    if (param0 != (char *)0x0) {
      memset(param0,0,0xff);
      sprintf(param0,"%d",param_1);
      sVar2 = strlen(param0);
      if (param_3 < sVar2) {
        __android_log_print(6,"VENDORDATA",
                            "%s [%s %d] ERROR: write int by string is over the length (%d) value = %d, string = %s, len = %d"
                            ,"vendordata.c","sp_vendor_data_write_int",0x53d,param_2,param_1,param0,
                            param_3);
      }
      else {
        iVar1 = vendor_data_write(param0,param_2,param_3);
        if (-1 < iVar1) {
          free(param0);
          vendor_data_release_lock(auStack_24);
          return 0;
        }
      }
    }
    free(param0);
    vendor_data_release_lock(auStack_24);
  }
  else {
    __android_log_print(6,"VENDORDATA","%s [%s %d] Error: can not get file lock!!! ","vendordata.c",
                        "sp_vendor_data_write_int",0x52f);
  }
  return 0xffffffff;
}
