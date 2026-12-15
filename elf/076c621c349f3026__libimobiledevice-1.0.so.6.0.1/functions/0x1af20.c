// 功能：实现 afc_file_write：设置、写入或发送数据；调用 pthread_mutex_lock、FUN_0001a3dc、FUN_0001a4c8、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段。
// 名称：afc_file_write
// 地址：0x1af20
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4
afc_file_write(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
              undefined4 param_6,int *param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  int local_24;

  local_24 = 0;
  if ((((param_1 == (int *)0x0) || (param_1[1] == 0)) || (*param_1 == 0)) ||
     (param_7 == (int *)0x0 || param_3 == 0 && param_4 == 0)) {
    return 7;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 3);
  pthread_mutex_lock(__mutex);
  iVar2 = param_1[1];
  *(int *)(iVar2 + 0x28) = param_3;
  *(int *)(iVar2 + 0x2c) = param_4;
  iVar2 = FUN_0001a3dc(param_1,8,0x10,0,8,param_5,param_6,&local_24);
  iVar3 = local_24 + -0x30;
  if (iVar2 == 0) {
    uVar1 = FUN_0001a4c8(param_1,param_1 + 1,0,&local_24);
    pthread_mutex_unlock(__mutex);
    *param_7 = iVar3;
    return uVar1;
  }
  pthread_mutex_unlock(__mutex);
  *param_7 = iVar3;
  return 0;
}
