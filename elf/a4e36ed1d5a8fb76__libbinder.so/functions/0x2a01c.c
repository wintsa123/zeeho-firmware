// 功能：BpBinder：发送 Obituary。
// 名称：sendObituary
// 地址：0x2a01c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::sendObituary() */

void __thiscall android::BpBinder::sendObituary(BpBinder *this)

{
  IPCThreadState *this_00;
  int *piVar1;
  int iVar2;
  int iVar3;

  *(undefined4 *)(this + 0x20) = 0;
  if (*(int *)(this + 0x24) == 0) {
    Mutex::lock((Mutex *)&((pthread_mutex_t *)(this + 8))->__data);
    piVar1 = *(int **)(this + 0x28);
    if (piVar1 != (int *)0x0) {
      this_00 = (IPCThreadState *)IPCThreadState::self();
      IPCThreadState::clearDeathNotification((int)this_00,*(BpBinder **)(this + 4));
      IPCThreadState::flushCommands(this_00);
      *(undefined4 *)(this + 0x28) = 0;
    }
    *(undefined4 *)(this + 0x24) = 1;
    pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
    if (piVar1 != (int *)0x0) {
      iVar3 = piVar1[2];
      for (iVar2 = 0; iVar2 != iVar3; iVar2 = iVar2 + 1) {
        reportOneDeath((Obituary *)this);
      }
                    /* WARNING: Could not recover jumptable at 0x0002a084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 4))(piVar1);
      return;
    }
  }
  return;
}
