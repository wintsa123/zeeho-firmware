// 功能：实现 signal：执行同步、等待或加解锁操作；调用 XOSAL::Semaphore::signal、sem_getvalue、sem_post、__errno_location、LogPrint，使用字符串 "<3>[ xosal ][%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：signal
// 地址：0x16320
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Semaphore::signal() */

void __thiscall XOSAL::Semaphore::signal(Semaphore *this)

{
  int iVar1;
  int *piVar2;
  int local_c;

  local_c = 0;
  iVar1 = sem_getvalue(*(sem_t **)this,&local_c);
  if (((iVar1 == 0) && (local_c < 1)) && (iVar1 = sem_post(*(sem_t **)this), iVar1 == -1)) {
    piVar2 = __errno_location();
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Semaphore.cpp","signal",0x65,
             "sem_post failed errno=%d\n",*piVar2);
  }
  return;
}
