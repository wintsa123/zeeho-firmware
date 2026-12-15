// 功能：实现 Runtime_Cfg_Read_String：查询、读取或获取所需数据；调用 spplfctrl::SPPlatformControlImpl::Runtime_Cfg_Read_String、__android_log_print，使用字符串 "[%s:%d] value is NULL! "，根据条件分支处理，读写参数对象字段。
// 名称：Runtime_Cfg_Read_String
// 地址：0x161a8
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::Runtime_Cfg_Read_String(char*, char*, int) */

undefined4
spplfctrl::SPPlatformControlImpl::Runtime_Cfg_Read_String(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    uVar2 = 0x2f2;
    pcVar1 = "[%s:%d] value is NULL!\n";
  }
  else {
    if (*(int **)(param_1 + 8) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000161f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(param_1 + 8) + 0xd8))();
      return uVar2;
    }
    uVar2 = 0x2f8;
    pcVar1 = "[%s:%d] Platform control service is not initialized!\n";
  }
  __android_log_print(6,"SPPlatformControl",pcVar1,"Runtime_Cfg_Read_String",uVar2,param_2);
  return 0xffffffff;
}
