// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、CsrFileOpen、CsrFileSeek、memset、CsrFileRead，使用字符串 "sc_db.db"，并访问全局量 DAT_004833e8，根据条件分支处理。
// 名称：FUN_00292830
// 地址：0x292830
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00292830(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_f0;
  int local_ec;
  int local_e8;
  uint local_e4;
  int local_2c;

  local_2c = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004833e8);
  iVar1 = CsrFileOpen(&local_f0,"sc_db.db",2,3);
  if (iVar1 == 0) {
    iVar1 = CsrFileSeek(local_f0,4,0);
    if (iVar1 == 0) {
      iVar3 = 1;
      iVar1 = -1;
      while( true ) {
        iVar4 = iVar3 + -1;
        memset(&local_e8,0,0xbc);
        iVar2 = CsrFileRead(&local_e8,0xbc,local_f0,&local_ec);
        if ((iVar2 != 0) || (local_ec != 0xbc)) break;
        if ((local_e8 == *param_1) && ((local_e4 & 0xffff00ff) == (param_1[1] & 0xffff00ffU)))
        goto LAB_002928dc;
        if (iVar1 == -1 && param_2 == 0) {
          if (local_e8 == 0) {
            iVar1 = iVar4;
            if ((local_e4 & 0xffff00ff) != 0) {
              iVar1 = -1;
            }
          }
          else {
            iVar1 = -1;
          }
        }
        iVar3 = iVar3 + 1;
      }
      if (iVar1 != -1 || param_2 != 0) {
        iVar4 = iVar1;
      }
LAB_002928dc:
      CsrFileClose(local_f0);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004833e8);
      goto LAB_002928ec;
    }
    CsrFileClose(local_f0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004833e8);
  iVar4 = -1;
LAB_002928ec:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}
