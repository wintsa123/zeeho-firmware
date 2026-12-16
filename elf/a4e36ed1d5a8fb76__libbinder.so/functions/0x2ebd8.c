// 功能：析构 BufferedTextOutput 对象。
// 名称：~BufferedTextOutput
// 地址：0x2ebd8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BufferedTextOutput::~BufferedTextOutput() */

BufferedTextOutput * __thiscall
android::BufferedTextOutput::~BufferedTextOutput(BufferedTextOutput *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  *(undefined **)this = &DAT_00045b38;
  if (*(void **)(this + 0x28) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 0x28));
  }
  uVar2 = *(undefined4 *)(this + 0xc);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000488ac);
  puVar1 = (undefined4 *)android::VectorImpl::editItemLocation((uint)gTextBuffers);
  *puVar1 = DAT_00048764;
  DAT_00048764 = uVar2;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000488ac);
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x10));
  TextOutput::~TextOutput((TextOutput *)this);
  return this;
}
