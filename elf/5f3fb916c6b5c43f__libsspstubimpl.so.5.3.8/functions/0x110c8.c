// 功能：ScreenStreamPlayerStubImpl：更新 PCRTicks。
// 名称：updatePCRTicks
// 地址：0x110c8
// 组件：libsspstubimpl.so.5.3.8
// 反编译器：Ghidra 12.2

/* ScreenStreamPlayerStubImpl::updatePCRTicks(unsigned long long) */

undefined4 ScreenStreamPlayerStubImpl::updatePCRTicks(ulonglong param_1)

{
  undefined4 uVar1;

  if (*(int *)((int)param_1 + 4) == 0) {
    __android_log_print(6,"ScreenStreamPlayerStubImpl","mRender is nullptr.");
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
