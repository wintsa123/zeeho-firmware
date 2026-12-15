// 功能：实现 CsrBtScDbRemove：清理、释放相关资源或注销对象；调用 FUN_00292740、FUN_00292830、pthread_mutex_lock、CsrFileOpen、memset，使用字符串 "sc_db.db"，并访问全局量 DAT_004833e8，根据条件分支处理。
// 名称：CsrBtScDbRemove
// 地址：0x292ecc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDbRemove(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_e0;
  undefined1 auStack_dc [4];
  undefined1 auStack_d8 [188];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_00292740();
  if ((iVar1 != 0) && (iVar1 = FUN_00292830(param_1,1), iVar1 != -1)) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_004833e8);
    iVar2 = CsrFileOpen(&local_e0,"sc_db.db",4,3);
    if (iVar2 == 0) {
      memset(auStack_d8,0,0xbc);
      CsrFileSeek(local_e0,iVar1 * 0xbc + 4,0);
      CsrFileWrite(auStack_d8,0xbc,local_e0,auStack_dc);
      CsrFileFlush(local_e0);
      CsrFileClose(local_e0);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004833e8);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
