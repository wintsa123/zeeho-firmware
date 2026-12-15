// 功能：实现 DispSrv_SetForceDispMode：设置、写入或发送数据；调用 dispctrl::SPDispControlImpl::DispSrv_SetForceDispMode、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetForceDispMode
// 地址：0x14954
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetForceDispMode(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetForceDispMode(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetForceDispMode",0x334);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014964. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x54))();
  return uVar1;
}
