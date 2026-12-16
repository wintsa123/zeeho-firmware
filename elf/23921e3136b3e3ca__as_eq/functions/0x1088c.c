// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 AudioCreator::createAudioAppSetting、puts、printf，使用字符串 "get app setting failed"，并访问全局量 DAT_0002106c，根据条件分支处理。
// 名称：FUN_0001088c
// 地址：0x1088c
// 组件：as_eq
// 反编译器：Ghidra 12.2

undefined4 FUN_0001088c(float param_1,float param_2,float param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined4 uVar4;
  double param2;
  double param1;
  double param3;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;

  piVar2 = (int *)AudioCreator::createAudioAppSetting();
  if (piVar2 == (int *)0x0) {
    puts("get app setting failed");
    return 0;
  }
  if (12.0 < param_1) {
    param_1 = 12.0;
    param1 = 12.0;
  }
  else {
    bVar1 = -12.0 <= param_1;
    uVar3 = extraout_r2;
    uVar4 = extraout_r3;
    if (!bVar1) {
      param_1 = -12.0;
      uVar4 = 0xc0280000;
      uVar3 = 0;
    }
    param1 = (double)CONCAT44(uVar4,uVar3);
    if (bVar1) {
      param1 = (double)param_1;
    }
  }
  if (param_2 <= 12.0) {
    if (-12.0 <= param_2) {
      param2 = (double)param_2;
    }
    else {
      param2 = -12.0;
      param_2 = -12.0;
    }
  }
  else {
    param_2 = 12.0;
    param2 = 12.0;
  }
  if (12.0 < param_3) {
    param3 = 12.0;
    param_3 = 12.0;
  }
  else if (-12.0 <= param_3) {
    param3 = (double)param_3;
  }
  else {
    param3 = -12.0;
    param_3 = -12.0;
  }
  printf("bass=%f, mid=%f, treble=%f\n",param1,param2,param3);
  local_30 = 0xffff;
  local_2c = 0x280014;
  local_28 = param_1;
  local_24 = param_3;
  (**(code **)(*piVar2 + 0xd0))(piVar2,&local_30);
  DAT_0002106c = param_2;
  (**(code **)(*piVar2 + 0xe4))(piVar2);
  (**(code **)(*piVar2 + 0xc4))(piVar2);
  return 0;
}
