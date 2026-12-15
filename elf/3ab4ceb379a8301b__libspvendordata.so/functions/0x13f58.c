// 功能：实现 sp_vendor_data_write_string：设置、写入或发送数据；调用 vendor_data_get_lock、vendor_data_write、vendor_data_release_lock、__android_log_print，使用字符串 "%s [%s %d] can not write now, current state i…"，根据条件分支处理。
// 名称：sp_vendor_data_write_string
// 地址：0x13f58
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4
sp_vendor_data_write_string
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_1c;

  uVar5 = param_3;
  uStack_1c = param_4;
  if (gVDInfo._44_4_ == 2) {
    uVar4 = 0x565;
    uVar1 = 3;
    pcVar3 = "%s [%s %d] can not write now, current state is read only";
  }
  else {
    iVar2 = vendor_data_get_lock(&uStack_1c);
    if (iVar2 == 0) {
      iVar2 = vendor_data_write(param_1,param_2,param_3);
      if (iVar2 < 0) {
        vendor_data_release_lock(&uStack_1c);
        return 0xffffffff;
      }
      vendor_data_release_lock(&uStack_1c);
      return 0;
    }
    uVar4 = 0x56a;
    uVar1 = 6;
    pcVar3 = "%s [%s %d] Error: can not get file lock!!! ";
  }
  __android_log_print(uVar1,"VENDORDATA",pcVar3,"vendordata.c","sp_vendor_data_write_string",uVar4,
                      uVar5);
  return 0xffffffff;
}
