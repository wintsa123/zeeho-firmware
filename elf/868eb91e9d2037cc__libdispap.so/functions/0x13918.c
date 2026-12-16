// 功能：实现 DispSrv_SetDispWin：设置、写入或发送数据；调用 dispctrl::SPDispControlImpl::DispSrv_SetDispWin、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetDispWin
// 地址：0x13918
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetDispWin(unsigned char, dispctrl::User_DISP_Win_t*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetDispWin
          (SPDispControlImpl *this,uchar param_1,User_DISP_Win_t *param_2)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == 0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispWin",0x8b,param_1);
    return 0xffffffff;
  }
  __android_log_print(6,"SPDispControl","Impl Mask = %d\n",param_1,this,param_1);
                    /* WARNING: Could not recover jumptable at 0x00013944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4),param_1,param_2);
  return uVar1;
}
