// 功能：实现 CsrBtScDbWrite：设置、写入或发送数据；调用 FUN_00292740、ap_is_log_enable、get_log_level、__android_log_print、write_linkkey，使用字符串 "GocBtScDbWrite"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScDbWrite
// 地址：0x292d48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDbWrite(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_24;
  int local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  FUN_00292740();
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"GocBtScDbWrite");
  }
  write_linkkey(param_2,param_2);
  CsrBtScDbPrint(param_2);
  iVar1 = FUN_00292830(param_1,0);
  if (iVar1 == -1) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
      uVar3 = 5;
      iVar1 = 0;
    }
    else {
      uVar3 = 5;
      iVar1 = 0;
      __android_log_print(4,&DAT_002fd634,"GocBtScDbFileGetPosition err");
    }
  }
  else {
    uVar3 = 4;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004833e8);
  iVar2 = CsrFileOpen(&local_24,"sc_db.db",uVar3,3);
  if (iVar2 == 0) {
    iVar1 = CsrFileSeek(local_24,iVar1 * 0xbc + 4,0);
    if (((iVar1 != 0) && (iVar1 = ap_is_log_enable(), iVar1 != 0)) &&
       (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"GocBtScDbWrite seek err");
    }
    iVar1 = CsrFileWrite(param_2,0xbc,local_24,&local_20);
    if (((iVar1 != 0) || (local_20 != 0xbc)) &&
       ((iVar1 = ap_is_log_enable(), iVar1 != 0 && (iVar1 = get_log_level(), 0 < iVar1)))) {
      __android_log_print(6,&DAT_002fd634,"GocBtScDbWrite write err");
    }
    CsrFileFlush(local_24);
    CsrFileClose(local_24);
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"GocBtScDbWrite err");
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004833e8);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
