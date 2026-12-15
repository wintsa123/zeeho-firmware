// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 AudioThread::AudioThread、audioPrint、exit、AudioThread::run，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 PTR_FUN_00015918_1_00027e94，根据条件分支处理。
// 名称：FUN_0001608c
// 地址：0x1608c
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

AudioThread *
FUN_0001608c(AudioThread *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;

  AudioThread::AudioThread(param_1,(void *)0x0);
  *(int *)(param_1 + 0x68) = param_2;
  *(undefined ***)param_1 = &PTR_FUN_00015918_1_00027e94;
  if (param_2 == 0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","UartWorker.cpp","UartWorker",200,"NULL != mCbk\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(undefined4 *)(param_1 + 0x6c) = param_3;
  *(undefined4 *)(param_1 + 0x70) = param_4;
  *(undefined4 *)(param_1 + 0x78) = param_6;
  *(undefined4 *)(param_1 + 0x74) = param_5;
  *(undefined4 *)(param_1 + 0x7c) = param_7;
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  iVar1 = AudioThread::run((char *)param_1,0x16d10,-1);
  if (iVar1 == 0) {
    return param_1;
  }
  audioPrint("<2>[%s %s %s %d] WRN: ","","UartWorker.cpp","UartWorker",0xd1,"run fail\n");
  return param_1;
}
