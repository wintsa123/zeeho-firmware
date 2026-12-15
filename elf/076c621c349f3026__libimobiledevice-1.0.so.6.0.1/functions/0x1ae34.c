// 功能：实现 afc_file_read：查询、读取或获取所需数据；调用 pthread_mutex_lock、FUN_0001a3dc、FUN_0001a4c8、memcpy、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afc_file_read
// 地址：0x1ae34
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int afc_file_read(int *param_1,undefined4 param_2,int param_3,int param_4,void *param_5,uint param_6
                 ,uint *param_7)

{
  void *__ptr;
  uint uVar1;
  int iVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  void *local_28;
  uint local_24 [2];

  local_28 = (void *)0x0;
  local_24[0] = 0;
  if (((param_1 == (int *)0x0) || (param_1[1] == 0)) ||
     (iVar2 = *param_1, iVar2 == 0 || param_3 == 0 && param_4 == 0)) {
    iVar2 = 7;
  }
  else {
    __mutex = (pthread_mutex_t *)(param_1 + 3);
    pthread_mutex_lock(__mutex);
    iVar3 = param_1[1];
    *(int *)(iVar3 + 0x28) = param_3;
    *(int *)(iVar3 + 0x2c) = param_4;
    *(uint *)(iVar3 + 0x30) = param_6;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    iVar2 = FUN_0001a3dc(param_1,0x10,0xf,0,0x10,0,iVar2 == 0 || param_3 == 0 && param_4 == 0,
                         local_24);
    if (iVar2 == 0) {
      iVar2 = FUN_0001a4c8(param_1,param_1 + 1,&local_28,local_24);
      __ptr = local_28;
      if (iVar2 == 0) {
        if (local_24[0] != 0) {
          if (local_28 == (void *)0x0) {
            uVar1 = 0;
          }
          else {
            uVar1 = local_24[0];
            if (param_6 <= local_24[0]) {
              uVar1 = param_6;
            }
            memcpy(param_5,local_28,uVar1);
            free(__ptr);
            local_28 = (void *)0x0;
            uVar1 = local_24[0];
            if (param_6 <= local_24[0]) {
              uVar1 = param_6;
            }
          }
          pthread_mutex_unlock(__mutex);
          *param_7 = uVar1;
          return 0;
        }
        if (local_28 != (void *)0x0) {
          free(local_28);
        }
        pthread_mutex_unlock(__mutex);
        *param_7 = 0;
      }
      else {
        pthread_mutex_unlock(__mutex);
      }
    }
    else {
      iVar2 = 0x20;
      pthread_mutex_unlock(__mutex);
    }
  }
  return iVar2;
}
