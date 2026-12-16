// 功能：实现 afc_file_seek：处理相关业务逻辑；调用 pthread_mutex_lock、VectorShiftRight、FUN_0001a3dc、pthread_mutex_unlock、FUN_0001a4c8，根据条件分支处理，读写参数对象字段。
// 名称：afc_file_seek
// 地址：0x1b0cc
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4
afc_file_seek(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
             undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  undefined8 uVar3;
  undefined4 local_24;

  uVar2 = 7;
  local_24 = 0;
  if (param_1 != 0 && (param_3 != 0 || param_4 != 0)) {
    __mutex = (pthread_mutex_t *)(param_1 + 0xc);
    pthread_mutex_lock(__mutex);
    iVar1 = *(int *)(param_1 + 4);
    *(int *)(iVar1 + 0x28) = param_3;
    *(int *)(iVar1 + 0x2c) = param_4;
    uVar3 = VectorShiftRight(CONCAT44(param_7,param_7),0x20);
    *(undefined8 *)(iVar1 + 0x30) = uVar3;
    *(undefined4 *)(iVar1 + 0x38) = param_5;
    *(undefined4 *)(iVar1 + 0x3c) = param_6;
    iVar1 = FUN_0001a3dc(param_1,0x18,0x11,0,0x18,0,param_1 == 0 || param_3 == 0 && param_4 == 0,
                         &local_24);
    if (iVar1 != 0) {
      pthread_mutex_unlock(__mutex);
      return 0x20;
    }
    uVar2 = FUN_0001a4c8(param_1,param_1 + 4,0,&local_24);
    pthread_mutex_unlock(__mutex);
  }
  return uVar2;
}
