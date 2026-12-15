// 功能：实现 ualarm：处理相关业务逻辑；调用 setitimer，根据条件分支处理，返回处理结果。
// 名称：ualarm
// 地址：0x41e045c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__useconds_t ualarm(__useconds_t __value,__useconds_t __interval)

{
  int iVar1;
  __useconds_t _Var2;
  itimerval local_30;
  itimerval iStack_20;

  local_30.it_value.tv_sec = 0;
  local_30.it_interval.tv_sec = 0;
  local_30.it_interval.tv_usec = __interval;
  local_30.it_value.tv_usec = __value;
  iVar1 = setitimer(ITIMER_REAL,&local_30,&iStack_20);
  if (iVar1 < 0) {
    _Var2 = 0xffffffff;
  }
  else {
    _Var2 = iStack_20.it_value.tv_sec * 1000000 + iStack_20.it_value.tv_usec;
  }
  return _Var2;
}
