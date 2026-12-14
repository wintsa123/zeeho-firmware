// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 OALWorkQueue::start、operator_new__、OALWorkQueueThread::OALWorkQueueThread、setName、OALThread::setPriority，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：start
// 地址：0x58372
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALWorkQueue::start() */

bool __thiscall OALWorkQueue::start(OALWorkQueue *this)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  OALWorkQueueThread *this_00;
  int local_20;
  bool local_19;

  uVar3 = *(uint *)(this + 0x54);
  if (uVar3 < 0x6666667) {
    uVar4 = uVar3 * 0x14 + 8;
  }
  else {
    uVar4 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar4);
  *puVar2 = 0x14;
  puVar2[1] = uVar3;
  this_00 = (OALWorkQueueThread *)(puVar2 + 2);
  while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
    OALWorkQueueThread::OALWorkQueueThread(this_00);
    this_00 = this_00 + 0x14;
  }
  *(undefined4 **)(this + 0x50) = puVar2 + 2;
  setName(this,(char *)(this + 0x5c));
  local_19 = true;
  for (local_20 = 0; local_20 < *(int *)(this + 0x54); local_20 = local_20 + 1) {
    if (*(int *)(this + 0x58) != 99999) {
      OALThread::setPriority
                ((OALThread *)(local_20 * 0x14 + *(int *)(this + 0x50)),*(int *)(this + 0x58));
    }
    OALWorkQueueThread::setQueue
              ((OALWorkQueueThread *)(local_20 * 0x14 + *(int *)(this + 0x50)),this);
    bVar1 = OALThread::start((OALThread *)(local_20 * 0x14 + *(int *)(this + 0x50)));
    local_19 = (local_19 & bVar1) != 0;
  }
  return local_19;
}
