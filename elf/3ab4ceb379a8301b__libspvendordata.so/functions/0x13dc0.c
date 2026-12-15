// 功能：实现 sp_vendor_data_write_bool：设置、写入或发送数据；调用 vendor_data_get_lock、vendor_data_write、vendor_data_release_lock、__android_log_print，使用字符串 "%s [%s %d] can not write now, current state i…"，根据条件分支处理。
// 名称：sp_vendor_data_write_bool
// 地址：0x13dc0
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4
sp_vendor_data_write_bool(int param_1,undefined4 param_2,undefined3 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_14;

  if (param_1 == 0) {
    uVar3 = 0x6e;
  }
  else {
    uVar3 = 0x79;
  }
  uVar6 = CONCAT13(uVar3,param_3);
  uStack_14 = param_4;
  if (gVDInfo._44_4_ == 2) {
    uVar5 = 0x50d;
    uVar1 = 3;
    pcVar4 = "%s [%s %d] can not write now, current state is read only";
  }
  else {
    iVar2 = vendor_data_get_lock(&uStack_14);
    if (iVar2 == 0) {
      iVar2 = vendor_data_write((int)register0x00000054 + -0x15,param_2,1);
      if (iVar2 < 0) {
        vendor_data_release_lock(&uStack_14);
        return 0xffffffff;
      }
      vendor_data_release_lock(&uStack_14);
      return 0;
    }
    uVar5 = 0x512;
    uVar1 = 6;
    pcVar4 = "%s [%s %d] Error: can not get file lock!!! ";
  }
  __android_log_print(uVar1,"VENDORDATA",pcVar4,"vendordata.c","sp_vendor_data_write_bool",uVar5,
                      uVar6);
  return 0xffffffff;
}
