// 功能：实现 Set_Background_Transparency：设置、写入或发送数据；调用 spplfctrl::SPPlatformControlImpl::Set_Background_Transparency、__android_log_print，使用字符串 "SPPlatformControl"，根据条件分支处理，读写参数对象字段。
// 名称：Set_Background_Transparency
// 地址：0x16250
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::Set_Background_Transparency(bool, spplfctrl::BgUpdateMode_e) */

undefined4 __thiscall
spplfctrl::SPPlatformControlImpl::Set_Background_Transparency
          (SPPlatformControlImpl *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int **)(this + 8) == (int *)0x0) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] Platform control service is not initialized!\n",
                        "Set_Background_Transparency",0x315,param_2,param_3);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00016262. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 8) + 0xe0))();
  return uVar1;
}
