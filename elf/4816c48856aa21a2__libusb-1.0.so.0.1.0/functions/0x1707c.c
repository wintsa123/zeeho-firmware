// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00013230、pthread_mutex_lock、pthread_mutex_unlock、FUN_00015d40、free，使用字符串 "usbi_remove_pollfd"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001707c
// 地址：0x1707c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001707c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  int *piVar4;

  __mutex = (pthread_mutex_t *)(param_1 + 0x108);
  FUN_00013230(0,4,"usbi_remove_pollfd","remove fd %d",param_2);
  pthread_mutex_lock(__mutex);
  piVar2 = *(int **)(param_1 + 300);
  while( true ) {
    if ((int *)(param_1 + 0x128) == piVar2) {
      FUN_00013230(0,4,"usbi_remove_pollfd","couldn\'t find fd %d to remove",param_2);
      pthread_mutex_unlock(__mutex);
      return;
    }
    if (piVar2[-2] == param_2) break;
    piVar2 = (int *)piVar2[1];
  }
  piVar4 = (int *)piVar2[1];
  iVar1 = *piVar2;
  iVar3 = *(int *)(param_1 + 0x134);
  *piVar4 = iVar1;
  *(int **)(iVar1 + 4) = piVar4;
  *piVar2 = 0;
  piVar2[1] = 0;
  *(int *)(param_1 + 0x134) = iVar3 + -1;
  FUN_00015d40(param_1);
  pthread_mutex_unlock(__mutex);
  free(piVar2 + -2);
  if (*(code **)(param_1 + 0x98) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00017108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_2,*(undefined4 *)(param_1 + 0x9c));
  return;
}
