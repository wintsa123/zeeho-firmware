// 功能：实现 DispSrv_GetDispWin：查询、读取或获取所需数据；调用 dispctrl::SPDispControlImpl::DispSrv_GetDispWin、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_GetDispWin
// 地址：0x14440
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_GetDispWin(unsigned int, unsigned int,
   dispctrl::User_DISP_Win_t*) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_GetDispWin(uint param_1,uint param_2,User_DISP_Win_t *param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDispWin",0x23d,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xdc))();
  return uVar1;
}
