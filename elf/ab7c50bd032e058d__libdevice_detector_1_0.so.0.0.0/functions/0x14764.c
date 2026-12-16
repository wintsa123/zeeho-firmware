// 功能：实现 InotifyDetectorAddMonitorPath：中止执行流程或报告断言失败；调用 MFiLogDbg、memset、strcpy、listAddNode、__assert_fail，使用字符串 "detector"，根据条件分支处理，读写参数对象字段。
// 名称：InotifyDetectorAddMonitorPath
// 地址：0x14764
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

undefined4 InotifyDetectorAddMonitorPath(int param_1,char *param_2)

{
  char *__assertion;
  uint __line;
  undefined4 local_11c;
  char acStack_118 [256];

  if (param_1 == 0) {
    __line = 0x71;
    __assertion = "detector";
  }
  else {
    if (param_2 != (char *)0x0) {
      MFiLogDbg("InotifyDetector","%s enter  , path :%s","InotifyDetectorAddMonitorPath",param_2);
      memset(&local_11c,0,0x104);
      strcpy(acStack_118,param_2);
      local_11c = 0xffffffff;
      listAddNode(*(undefined4 *)(param_1 + 0x10),&local_11c);
      MFiLogDbg("InotifyDetector","%s exit","InotifyDetectorAddMonitorPath");
      return 0;
    }
    __line = 0x72;
    __assertion = "path";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/InotifyDetector.c",__line,"InotifyDetectorAddMonitorPath");
}
