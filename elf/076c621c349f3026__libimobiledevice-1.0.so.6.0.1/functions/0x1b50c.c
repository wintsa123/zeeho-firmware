// 功能：实现 afc_remove_path_and_contents：清理、释放相关资源或注销对象；调用 pthread_mutex_lock、strlen、FUN_0001a4a0、pthread_mutex_unlock、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afc_remove_path_and_contents
// 地址：0x1b50c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 afc_remove_path_and_contents(int *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  pthread_mutex_t *__mutex;
  undefined4 local_1c;

  local_1c = 0;
  if (((param_2 == (char *)0x0 || param_1 == (int *)0x0) || (param_1[1] == 0)) || (*param_1 == 0)) {
    return 7;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 3);
  pthread_mutex_lock(__mutex);
  sVar1 = strlen(param_2);
  sVar1 = sVar1 + 1;
  if (((uint)param_1[2] < sVar1) && (iVar2 = FUN_0001a4a0(param_1 + 1,param_1 + 2,sVar1), iVar2 < 0)
     ) {
    uVar3 = 0x1f;
    pthread_mutex_unlock(__mutex);
  }
  else {
    memcpy((void *)(param_1[1] + 0x28),param_2,sVar1);
    iVar2 = FUN_0001a3dc(param_1,0,0x22,0,sVar1,0,0,&local_1c);
    if (iVar2 != 0) {
      pthread_mutex_unlock(__mutex);
      return 0x20;
    }
    uVar3 = FUN_0001a4c8(param_1,param_1 + 1,0,&local_1c);
    pthread_mutex_unlock(__mutex);
  }
  return uVar3;
}
