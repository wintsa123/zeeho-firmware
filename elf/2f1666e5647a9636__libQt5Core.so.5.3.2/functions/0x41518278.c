// 功能：实现 nsecsElapsed：处理相关业务逻辑；调用 QElapsedTimer::nsecsElapsed、FUN_41518184、CARRY4，返回处理结果。
// 名称：nsecsElapsed
// 地址：0x41518278
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QElapsedTimer::nsecsElapsed() const */

undefined8 __thiscall QElapsedTimer::nsecsElapsed(QElapsedTimer *this)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint local_20;
  int iStack_1c;
  uint local_18;
  int iStack_14;

  FUN_41518184(&local_20,&local_18);
  lVar1 = (ulonglong)(local_20 - *(uint *)this) * 1000000000;
  uVar2 = (uint)lVar1;
  uVar3 = local_18 - *(uint *)(this + 8);
  return CONCAT44(((iStack_1c - *(int *)(this + 4)) - (uint)(local_20 < *(uint *)this)) * 1000000000
                  + (int)((ulonglong)lVar1 >> 0x20) +
                  ((iStack_14 - *(int *)(this + 0xc)) - (uint)(local_18 < *(uint *)(this + 8))) +
                  (uint)CARRY4(uVar2,uVar3),uVar2 + uVar3);
}
