// 功能：ECAudioDelay：添加 DelayTime。
// 名称：addDelayTime
// 地址：0x403a0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioDelay::addDelayTime(unsigned int) */

void __thiscall ECSDKFrameWork::ECAudioDelay::addDelayTime(ECAudioDelay *this,uint param_1)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = *(int *)(this + 4);
  if (iVar1 == 0) {
    uVar2 = ECUtil::getTickCount();
    *(undefined8 *)(this + 8) = uVar2;
    ecLog(0x10,1,"DEBUG","[ECAudioDelay]:addDelayTime type:%u start time = %ld",*(undefined4 *)this)
    ;
    iVar1 = *(int *)(this + 4);
  }
  *(uint *)(this + 4) = param_1 + iVar1;
  return;
}
