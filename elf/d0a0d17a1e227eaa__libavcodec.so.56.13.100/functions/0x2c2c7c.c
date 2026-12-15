// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_002c2c7c
// 地址：0x2c2c7c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002c2c7c(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  pthread_mutex_t *__mutex;

  piVar3 = *(int **)(*(int *)(param_1 + 0x40) + 0x1c);
  param_2[1] = param_1;
  FUN_00340468(param_1,*param_2);
  if (*(int *)(param_1 + 0x330) << 0x1f < 0) {
    if ((piVar3[0x4d] != 1) &&
       ((*(int *)(*(int *)(param_1 + 0xc) + 0x40) != 0 ||
        ((*(int *)(param_1 + 0x334) == 0 &&
         ((*(int *)(param_1 + 0x1d8) != 0 ||
          (*(code **)(param_1 + 0x1e4) != avcodec_default_get_buffer2 + 1)))))))) {
      iVar1 = -1;
      av_log(param_1,0x10,"get_buffer() cannot be called after ff_thread_finish_setup()\n");
      goto LAB_002c2d9a;
    }
    if (*(int *)(*(int *)(param_1 + 0x40) + 4) != 0) {
      iVar1 = av_buffer_alloc(8);
      param_2[2] = iVar1;
      if (iVar1 == 0) {
        iVar1 = -0xc;
        goto LAB_002c2d9a;
      }
      puVar2 = *(undefined4 **)(iVar1 + 4);
      *puVar2 = 0xffffffff;
      puVar2[1] = 0xffffffff;
    }
    pthread_mutex_lock((pthread_mutex_t *)(*piVar3 + 8));
    if ((*(int *)(param_1 + 0x334) == 0) &&
       ((*(int *)(param_1 + 0x1d8) != 0 ||
        (*(code **)(param_1 + 0x1e4) != avcodec_default_get_buffer2 + 1)))) {
      __mutex = (pthread_mutex_t *)(piVar3 + 0x2e);
      pthread_mutex_lock(__mutex);
      iVar1 = *param_2;
      piVar3[0x52] = param_3;
      piVar3[0x51] = iVar1;
      piVar3[0x4d] = 2;
      pthread_cond_broadcast((pthread_cond_t *)(piVar3 + 0x10));
      iVar1 = piVar3[0x4d];
      while (iVar1 != 1) {
        pthread_cond_wait((pthread_cond_t *)(piVar3 + 0x10),__mutex);
        iVar1 = piVar3[0x4d];
      }
      iVar1 = piVar3[0x4c];
      pthread_mutex_unlock(__mutex);
    }
    else {
      iVar1 = FUN_00340694(param_1,*param_2,param_3);
    }
    if ((*(int *)(param_1 + 0x334) == 0) &&
       (((*(int *)(param_1 + 0x1d8) != 0 ||
         (*(code **)(param_1 + 0x1e4) != avcodec_default_get_buffer2 + 1)) &&
        (*(int *)(*(int *)(param_1 + 0xc) + 0x40) == 0)))) {
      FUN_002c2438(param_1);
    }
    if (iVar1 != 0) {
      av_buffer_unref(param_2 + 2);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(*piVar3 + 8));
  }
  else {
    iVar1 = FUN_00340694(param_1,*param_2,param_3);
  }
  if (-1 < iVar1) {
    return iVar1;
  }
LAB_002c2d9a:
  av_log(param_1,0x10,"thread_get_buffer() failed\n");
  return iVar1;
}
