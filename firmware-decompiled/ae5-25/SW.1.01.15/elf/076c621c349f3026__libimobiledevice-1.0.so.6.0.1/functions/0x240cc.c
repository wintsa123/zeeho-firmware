// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00024768、sprintf、strdup、VectorSignedToFloat，使用字符串 "%0.1f TB"，根据条件分支处理。
// 名称：FUN_000240cc
// 地址：0x240cc
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void FUN_000240cc(uint param_1,uint param_2)

{
  bool bVar1;
  uint in_fpscr;
  double dVar2;
  char acStack_60 [84];

  bVar1 = param_2 < 0xe9;
  if (param_2 == 0xe8) {
    bVar1 = param_1 < 0xd4a51000;
  }
  if (!bVar1) {
    dVar2 = (double)FUN_00024768();
    sprintf(acStack_60,"%0.1f TB",dVar2 / 999999995904.0);
    strdup(acStack_60);
    return;
  }
  bVar1 = param_2 == 0;
  if (param_2 == 0) {
    bVar1 = param_1 < 1000000000;
  }
  if (bVar1) {
    bVar1 = param_2 == 0;
    if (param_2 == 0) {
      bVar1 = param_1 < 1000000;
    }
    if (bVar1) {
      if (param_2 == 0 && param_1 < 1000) {
        sprintf(acStack_60,"%d Bytes",param_1);
        strdup(acStack_60);
        return;
      }
      dVar2 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
      sprintf(acStack_60,"%0.1f KB",dVar2 / 1000.0);
      strdup(acStack_60);
      return;
    }
    dVar2 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    sprintf(acStack_60,"%0.1f MB",dVar2 / 1000000.0);
    strdup(acStack_60);
    return;
  }
  dVar2 = (double)FUN_00024768();
  sprintf(acStack_60,"%0.1f GB",dVar2 / 1000000000.0);
  strdup(acStack_60);
  return;
}
