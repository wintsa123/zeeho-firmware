// 功能：实现 run：解析输入并执行相应处理流程；调用 RecordWorkItem::run、std::mutex::lock、std::mutex::unlock、IoBuffer::raw、IoBuffer::size，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：run
// 地址：0x5c750
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* RecordWorkItem::run() */

void __thiscall RecordWorkItem::run(RecordWorkItem *this)

{
  char cVar1;
  int *piVar2;
  IoBuffer *pIVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  __shared_ptr_access<IAudioRecord,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_20 [12];

  this[0x20] = (RecordWorkItem)0x1;
  piVar2 = (int *)std::__shared_ptr_access<IPlatform,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<IPlatform,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(*(int *)(this + 4) + 0xc));
  (**(code **)(*piVar2 + 0x10))
            (a_Stack_20,piVar2,*(undefined4 *)(*(int *)(this + 4) + 0x8c),
             *(undefined4 *)(*(int *)(this + 4) + 0x90),*(undefined4 *)(*(int *)(this + 4) + 0x94));
  piVar2 = (int *)std::__shared_ptr_access<IAudioRecord,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(a_Stack_20);
  (**(code **)(*piVar2 + 8))(piVar2);
  while ((this[0x20] != (RecordWorkItem)0x0 &&
         (std::mutex::lock((mutex *)(this + 8)), this[0x20] == (RecordWorkItem)0x1))) {
    std::mutex::unlock((mutex *)(this + 8));
    piVar2 = (int *)std::__shared_ptr_access<IAudioRecord,(__gnu_cxx::_Lock_policy)2,false,false>::
                    operator->(a_Stack_20);
    pcVar6 = *(code **)(*piVar2 + 0xc);
    pIVar3 = (IoBuffer *)
             std::__shared_ptr_access<IoBuffer,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                       ((__shared_ptr_access<IoBuffer,(__gnu_cxx::_Lock_policy)2,false,false> *)
                        (*(int *)(this + 4) + 0x98));
    uVar4 = IoBuffer::raw(pIVar3);
    pIVar3 = (IoBuffer *)
             std::__shared_ptr_access<IoBuffer,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                       ((__shared_ptr_access<IoBuffer,(__gnu_cxx::_Lock_policy)2,false,false> *)
                        (*(int *)(this + 4) + 0x98));
    uVar5 = IoBuffer::size(pIVar3);
    cVar1 = (*pcVar6)(piVar2,uVar4,uVar5);
    if (cVar1 != '\x01') break;
    uVar7 = *(undefined4 *)(*(int *)(this + 4) + 0x18);
    pcVar6 = *(code **)(**(int **)(*(int *)(this + 4) + 0x18) + 0x68);
    pIVar3 = (IoBuffer *)
             std::__shared_ptr_access<IoBuffer,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                       ((__shared_ptr_access<IoBuffer,(__gnu_cxx::_Lock_policy)2,false,false> *)
                        (*(int *)(this + 4) + 0x98));
    uVar4 = IoBuffer::raw(pIVar3);
    pIVar3 = (IoBuffer *)
             std::__shared_ptr_access<IoBuffer,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                       ((__shared_ptr_access<IoBuffer,(__gnu_cxx::_Lock_policy)2,false,false> *)
                        (*(int *)(this + 4) + 0x98));
    uVar5 = IoBuffer::size(pIVar3);
    (*pcVar6)(uVar7,uVar4,uVar5);
  }
  piVar2 = (int *)std::__shared_ptr_access<IAudioRecord,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(a_Stack_20);
  (**(code **)(*piVar2 + 0x10))(piVar2);
  std::shared_ptr<IAudioRecord>::~shared_ptr((shared_ptr<IAudioRecord> *)a_Stack_20);
  return;
}
