// 功能：实现 fusion_reactor_attach_global：处理相关业务逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段。
// 名称：fusion_reactor_attach_global
// 地址：0x155a4
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
fusion_reactor_attach_global(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0x24);
  *(undefined4 *)(param_4 + 0xc) = param_2;
  *(undefined4 *)(param_4 + 0x10) = param_3;
  *(undefined1 *)(param_4 + 0x14) = 1;
  pthread_mutex_lock(__mutex);
  iVar1 = *(int *)(param_1 + 0x20);
  *(int *)(param_4 + 4) = iVar1;
  if (iVar1 == 0) {
    *(int *)(param_4 + 8) = param_4;
    *(int *)(param_1 + 0x20) = param_4;
    pthread_mutex_unlock(__mutex);
    return 0;
  }
  *(undefined4 *)(param_4 + 8) = *(undefined4 *)(iVar1 + 8);
  *(int *)(iVar1 + 8) = param_4;
  *(int *)(param_1 + 0x20) = param_4;
  pthread_mutex_unlock(__mutex);
  return 0;
}
