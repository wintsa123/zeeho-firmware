// 功能：功能未能确认；可见对 pthread_attr_init、sched_get_priority_min 的调用。
// 名称：start
// 地址：0x59252
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALThread::start() */

OALThread __thiscall OALThread::start(OALThread *this)

{
  sched_param local_44;
  pthread_attr_t pStack_40;
  int local_1c;
  int local_18;
  int local_14;

  pthread_attr_init(&pStack_40);
  local_14 = sched_get_priority_min(1);
  local_18 = sched_get_priority_max(1);
  if (*(int *)(this + 0xc) != -1) {
    local_44.__sched_priority = *(int *)(this + 0xc);
    pthread_attr_setschedparam(&pStack_40,&local_44);
  }
  pthread_attr_setschedpolicy(&pStack_40,1);
  local_1c = pthread_create((pthread_t *)(this + 4),&pStack_40,callback,this);
  this[8] = (OALThread)(local_1c == 0);
  pthread_attr_destroy(&pStack_40);
  return this[8];
}
