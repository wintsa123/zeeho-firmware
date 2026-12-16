// 功能：实现 Draw_Background_From_Nand：处理相关业务逻辑；调用 spplfctrl::SPPlatformControlImpl::Draw_Background_From_Nand、__android_log_print，使用字符串 "SPPlatformControl"，根据条件分支处理，读写参数对象字段。
// 名称：Draw_Background_From_Nand
// 地址：0x1620c
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::Draw_Background_From_Nand(unsigned int,
   spplfctrl::BgUpdateMode_e) */

undefined4 __thiscall
spplfctrl::SPPlatformControlImpl::Draw_Background_From_Nand
          (SPPlatformControlImpl *this,undefined4 param_1,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int **)(this + 8) == (int *)0x0) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] Platform control service is not initialized!\n",
                        "Draw_Background_From_Nand",0x304,param_1,param_3);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001621e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 8) + 0xdc))();
  return uVar1;
}
