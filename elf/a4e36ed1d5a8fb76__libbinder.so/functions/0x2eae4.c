// 功能：构造 BufferedTextOutput 对象。
// 名称：BufferedTextOutput
// 地址：0x2eae4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BufferedTextOutput::BufferedTextOutput(unsigned int) */

BufferedTextOutput * __thiscall
android::BufferedTextOutput::BufferedTextOutput(BufferedTextOutput *this,uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  RefBase *this_00;
  int iVar4;

  TextOutput::TextOutput((TextOutput *)this);
  *(undefined **)this = &DAT_00045b38;
  *(uint *)(this + 4) = param_1;
  uVar2 = android_atomic_inc(&DAT_000488c4);
  *(undefined4 *)(this + 8) = uVar2;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000488ac);
  iVar4 = gTextBuffers._8_4_;
  iVar1 = DAT_00048764;
  if (DAT_00048764 < 0) {
    android::VectorImpl::add(gTextBuffers);
  }
  else {
    DAT_00048764 = *(int *)(gTextBuffers._4_4_ + DAT_00048764 * 4);
    puVar3 = (undefined4 *)android::VectorImpl::editItemLocation((uint)gTextBuffers);
    *puVar3 = 0xffffffff;
    iVar4 = iVar1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000488ac);
  *(int *)(this + 0xc) = iVar4;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x10),(pthread_mutexattr_t *)0x0);
  this_00 = operator_new(0x24);
  uVar2 = *(undefined4 *)(this + 8);
  android::RefBase::RefBase(this_00);
  *(undefined4 *)(this_00 + 8) = uVar2;
  this_00[0x18] = (RefBase)0x1;
  *(undefined ***)this_00 = &PTR__BufferState_00045ae4;
  *(RefBase **)(this + 0x28) = this_00;
  *(undefined4 *)(this_00 + 0xc) = 0;
  *(undefined4 *)(this_00 + 0x10) = 0;
  *(undefined4 *)(this_00 + 0x14) = 0;
  *(undefined4 *)(this_00 + 0x1c) = 0;
  *(undefined4 *)(this_00 + 0x20) = 0;
  android::RefBase::incStrong(this_00);
  return this;
}
