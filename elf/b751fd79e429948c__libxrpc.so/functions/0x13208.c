// 功能：析构 ASyncTransformor 对象。
// 名称：~ASyncTransformor
// 地址：0x13208
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* ASyncTransformor::~ASyncTransformor() */

ASyncTransformor * __thiscall ASyncTransformor::~ASyncTransformor(ASyncTransformor *this)

{
  ASyncTransformor *pAVar1;
  void *__ptr;
  ASyncTransformor *pAVar2;
  ASyncTransformor *pAVar3;
  Semaphore *this_00;
  Mutex *this_01;
  void *__ptr_00;

  *(undefined ***)this = &PTR__ASyncTransformor_00027e04;
  XOSAL::Thread::requestExit();
  XOSAL::Semaphore::signal();
  XOSAL::Thread::requestExitAndWait();
  pAVar1 = this + 0x14;
  pAVar2 = *(ASyncTransformor **)pAVar1;
  if (pAVar2 != pAVar1) {
    do {
      __ptr_00 = *(void **)(pAVar2 + 8);
      __ptr = *(void **)((int)__ptr_00 + 4);
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      free(__ptr_00);
      pAVar2 = *(ASyncTransformor **)pAVar2;
    } while (pAVar2 != pAVar1);
    pAVar2 = *(ASyncTransformor **)(this + 0x14);
    while (pAVar2 != pAVar1) {
      pAVar3 = *(ASyncTransformor **)pAVar2;
      operator_delete(pAVar2);
      pAVar2 = pAVar3;
    }
  }
  this_00 = *(Semaphore **)(this + 0x10);
  *(ASyncTransformor **)(this + 0x14) = pAVar1;
  *(ASyncTransformor **)(this + 0x18) = pAVar1;
  *(undefined4 *)(this + 0x1c) = 0;
  if (this_00 != (Semaphore *)0x0) {
    XOSAL::Semaphore::~Semaphore(this_00);
    operator_delete(this_00,4);
  }
  this_01 = *(Mutex **)(this + 0xc);
  if (this_01 != (Mutex *)0x0) {
    XOSAL::Mutex::~Mutex(this_01);
    operator_delete(this_01,4);
  }
  pAVar2 = *(ASyncTransformor **)(this + 0x14);
  while (pAVar2 != pAVar1) {
    pAVar3 = *(ASyncTransformor **)pAVar2;
    operator_delete(pAVar2);
    pAVar2 = pAVar3;
  }
  XOSAL::Thread::~Thread((Thread *)this);
  return this;
}
