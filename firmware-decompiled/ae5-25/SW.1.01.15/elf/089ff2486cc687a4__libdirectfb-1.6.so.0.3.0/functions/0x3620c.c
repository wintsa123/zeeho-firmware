// 功能：实现 containers_remove_input_eventbuffer：清理、释放相关资源或注销对象；调用 pthread_mutex_lock、direct_free、pthread_mutex_unlock，操作全局量 DAT_000c0bac、DAT_000c0bc4，根据条件分支处理，包含循环遍历。
// 名称：containers_remove_input_eventbuffer
// 地址：0x3620c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void containers_remove_input_eventbuffer(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c0bac);
  for (iVar4 = DAT_000c0bc4; iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
    while (iVar1 = DAT_000c0bc4, *(int *)(iVar4 + 0x10) == param_1) {
      iVar3 = *(int *)(iVar4 + 4);
      iVar2 = *(int *)(iVar4 + 8);
      if (iVar3 == 0) {
        *(int *)(DAT_000c0bc4 + 8) = iVar2;
      }
      else {
        *(int *)(iVar3 + 8) = iVar2;
      }
      if (iVar4 == iVar1) {
        DAT_000c0bc4 = iVar3;
      }
      else {
        *(int *)(iVar2 + 4) = iVar3;
      }
      *(undefined4 *)(iVar4 + 4) = 0;
      *(undefined4 *)(iVar4 + 8) = 0;
      direct_free(iVar4);
      iVar4 = *(int *)(iVar4 + 4);
      if (iVar4 == 0) goto LAB_000313dc;
    }
  }
LAB_000313dc:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c0bac);
  return;
}
