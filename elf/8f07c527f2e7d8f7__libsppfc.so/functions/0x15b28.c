// 功能：实现 NVM_Get_Sect_Size：检查条件或比较数据并返回判断结果；调用 spplfctrl::SPPlatformControlImpl::NVM_Get_Sect_Size、__android_log_print，使用字符串 "SPPlatformControl"，根据条件分支处理，读写参数对象字段。
// 名称：NVM_Get_Sect_Size
// 地址：0x15b28
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::NVM_Get_Sect_Size(unsigned int, unsigned int*) */

undefined4 __thiscall
spplfctrl::SPPlatformControlImpl::NVM_Get_Sect_Size
          (SPPlatformControlImpl *this,uint param_1,uint *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 8) == (int *)0x0) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] Platform control service is not initialized!\n","NVM_Get_Sect_Size"
                        ,0x18d,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00015b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 8) + 0x34))();
  return uVar1;
}
