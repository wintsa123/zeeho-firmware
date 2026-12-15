// 功能：实现 Vendor_Data_Read_String：查询、读取或获取所需数据；调用 spplfctrl::SPPlatformControlImpl::Vendor_Data_Read_String、__android_log_print，使用字符串 "[%s:%d] value is NULL! "，根据条件分支处理，返回处理结果。
// 名称：Vendor_Data_Read_String
// 地址：0x15df8
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::Vendor_Data_Read_String(unsigned int, unsigned int, char*) */

undefined4 __thiscall
spplfctrl::SPPlatformControlImpl::Vendor_Data_Read_String
          (SPPlatformControlImpl *this,uint param_1,uint param_2,char *param_3)

{
  char *pcVar1;
  undefined4 uVar2;

  if (param_3 == (char *)0x0) {
    uVar2 = 0x242;
    pcVar1 = "[%s:%d] value is NULL!\n";
  }
  else {
    if (*(int **)(this + 8) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00015e42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(this + 8) + 0x90))();
      return uVar2;
    }
    uVar2 = 0x248;
    pcVar1 = "[%s:%d] Platform control service is not initialized!\n";
  }
  __android_log_print(6,"SPPlatformControl",pcVar1,"Vendor_Data_Read_String",uVar2,param_1);
  return 0xffffffff;
}
