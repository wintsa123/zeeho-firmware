// 功能：实现 vendor_data_insert_crc：设置、写入或发送数据；调用 vendor_data_count_crc、__android_log_print，使用字符串 "VENDORDATA"，根据条件分支处理，读写参数对象字段。
// 名称：vendor_data_insert_crc
// 地址：0x11d14
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 vendor_data_insert_crc(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (param_2 < 0x80)) {
    uVar2 = 0;
  }
  else {
    uVar1 = vendor_data_count_crc();
    __android_log_print(3,"VENDORDATA","%s [%s %d]  crc = 0x%x","vendordata.c",
                        "vendor_data_insert_crc",0x335,uVar1);
    uVar2 = 1;
    *(char *)(param_1 + 0x7f) = (char)uVar1;
    *(char *)(param_1 + 0x7c) = (char)((uint)uVar1 >> 0x18);
    *(char *)(param_1 + 0x7d) = (char)((uint)uVar1 >> 0x10);
    *(char *)(param_1 + 0x7e) = (char)((uint)uVar1 >> 8);
  }
  return uVar2;
}
