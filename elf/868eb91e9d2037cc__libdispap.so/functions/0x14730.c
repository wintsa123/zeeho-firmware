// 功能：实现 DispSrv_SetSupFrontPanelLayerOFF：设置、写入或发送数据；调用 dispctrl::SPDispControlImpl::DispSrv_SetSupFrontPanelLayerOFF、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetSupFrontPanelLayerOFF
// 地址：0x14730
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetSupFrontPanelLayerOFF() */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetSupFrontPanelLayerOFF(void)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int **)(in_r0 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSupFrontPanelLayerOFF",0x2de);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014742. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_r0 + 4) + 0x124))();
  return uVar1;
}
