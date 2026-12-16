// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 shmdt、FUN_414dabe4、FUN_414f8bc8、__errno_location、FUN_415baaec，使用字符串 "QSharedMemory::detach"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415ba978
// 地址：0x415ba978
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415ba978(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  __key_t _Var5;
  undefined1 auStack_78 [4];
  undefined4 local_74;
  undefined4 uStack_70;
  shmid_ds local_6c;

  iVar1 = shmdt(*(void **)(param_1 + 0x40));
  if (iVar1 == -1) {
    FUN_414dabe4(&local_6c,"QSharedMemory::detach");
    FUN_414f8bc8(auStack_78,local_6c.shm_perm.__key,local_6c.shm_perm.uid);
    piVar2 = __errno_location();
    if (*piVar2 == 0x16) {
      FUN_415baaec(&local_74,"%1: not attached",0,0xffffffff);
      QString::arg(&local_6c,&local_74,auStack_78,0,0x20);
      _Var5 = *(__key_t *)(param_1 + 0x54);
      *(__key_t *)(param_1 + 0x54) = local_6c.shm_perm.__key;
      local_6c.shm_perm.__key = _Var5;
      FUN_414d7bdc(&local_6c);
      FUN_414d7bdc(&local_74);
      *(undefined4 *)(param_1 + 0x50) = 5;
    }
    else {
      FUN_415ba354(param_1,auStack_78);
    }
    FUN_414d7bdc(auStack_78);
    return 0;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  iVar1 = shmget(*(key_t *)(param_1 + 0x60),0,0x100);
  *(undefined4 *)(param_1 + 0x60) = 0;
  iVar3 = shmctl(iVar1,2,&local_6c);
  if (iVar3 == 0) {
    if (local_6c.shm_nattch != 0) {
      return 1;
    }
    iVar1 = shmctl(iVar1,0,&local_6c);
    if (iVar1 != -1) {
      uVar4 = QFile::remove((QString *)(param_1 + 0x4c));
      return uVar4;
    }
    FUN_414dabe4(&local_74,"QSharedMemory::remove");
    FUN_414f8bc8(auStack_78,local_74,uStack_70);
    FUN_415ba354(param_1,auStack_78);
    FUN_414d7bdc(auStack_78);
  }
  piVar2 = __errno_location();
  return (uint)(*piVar2 == 0x16);
}
