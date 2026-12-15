// 功能：AudioAutoDump：移除 DumpInfo。
// 名称：removeDumpInfo
// 地址：0x2eb1c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioAutoDump::removeDumpInfo(AudioDumpInfo&) */

void AudioAutoDump::removeDumpInfo(AudioDumpInfo *param_1)

{
  void *__ptr;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  void *local_24;

  pthread_mutex_lock((pthread_mutex_t *)mListMutex);
  _storeDumpInfoList();
  __ptr = (void *)_findDumpInfo(param_1);
  local_24 = __ptr;
  if (__ptr != (void *)0x0) {
    puVar3 = mDumpInfoList_abi_cxx11_;
    if ((undefined1 *)mDumpInfoList_abi_cxx11_._0_4_ != mDumpInfoList_abi_cxx11_) {
      puVar1 = (undefined4 *)mDumpInfoList_abi_cxx11_._0_4_;
      do {
        while (puVar2 = (undefined4 *)*puVar1, __ptr != (void *)puVar1[2]) {
          puVar1 = puVar2;
          if (puVar2 == (undefined4 *)mDumpInfoList_abi_cxx11_) goto LAB_0002eba0;
        }
        if (&local_24 != (void **)(puVar1 + 2)) {
          mDumpInfoList_abi_cxx11_._8_4_ = mDumpInfoList_abi_cxx11_._8_4_ + -1;
          std::__detail::_List_node_base::_M_unhook();
          operator_delete(puVar1);
          puVar1 = (undefined4 *)puVar3;
        }
        puVar3 = (undefined1 *)puVar1;
        puVar1 = puVar2;
      } while (puVar2 != (undefined4 *)mDumpInfoList_abi_cxx11_);
LAB_0002eba0:
      if ((undefined4 *)puVar3 != puVar2) {
        puVar2[2] = puVar2[2] + -1;
        std::__detail::_List_node_base::_M_unhook();
        operator_delete(puVar3);
      }
    }
    free(__ptr);
  }
  _updateDumpConfigFile();
  _clearDumpInfoList();
  pthread_mutex_unlock((pthread_mutex_t *)mListMutex);
  return;
}
