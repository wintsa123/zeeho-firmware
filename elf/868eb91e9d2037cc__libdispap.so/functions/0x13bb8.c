// 功能：实现 DispSrv_SetSaturation：设置、写入或发送数据；调用 dispctrl::SPDispControlImpl::DispSrv_SetSaturation、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetSaturation
// 地址：0x13bb8
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetSaturation(double, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetSaturation
          (SPDispControlImpl *this,double param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSaturation",0xf2,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013bc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x3c))(SUB84(param_1,0));
  return uVar1;
}
