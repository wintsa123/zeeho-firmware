// 功能：实现 join：处理相关业务逻辑；调用 OALThread::join、pthread_join，根据条件分支处理，返回处理结果。
// 名称：join
// 地址：0x592e8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALThread::join() */

undefined4 __thiscall OALThread::join(OALThread *this)

{
  int iVar1;
  undefined4 uVar2;

  if (this[8] == (OALThread)0x1) {
    iVar1 = pthread_join(*(pthread_t *)(this + 4),(void **)0x0);
    if (iVar1 == 0) {
      this[8] = (OALThread)0x0;
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
