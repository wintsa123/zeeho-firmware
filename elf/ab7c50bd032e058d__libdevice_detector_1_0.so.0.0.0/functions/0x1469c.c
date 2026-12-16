// 功能：实现 InotifyDetectorCreate：中止执行流程或报告断言失败；调用 MFiLogDbg、calloc、listCreate、__assert_fail，使用字符串 "InotifyDetector"，并访问全局量 LAB_0001454c_1，根据条件分支处理。
// 名称：InotifyDetectorCreate
// 地址：0x1469c
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

undefined4 *
InotifyDetectorCreate(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__assertion;
  undefined4 *puVar1;
  undefined4 uVar2;
  uint __line;

  MFiLogDbg("InotifyDetector","%s enter","InotifyDetectorCreate",param_4,param_4);
  if (param_1 == (undefined4 *)0x0) {
    __line = 0x62;
    __assertion = "delegate";
  }
  else {
    puVar1 = calloc(0x20,1);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_1[1];
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
      puVar1[2] = param_1[2];
      uVar2 = listCreate(&LAB_0001454c_1,&DAT_000144ad,&LAB_00014500_1);
      puVar1[5] = uVar2;
      uVar2 = listCreate(&LAB_000143f0_1,&DAT_00014481,&DAT_00014435);
      puVar1[4] = uVar2;
      MFiLogDbg("InotifyDetector","%s exit","InotifyDetectorCreate");
      return puVar1;
    }
    __line = 100;
    __assertion = "detector";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/InotifyDetector.c",__line,"InotifyDetectorCreate");
}
