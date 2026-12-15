// 功能：实现 DispSrv_SetColortemp：设置、写入或发送数据；调用 dispctrl::SPDispControlImpl::DispSrv_SetColortemp、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetColortemp
// 地址：0x14f68
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetColortemp(unsigned int, unsigned int, unsigned int,
   unsigned int, unsigned int, unsigned int, unsigned int) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetColortemp
          (uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
          uint param_7)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetColortemp",0x419,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014f7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x154))();
  return uVar1;
}
