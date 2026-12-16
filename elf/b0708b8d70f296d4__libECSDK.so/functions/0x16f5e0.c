// 功能：销毁 AEvent。
// 名称：destroyAEvent
// 地址：0x16f5e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void destroyAEvent(void *param_1)

{
  if (param_1 != (void *)0x0) {
    ecMap_destroy(*(undefined4 *)((int)param_1 + 0x1c));
  }
  free(param_1);
  return;
}
