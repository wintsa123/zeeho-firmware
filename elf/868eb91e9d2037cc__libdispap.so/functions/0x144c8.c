// 功能：实现 DispSrv_GetSrcPlaneEnable：初始化、分配或创建对象并建立所需关联；调用 dispctrl::SPDispControlImpl::DispSrv_GetSrcPlaneEnable、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_GetSrcPlaneEnable
// 地址：0x144c8
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_GetSrcPlaneEnable(unsigned char*) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_GetSrcPlaneEnable(uchar *param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetSrcPlaneEnable",0x251);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000144da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xe8))();
  return uVar1;
}
