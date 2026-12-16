// 功能：实现 InotifyDetectorStopMonitor：中止执行流程或报告断言失败；调用 __assert_fail、MFiLogDbg、listForeach、close、MFiLogError，使用字符串 "detector"，根据条件分支处理，读写参数对象字段。
// 名称：InotifyDetectorStopMonitor
// 地址：0x14aa0
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

int InotifyDetectorStopMonitor(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","src/InotifyDetector.c",0x1a0,"InotifyDetectorStopMonitor");
  }
  MFiLogDbg("InotifyDetector","%s enter","InotifyDetectorStopMonitor",param_4,param_4);
  if (0 < *(int *)(param_1 + 0xc)) {
    listForeach(*(undefined4 *)(param_1 + 0x10),0x14629,param_1);
    close(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(pthread_t *)(param_1 + 0x18) == 0) {
    MFiLogError("InotifyDetector","%s monitor thread is gone, why?\n","InotifyDetectorStopMonitor");
    iVar1 = 0;
    uVar2 = extraout_r3;
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    iVar1 = pthread_join(*(pthread_t *)(param_1 + 0x18),(void **)0x0);
    if (iVar1 != 0) {
      MFiLogError("InotifyDetector","thread join error(%d)\n",iVar1);
    }
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  MFiLogDbg("InotifyDetector","%s exit","InotifyDetectorStopMonitor",uVar2,param_4);
  return iVar1;
}
