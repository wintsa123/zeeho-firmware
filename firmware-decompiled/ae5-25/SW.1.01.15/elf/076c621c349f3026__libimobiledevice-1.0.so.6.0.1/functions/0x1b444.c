// 功能：实现 afc_set_file_time：设置、写入或发送数据；调用 pthread_mutex_lock、strlen、FUN_0001a4a0、pthread_mutex_unlock、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afc_set_file_time
// 地址：0x1b444
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 afc_set_file_time(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  uint uVar4;
  uint local_2c [2];

  local_2c[0] = (uint)(param_2 == (char *)0x0);
  if (param_1 == (int *)0x0) {
    local_2c[0] = 1;
  }
  if (((local_2c[0] != 0) || (param_1[1] == 0)) || (*param_1 == 0)) {
    return 7;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 3);
  pthread_mutex_lock(__mutex);
  sVar1 = strlen(param_2);
  uVar4 = sVar1 + 9;
  if (((uint)param_1[2] < uVar4) && (iVar3 = FUN_0001a4a0(param_1 + 1,param_1 + 2,uVar4), iVar3 < 0)
     ) {
    uVar2 = 0x1f;
    pthread_mutex_unlock(__mutex);
  }
  else {
    iVar3 = param_1[1];
    *(undefined4 *)(iVar3 + 0x28) = param_3;
    *(undefined4 *)(iVar3 + 0x2c) = param_4;
    memcpy((void *)(iVar3 + 0x30),param_2,sVar1 + 1);
    iVar3 = FUN_0001a3dc(param_1,0,0x1e,0,uVar4,0,0,local_2c);
    if (iVar3 != 0) {
      pthread_mutex_unlock(__mutex);
      return 0x20;
    }
    uVar2 = FUN_0001a4c8(param_1,param_1 + 1,0,local_2c);
    pthread_mutex_unlock(__mutex);
  }
  return uVar2;
}
