// 功能：AudioAutoDump：添加 DumpInfo。
// 名称：addDumpInfo
// 地址：0x2ebd0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioAutoDump::addDumpInfo(AudioDumpInfo&) */

void AudioAutoDump::addDumpInfo(AudioDumpInfo *param_1)

{
  int iVar1;
  void *__dest;
  _List_node_base *p_Var2;

  pthread_mutex_lock((pthread_mutex_t *)mListMutex);
  _storeDumpInfoList();
  iVar1 = _findDumpInfo(param_1);
  if (iVar1 == 0) {
    __dest = malloc(0xc1);
    if (__dest == (void *)0x0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioDump.cpp","addDumpInfo",0x57,
                 "malloc fail.\n");
      goto LAB_0001d2d0;
    }
    memcpy(__dest,param_1,0xc1);
    p_Var2 = operator_new(0xc);
    *(void **)(p_Var2 + 8) = __dest;
    std::__detail::_List_node_base::_M_hook(p_Var2);
    mDumpInfoList_abi_cxx11_._8_4_ = mDumpInfoList_abi_cxx11_._8_4_ + 1;
  }
  else {
    strncpy((char *)(iVar1 + 0x41),(char *)(param_1 + 0x41),0x7f);
  }
  _updateDumpConfigFile();
  _clearDumpInfoList();
LAB_0001d2d0:
  pthread_mutex_unlock((pthread_mutex_t *)mListMutex);
  return;
}
