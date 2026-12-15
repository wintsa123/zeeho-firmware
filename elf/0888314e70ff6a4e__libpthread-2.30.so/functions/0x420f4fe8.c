// 功能：内部函数：中止执行流程或报告断言失败；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420fdabc、__clone，使用字符串 "*stopped_start"，并访问全局量 LAB_420f509e，根据条件分支处理。
// 名称：FUN_420f4fe8
// 地址：0x420f4fe8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int FUN_420f4fe8(int param_1,int param_2,char *param_3,undefined4 param_4,undefined1 *param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((param_2 == 0) || ((*(int *)(param_2 + 0x18) == 0 && (-1 < *(int *)(param_2 + 8) << 0x1e)))) {
    cVar1 = *param_3;
    *(char *)(param_1 + 0x20f) = cVar1;
    if (cVar1 != '\0') goto LAB_420f509e;
  }
  else {
    *param_3 = '\x01';
    *(undefined1 *)(param_1 + 0x20f) = 1;
LAB_420f509e:
    piVar5 = (int *)(param_1 + 0x214);
    do {
      ExclusiveAccess(piVar5);
      bVar6 = *piVar5 == 0;
      if (!bVar6) goto LAB_420f50b8;
      bVar6 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar6);
    *piVar5 = 1;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_420f50b8:
    if (!bVar6) {
      FUN_420fdabc();
    }
  }
  iVar2 = __clone(0x420f5c59,param_4,0x3d0f00,param_1,param_1 + 0x68,param_1 + 0x4c0,param_1 + 0x68)
  ;
  if (iVar2 == -1) {
    piVar5 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    return *piVar5;
  }
  *param_5 = 1;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x18) != 0) {
      if (*param_3 == '\0') {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*stopped_start","../sysdeps/unix/sysv/linux/createthread.c",0x77,
                      "create_thread");
      }
      uVar3 = FUN_420ffc30(*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_2 + 0x1c));
      if (0xfffff000 < uVar3) goto LAB_420f5082;
    }
    if (*(int *)(param_2 + 8) << 0x1e < 0) {
      if (*param_3 == '\0') {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*stopped_start","../sysdeps/unix/sysv/linux/createthread.c",0x8e,
                      "create_thread");
      }
      uVar3 = FUN_420ffc30(*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x228),
                           param_1 + 0x224);
      if (0xfffff000 < uVar3) {
LAB_420f5082:
        uVar4 = __getpid();
        FUN_420ffc30(uVar4,*(undefined4 *)(param_1 + 0x68),0x20);
        return -uVar3;
      }
    }
  }
  return 0;
}
