// 功能：实现 run：解析输入并执行相应处理流程；调用 OALWorkQueueThread::run、OALWorkQueue::dequeueWork、OALThread::yield、shared_ptr，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：run
// 地址：0x582a4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALWorkQueueThread::run() */

void __thiscall OALWorkQueueThread::run(OALWorkQueueThread *this)

{
  bool bVar1;
  int *piVar2;
  shared_ptr asStack_18 [12];

  do {
    if (*(char *)(*(int *)(this + 0x10) + 0x6c) == '\x01') {
      return;
    }
    OALWorkQueue::dequeueWork();
    bVar1 = std::operator==(asStack_18,(_func_decltype_nullptr *)0x0);
    if ((bVar1) || (*(char *)(*(int *)(this + 0x10) + 0x6c) != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) {
      piVar2 = (int *)std::__shared_ptr_access<OALWorkItem,(__gnu_cxx::_Lock_policy)2,false,false>::
                      operator->((__shared_ptr_access<OALWorkItem,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)asStack_18);
      (**(code **)(*piVar2 + 8))(piVar2);
      OALThread::yield();
    }
    std::shared_ptr<OALWorkItem>::~shared_ptr((shared_ptr<OALWorkItem> *)asStack_18);
  } while (!bVar1);
  return;
}
