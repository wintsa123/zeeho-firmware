// 功能：实现 InotifyDetectorRemoveFilter：中止执行流程或报告断言失败；调用 MFiLogDbg、listRemoveNode、__assert_fail，使用字符串 "detector"，根据条件分支处理，读写参数对象字段。
// 名称：InotifyDetectorRemoveFilter
// 地址：0x14924
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

undefined4
InotifyDetectorRemoveFilter(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *__assertion;
  uint __line;

  if (param_1 == 0) {
    __line = 0xa6;
    __assertion = "detector";
  }
  else {
    if (param_2 != 0) {
      MFiLogDbg("InotifyDetector","%s enter","InotifyDetectorRemoveFilter",param_4,param_4);
      listRemoveNode(*(undefined4 *)(param_1 + 0x14),param_2);
      MFiLogDbg("InotifyDetector","%s exit","InotifyDetectorRemoveFilter");
      return 0;
    }
    __line = 0xa7;
    __assertion = "name";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/InotifyDetector.c",__line,"InotifyDetectorRemoveFilter");
}
