// 功能：实现 DispSrv_Set_TVD_Saturation：设置、写入或发送数据；调用 dispctrl::SPDispControlImpl::DispSrv_Set_TVD_Saturation、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_Set_TVD_Saturation
// 地址：0x14e58
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_Set_TVD_Saturation(unsigned char) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_Set_TVD_Saturation(uchar param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_TVD_Saturation",0x3f1);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014e6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xc0))();
  return uVar1;
}
