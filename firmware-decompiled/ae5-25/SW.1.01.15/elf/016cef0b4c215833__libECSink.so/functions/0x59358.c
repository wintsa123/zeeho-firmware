// 功能：OALThread：设置 Priority。
// 名称：setPriority
// 地址：0x59358
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALThread::setPriority(int) */

bool __thiscall OALThread::setPriority(OALThread *this,int param_1)

{
  sched_param local_10;
  int local_c;

  local_c = 0;
  *(int *)(this + 0xc) = param_1;
  if (this[8] != (OALThread)0x0) {
    local_10.__sched_priority = param_1;
    local_c = pthread_setschedparam(*(pthread_t *)(this + 4),1,&local_10);
  }
  return local_c == 0;
}
