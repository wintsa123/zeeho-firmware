// 功能：析构 ProcessState 对象。
// 名称：~ProcessState
// 地址：0x2c6c4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002c672) */
/* WARNING: Removing unreachable block (ram,0x0002c66a) */
/* WARNING: Removing unreachable block (ram,0x0002c65e) */
/* android::ProcessState::~ProcessState() */

ProcessState * __thiscall android::ProcessState::~ProcessState(ProcessState *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  android::String8::~String8((String8 *)(this + 0x60));
  android::String8::~String8((String8 *)(this + 0x58));
  SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>
                 *)(this + 0x44));
  Vector<android::ProcessState::handle_entry>::~Vector
            ((Vector<android::ProcessState::handle_entry> *)(this + 0x24));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xc));
  return this;
}
