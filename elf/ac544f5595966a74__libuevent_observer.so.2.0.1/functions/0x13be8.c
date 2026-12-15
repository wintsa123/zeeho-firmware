// 功能：析构 Uevent 对象。
// 名称：~Uevent
// 地址：0x13be8
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013b74) */
/* WARNING: Removing unreachable block (ram,0x00013b7a) */
/* service_utils::Uevent::~Uevent() */

Uevent * __thiscall service_utils::Uevent::~Uevent(Uevent *this)

{
  Uevent *pUVar1;
  Uevent *pUVar2;

  *(undefined4 *)this = 0x24ebc;
  *(undefined4 *)(this + 0x118) = 0x24ee0;
  if (*(void **)(this + 8) != (void *)0x0) {
    free(*(void **)(this + 8));
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    free(*(void **)(this + 0x10));
  }
  pUVar1 = this + 0x14;
  do {
    pUVar2 = pUVar1 + 4;
    if (*(void **)pUVar1 == (void *)0x0) break;
    free(*(void **)pUVar1);
    pUVar1 = pUVar2;
  } while (this + 0x94 != pUVar2);
  pUVar1 = this + 0x94;
  do {
    pUVar2 = pUVar1 + 4;
    if (*(void **)pUVar1 == (void *)0x0) break;
    free(*(void **)pUVar1);
    pUVar1 = pUVar2;
  } while (this + 0x114 != pUVar2);
  android::RefBase::~RefBase((RefBase *)(this + 0x118));
  return this;
}
