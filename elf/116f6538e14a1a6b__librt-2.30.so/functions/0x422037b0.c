// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、sigemptyset、FUN_42203790、FUN_4220396c、FUN_422039dc，操作全局量 LAB_422037e2、DAT_42215224，根据条件分支处理，包含循环遍历。
// 名称：FUN_422037b0
// 地址：0x422037b0
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_422037b0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *__arg;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  pthread_t pStack_12c;
  sigset_t local_128;
  undefined1 auStack_a8 [8];
  int local_a0;
  int local_94;

  piVar5 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  sigemptyset(&local_128);
  local_128.__val[0] = local_128.__val[0] | 0x80000000;
LAB_422037e2:
  if (piVar5[-0x130] == 0) {
    uVar2 = FUN_42203790(&local_128,auStack_a8,0,8);
    if (0xfffff000 < uVar2) {
      *piVar5 = -uVar2;
      goto LAB_422037e2;
    }
  }
  else {
    uVar3 = FUN_4220396c();
    uVar2 = FUN_42203790(&local_128,auStack_a8,0,8);
    if (0xfffff000 < uVar2) {
      *piVar5 = -uVar2;
      FUN_422039dc(uVar3);
      goto LAB_422037e2;
    }
    FUN_422039dc(uVar3);
  }
  iVar1 = local_94;
  if (0 < (int)uVar2) {
    if (local_a0 == -2) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_42215224);
      for (iVar4 = DAT_42215244; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x34)) {
        if (iVar1 == iVar4) {
          __arg = malloc(8);
          if (__arg != (undefined4 *)0x0) {
            uVar3 = *(undefined4 *)(iVar1 + 8);
            __arg[1] = *(undefined4 *)(iVar1 + 0xc);
            *__arg = uVar3;
            pthread_create(&pStack_12c,(pthread_attr_t *)(iVar1 + 0x10),FUN_422038ac + 1,__arg);
          }
          break;
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215224);
    }
    else if (local_a0 == -6) {
                    /* WARNING: Subroutine does not return */
      pthread_exit((void *)0x0);
    }
  }
  goto LAB_422037e2;
}
