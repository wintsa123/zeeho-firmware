// 功能：AudioRecordCallbacks：处理 StopCarMicRecord 事件。
// 名称：onStopCarMicRecord
// 地址：0x5c710
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioRecordCallbacks::onStopCarMicRecord() */

void __thiscall AudioRecordCallbacks::onStopCarMicRecord(AudioRecordCallbacks *this)

{
  int iVar1;
  RecordWorkItem *this_00;

  iVar1 = std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2> *)
                     (*(int *)(this + 4) + 0xa8));
  if (iVar1 != 0) {
    this_00 = (RecordWorkItem *)
              std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::get
                        ((__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2> *)
                         (*(int *)(this + 4) + 0xa8));
    RecordWorkItem::stop(this_00);
  }
  return;
}
