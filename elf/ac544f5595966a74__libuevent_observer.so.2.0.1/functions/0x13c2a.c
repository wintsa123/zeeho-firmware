// 功能：析构 Uevent 对象。
// 名称：~Uevent
// 地址：0x13c2a
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013bd2) */
/* WARNING: Removing unreachable block (ram,0x00013bca) */
/* WARNING: Removing unreachable block (ram,0x00013bbe) */
/* service_utils::Uevent::~Uevent() */

Uevent * __thiscall service_utils::Uevent::~Uevent(Uevent *this)

{
  void *__ptr;
  int *in_r1;
  int iVar1;
  Uevent *pUVar2;
  Uevent *pUVar3;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  __ptr = *(void **)(this + 8);
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    free(*(void **)(this + 0x10));
  }
  pUVar2 = this + 0x14;
  do {
    pUVar3 = pUVar2 + 4;
    if (*(void **)pUVar2 == (void *)0x0) break;
    free(*(void **)pUVar2);
    pUVar2 = pUVar3;
  } while (this + 0x94 != pUVar3);
  pUVar2 = this + 0x94;
  do {
    pUVar3 = pUVar2 + 4;
    if (*(void **)pUVar2 == (void *)0x0) {
      return this;
    }
    free(*(void **)pUVar2);
    pUVar2 = pUVar3;
  } while (this + 0x114 != pUVar3);
  return this;
}
