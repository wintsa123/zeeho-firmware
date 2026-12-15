// 功能：析构 StopWatch 对象。
// 名称：~StopWatch
// 地址：0x1c060
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::StopWatch::~StopWatch() */

StopWatch * __thiscall android::StopWatch::~StopWatch(StopWatch *this)

{
  StopWatch *pSVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;

  uVar4 = elapsedTime(this);
  uVar4 = __aeabi_ldivmod((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),1000,0);
  iVar3 = *(int *)(this + 0x98);
  __android_log_print(3,"StopWatch","StopWatch %s (us): %lld ",*(undefined4 *)this,uVar4);
  pSVar1 = this + 0x18;
  for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
    uVar5 = __aeabi_ldivmod(*(undefined4 *)(pSVar1 + 8),*(undefined4 *)(pSVar1 + 0xc),1000,0);
    uVar4 = __aeabi_ldivmod(*(undefined4 *)pSVar1,*(undefined4 *)(pSVar1 + 4),1000,0,uVar4,uVar5);
    __android_log_print(3,"StopWatch"," [%d: %lld, %lld",iVar2);
    pSVar1 = pSVar1 + 0x10;
  }
  return this;
}
