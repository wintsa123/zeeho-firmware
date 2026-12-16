// 功能：实现 DispSrv_SetSupFrontPanelLayerON：设置、写入或发送数据；调用 dispctrl::SPDispControlImpl::DispSrv_SetSupFrontPanelLayerON、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetSupFrontPanelLayerON
// 地址：0x146ec
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetSupFrontPanelLayerON() */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetSupFrontPanelLayerON(void)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int **)(in_r0 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSupFrontPanelLayerON",0x2d4);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000146fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_r0 + 4) + 0x120))();
  return uVar1;
}
