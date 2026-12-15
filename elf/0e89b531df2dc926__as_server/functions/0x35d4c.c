// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00039cf0、pthread_mutex_lock、FUN_0003a7c0、pthread_mutex_unlock，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00035d4c
// 地址：0x35d4c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4
FUN_00035d4c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_5 == 0) {
    iVar3 = FUN_00039cf0(*param_1);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 7;
    }
    return uVar2;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  piVar1 = (int *)param_1[0xe];
  do {
    if (piVar1 == param_1 + 0xe) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/TransformCaller.cpp","response",0x182
                   ,"found client failed\n");
      uVar2 = 0xffffd8f0;
LAB_00035d9e:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
      return uVar2;
    }
    iVar3 = piVar1[2];
    if (*(int *)(iVar3 + 0xc) == param_2) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
      if (*(int *)(iVar3 + 8) == 0) {
        iVar3 = FUN_00039cf0(*param_1,param_2,param_3,param_4);
        uVar2 = 0;
        if (iVar3 != 0) {
          FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/TransformCaller.cpp","response",
                       0x17c,"mListener->response failed\n");
          uVar2 = 7;
        }
      }
      else {
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/TransformCaller.cpp","response",
                     0x177,"client has been disconnected from server\n");
        uVar2 = 0xffffd8f0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
      goto LAB_00035d9e;
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}
