// 功能：实现 afc_rename_path：处理相关业务逻辑；调用 strlen、pthread_mutex_lock、FUN_0001a4a0、pthread_mutex_unlock、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afc_rename_path
// 地址：0x1ab00
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 afc_rename_path(int *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  pthread_mutex_t *__mutex;
  uint local_2c [2];

  local_2c[0] = (uint)(param_3 == (char *)0x0);
  if (param_2 == (char *)0x0) {
    local_2c[0] = 1;
  }
  if (param_1 == (int *)0x0) {
    local_2c[0] = 1;
  }
  if (((local_2c[0] != 0) || (param_1[1] == 0)) || (*param_1 == 0)) {
    return 7;
  }
  sVar1 = strlen(param_2);
  __mutex = (pthread_mutex_t *)(param_1 + 3);
  sVar2 = strlen(param_3);
  pthread_mutex_lock(__mutex);
  uVar5 = sVar1 + sVar2 + 2;
  if (((uint)param_1[2] < uVar5) && (iVar3 = FUN_0001a4a0(param_1 + 1,param_1 + 2,uVar5), iVar3 < 0)
     ) {
    uVar4 = 0x1f;
    pthread_mutex_unlock(__mutex);
  }
  else {
    memcpy((void *)(param_1[1] + 0x28),param_2,sVar1 + 1);
    memcpy((void *)(sVar1 + 0x29 + param_1[1]),param_3,sVar2 + 1);
    iVar3 = FUN_0001a3dc(param_1,0,0x18,0,uVar5,0,0,local_2c);
    if (iVar3 != 0) {
      pthread_mutex_unlock(__mutex);
      return 0x20;
    }
    uVar4 = FUN_0001a4c8(param_1,param_1 + 1,0,local_2c);
    pthread_mutex_unlock(__mutex);
  }
  return uVar4;
}
