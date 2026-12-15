// 功能：实现 InotifyDetectorRemoveMonitorPath：中止执行流程或报告断言失败；调用 MFiLogDbg、strcpy、listRemoveNode、__assert_fail，使用字符串 "InotifyDetector"，根据条件分支处理，读写参数对象字段。
// 名称：InotifyDetectorRemoveMonitorPath
// 地址：0x1480c
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

undefined4 InotifyDetectorRemoveMonitorPath(int param_1,char *param_2)

{
  char *__assertion;
  uint __line;
  char acStack_118 [260];

  MFiLogDbg("InotifyDetector","%s enter","InotifyDetectorRemoveMonitorPath");
  if (param_1 == 0) {
    __line = 0x86;
    __assertion = "detector";
  }
  else {
    if (param_2 != (char *)0x0) {
      strcpy(acStack_118,param_2);
      listRemoveNode(*(undefined4 *)(param_1 + 0x10));
      MFiLogDbg("InotifyDetector","%s exit","InotifyDetectorRemoveMonitorPath");
      return 0;
    }
    __line = 0x87;
    __assertion = "path";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/InotifyDetector.c",__line,"InotifyDetectorRemoveMonitorPath");
}
