// 功能：实现 DispSrv_SetDispEnableEx：初始化、分配或创建对象并建立所需关联；调用 dispctrl::SPDispControlImpl::DispSrv_SetDispEnableEx、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetDispEnableEx
// 地址：0x13dc0
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetDispEnableEx(unsigned int, unsigned char) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetDispEnableEx
          (SPDispControlImpl *this,uint param_1,uchar param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispEnableEx",0x143,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x58))();
  return uVar1;
}
