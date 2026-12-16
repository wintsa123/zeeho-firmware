// 功能：QEvent：注册 EventType。
// 名称：registerEventType
// 地址：0x4159c530
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEvent::registerEventType(int) */

int QEvent::registerEventType(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int local_24;
  undefined1 auStack_20 [4];
  int local_1c [2];

  if (DAT_4178d8b0 < -1) {
    return -1;
  }
  DataMemoryBarrier(0x1b);
  uVar3 = DAT_4178d8b4 & 1;
  local_24 = param_1;
  if (((DAT_4178d8b4 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_4178d8b4), iVar1 != 0)) {
    DAT_4178d8b8 = uVar3;
    DAT_4178d8bc = (undefined1 *)uVar3;
    QMutex::QMutex((QMutex *)&DAT_4178d8b8,uVar3);
    DAT_4178d8bc = QHashData::shared_null;
    DAT_4178d8b0 = -1;
    __cxa_guard_release(&DAT_4178d8b4);
    __aeabi_atexit(&DAT_4178d8b8,0x4159c3ab,&DAT_4178cbf0);
  }
  QMutex::lock();
  if (local_24 - 1000U < 0xfc18) {
    puVar2 = (undefined4 *)FUN_4158c07a(&DAT_4178d8bc,&local_24,0);
    if ((undefined1 *)*puVar2 == DAT_4178d8bc) {
      FUN_4159c68c(&DAT_4178d8bc,&local_24,local_1c);
      iVar1 = local_24;
      goto LAB_4159c5f0;
    }
  }
  local_1c[0] = 0xffff;
  while (puVar2 = (undefined4 *)FUN_4158c07a(&DAT_4178d8bc,local_1c,0),
        (undefined1 *)*puVar2 != DAT_4178d8bc) {
    if (local_1c[0] < 1000) goto LAB_4159c628;
    local_1c[0] = local_1c[0] + -1;
  }
  if (local_1c[0] < 1000) {
LAB_4159c628:
    iVar1 = -1;
  }
  else {
    FUN_4159c68c(&DAT_4178d8bc,local_1c,auStack_20);
    iVar1 = local_1c[0];
  }
LAB_4159c5f0:
  QMutex::unlock();
  return iVar1;
}
