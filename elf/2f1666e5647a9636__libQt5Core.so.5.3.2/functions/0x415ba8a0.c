// 功能：内部函数：作为内部辅助例程执行数据处理；调用 shmget、FUN_414dabe4、QSharedMemory::attach、FUN_414f8bc8、FUN_415ba354，使用字符串 "QSharedMemory::attach (shmget)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415ba8a0
// 地址：0x415ba8a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415ba8a0(int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  int __shmflg;
  undefined4 *puVar3;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  shmid_ds local_6c;

  puVar3 = &uStack_78;
  if (param_2 == 0) {
    iVar2 = 0x100;
  }
  else {
    iVar2 = 0x180;
  }
  iVar2 = shmget(*(key_t *)(param_1 + 0x60),0,iVar2);
  if (iVar2 == -1) {
    puVar3 = &local_74;
    FUN_414dabe4(&local_6c,"QSharedMemory::attach (shmget)");
    FUN_414f8bc8(puVar3,local_6c.shm_perm.__key,local_6c.shm_perm.uid);
    FUN_415ba354(param_1,puVar3);
  }
  else {
    if (param_2 == 0) {
      __shmflg = 0x1000;
    }
    else {
      __shmflg = 0;
    }
    pvVar1 = shmat(iVar2,(void *)0x0,__shmflg);
    *(void **)(param_1 + 0x40) = pvVar1;
    if (pvVar1 == (void *)0xffffffff) {
      puVar3 = &local_74;
      *(undefined4 *)(param_1 + 0x40) = 0;
      FUN_414dabe4(&local_6c,"QSharedMemory::attach (shmat)");
      FUN_414f8bc8(puVar3,local_6c.shm_perm.__key,local_6c.shm_perm.uid);
      FUN_415ba354(param_1,puVar3);
    }
    else {
      iVar2 = shmctl(iVar2,2,&local_6c);
      if (iVar2 == 0) {
        *(size_t *)(param_1 + 0x44) = local_6c.shm_segsz;
        return 1;
      }
      FUN_414dabe4(&local_74,"QSharedMemory::attach (shmctl)");
      FUN_414f8bc8(&uStack_78,local_74,uStack_70);
      FUN_415ba354(param_1,&uStack_78);
    }
  }
  FUN_414d7bdc(puVar3);
  return 0;
}
