// 功能：内部函数：中止执行流程或报告断言失败；调用 MFiLog、__assert_fail，使用字符串 "path"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001520c
// 地址：0x1520c
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001520c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char *__assertion;
  uint __line;

  if (param_1 == 0) {
    __line = 0x47;
    __assertion = "path";
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      MFiLog("TransferDetector","%s remove [%s] \n","_InotifyTransferRemove",param_1,param_4);
      (*(code *)param_2[1])(1,param_1,*param_2);
      return 0;
    }
    __line = 0x48;
    __assertion = "inContext";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/TransferDetector.c",__line,"_InotifyTransferRemove");
}
