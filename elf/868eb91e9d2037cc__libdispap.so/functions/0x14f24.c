// 功能：实现 DispSrv_SetSpreadSpectrum：设置、写入或发送数据；调用 dispctrl::SPDispControlImpl::DispSrv_SetSpreadSpectrum、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetSpreadSpectrum
// 地址：0x14f24
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetSpreadSpectrum(unsigned char, unsigned char, unsigned
   char) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetSpreadSpectrum(uchar param_1,uchar param_2,uchar param_3)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSpreadSpectrum",0x40f,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x150))(piVar1,param_2,param_3);
  return uVar2;
}
