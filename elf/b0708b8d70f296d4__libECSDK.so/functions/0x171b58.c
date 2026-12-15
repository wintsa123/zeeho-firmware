// 功能：停止 Select。
// 名称：stopSelect
// 地址：0x171b58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void stopSelect(int param_1)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(param_1 + 0x1c))();
  ecLog(1,2,"INFO","[%s]stopSelect begin",uVar1);
  *(undefined1 *)(param_1 + 0x5c) = 0;
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar1 = (**(code **)(param_1 + 0x1c))();
    ecLog(1,2,"INFO","[%s]stopSelect wait select thread exit",uVar1);
    pthread_join(*(pthread_t *)(param_1 + 0x58),(void **)0x0);
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  uVar1 = (**(code **)(param_1 + 0x1c))();
  ecLog(1,2,"INFO","[%s]stopSelect end",uVar1);
  return;
}
