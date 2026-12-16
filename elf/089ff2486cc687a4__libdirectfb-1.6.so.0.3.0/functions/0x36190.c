// 功能：实现 containers_attach_device：处理相关业务逻辑；调用 dfb_input_device_caps、pthread_mutex_lock、IDirectFBEventBuffer_AttachInputDevice、pthread_mutex_unlock，操作全局量 DAT_000c0bac、DAT_000c0bc4，根据条件分支处理，包含循环遍历。
// 名称：containers_attach_device
// 地址：0x36190
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void containers_attach_device(undefined4 param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = dfb_input_device_caps();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c0bac);
  for (iVar2 = DAT_000c0bc4; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    while ((uVar1 & *(uint *)(iVar2 + 0xc)) == 0) {
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == 0) goto <EXTERNAL>_pthread_mutex_unlock;
    }
    IDirectFBEventBuffer_AttachInputDevice(*(undefined4 *)(iVar2 + 0x10),param_1);
  }
<EXTERNAL>_pthread_mutex_unlock:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c0bac);
  return;
}
