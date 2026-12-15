// 功能：实现 Vendor_Data_Write_String：设置、写入或发送数据；调用 spplfctrl::SPPlatformControlImpl::Vendor_Data_Write_String、__android_log_print，使用字符串 "[%s:%d] value is NULL! "，根据条件分支处理，读写参数对象字段。
// 名称：Vendor_Data_Write_String
// 地址：0x15ee4
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::Vendor_Data_Write_String(char*, unsigned int, unsigned int) */

undefined4
spplfctrl::SPPlatformControlImpl::Vendor_Data_Write_String(char *param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = 0x267;
    pcVar1 = "[%s:%d] value is NULL!\n";
  }
  else {
    if (*(int **)(param_1 + 8) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00015f2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x9c))();
      return uVar2;
    }
    uVar2 = 0x26d;
    pcVar1 = "[%s:%d] Platform control service is not initialized!\n";
  }
  __android_log_print(6,"SPPlatformControl",pcVar1,"Vendor_Data_Write_String",uVar2,param_2);
  return 0xffffffff;
}
