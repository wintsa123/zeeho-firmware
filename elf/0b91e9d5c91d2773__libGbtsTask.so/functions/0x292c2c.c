// 功能：实现 CsrBtScDbRead：查询、读取或获取所需数据；调用 FUN_00292740、ap_is_log_enable、get_log_level、__errno_location、strerror，使用字符串 "db version err %s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScDbRead
// 地址：0x292c2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDbRead(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 local_24;
  int local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_00292740();
  if (iVar1 == 0) {
    iVar1 = ap_is_log_enable();
    uVar4 = 0;
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,&DAT_002fd634,"db version err %s",pcVar3);
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_004833e8);
    iVar1 = CsrFileOpen(&local_24,"sc_db.db",2,3);
    if (iVar1 == 0) {
      iVar1 = CsrFileSeek(local_24,4,0);
      if (iVar1 == 0) {
        do {
          iVar1 = CsrFileRead(param_2,0xbc,local_24,&local_20);
          if ((iVar1 != 0) || (local_20 != 0xbc)) break;
          iVar1 = CsrBtBdAddrEq(param_2,param_1);
          if (iVar1 != 0) {
            uVar4 = 1;
            CsrFileClose(local_24);
            CsrBtScDbPrint(param_2);
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_004833e8);
            goto LAB_00292c4e;
          }
        } while (local_20 == 0xbc);
        CsrFileClose(local_24);
      }
      else {
        CsrFileClose(local_24);
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
          __android_log_print(6,&DAT_002fd634,"GocBtScDbRead seek err 0");
        }
      }
    }
    uVar4 = 0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004833e8);
  }
LAB_00292c4e:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
