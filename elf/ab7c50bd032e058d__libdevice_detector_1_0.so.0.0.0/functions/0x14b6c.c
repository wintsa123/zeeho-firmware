// 功能：实现 InotifyDetectorDestroy：中止执行流程或报告断言失败；调用 MFiLogDbg、listDestroy、free、__assert_fail，使用字符串 "InotifyDetector"，根据条件分支处理，读写参数对象字段。
// 名称：InotifyDetectorDestroy
// 地址：0x14b6c
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

undefined4
InotifyDetectorDestroy(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__assertion;
  uint __line;

  MFiLogDbg("InotifyDetector","%s enter","InotifyDetectorDestroy",param_4,param_4);
  if (param_1 == (void *)0x0) {
    __line = 0x1c0;
    __assertion = "detector";
  }
  else {
    if (*(int *)((int)param_1 + 0x1c) == 0) {
      listDestroy(*(undefined4 *)((int)param_1 + 0x10));
      listDestroy(*(undefined4 *)((int)param_1 + 0x14));
      free(param_1);
      MFiLogDbg("InotifyDetector","%s exit","InotifyDetectorDestroy");
      return 0;
    }
    __line = 0x1c3;
    __assertion = "!detectorImpl->runningFlag";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/InotifyDetector.c",__line,"InotifyDetectorDestroy");
}
