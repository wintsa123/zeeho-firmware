// 功能：实现 pthread_cancel：处理相关业务逻辑；调用 FUN_420fee54、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT_42114330、LAB_420fc3ae，根据条件分支处理，包含循环遍历。
// 名称：pthread_cancel
// 地址：0x420fc318
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_cancel(pthread_t __th)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (*(int *)(__th + 0x68) < 1) {
    return 3;
  }
  FUN_420fee54();
  uVar6 = *(uint *)(__th + 0x84);
  uVar4 = uVar6 | 0xc;
  if (uVar6 != uVar4) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    puVar2 = (uint *)(__th + 0x84);
    do {
      puVar1 = DAT_42114330;
      if ((uVar4 & 0xffffffbb) == 10) {
        do {
          ExclusiveAccess(puVar2);
          bVar7 = *puVar2 == uVar6;
          if (!bVar7) goto LAB_420fc3ae;
          bVar7 = (bool)hasExclusiveAccess(puVar2);
        } while (!bVar7);
        *puVar2 = uVar6 | 4;
        DataMemoryBarrier(0x1b);
        bVar7 = true;
LAB_420fc3ae:
        if (bVar7) {
          uVar3 = __getpid();
          uVar4 = FUN_420ffc30(uVar3,*(undefined4 *)(__th + 0x68),0x20);
          if (uVar4 < 0xfffff001) {
            return 0;
          }
          return -uVar4;
        }
      }
      else {
        *(undefined4 *)(iVar5 + -0x4c0) = 1;
        *puVar1 = 1;
        DAT_42114338 = 1;
        do {
          ExclusiveAccess(puVar2);
          bVar7 = *puVar2 == uVar6;
          if (!bVar7) goto LAB_420fc378;
          bVar7 = (bool)hasExclusiveAccess(puVar2);
        } while (!bVar7);
        *puVar2 = uVar4;
        DataMemoryBarrier(0x1b);
        bVar7 = true;
LAB_420fc378:
        if (bVar7) {
          return 0;
        }
      }
      uVar6 = *(uint *)(__th + 0x84);
      uVar4 = uVar6 | 0xc;
    } while (uVar6 != uVar4);
  }
  return 0;
}
