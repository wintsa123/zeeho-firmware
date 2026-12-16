// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、__pthread_unwind，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_4220399c，根据条件分支处理。
// 名称：FUN_4220396c
// 地址：0x4220396c
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_4220396c(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 in_r3;
  int iVar5;
  uint *puVar6;
  undefined4 extraout_r3;
  uint uVar7;
  int iVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar10;
  undefined4 uVar11;

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar8 = iVar5 + -0x4c0;
  puVar6 = (uint *)(iVar5 + -0x43c);
  uVar3 = *(uint *)(iVar5 + -0x43c);
  do {
    uVar1 = uVar3 | 2;
    if (uVar3 == uVar1) {
      return uVar1;
    }
    do {
      ExclusiveAccess(puVar6);
      uVar7 = *puVar6;
      if (uVar7 != uVar3) goto LAB_4220399c;
      bVar9 = (bool)hasExclusiveAccess(puVar6);
    } while (!bVar9);
    *puVar6 = uVar1;
    DataMemoryBarrier(0x1b);
LAB_4220399c:
    if (uVar3 == uVar7) {
      if ((uVar3 & 0xffffffbb | 2) != 10) {
        return uVar7;
      }
      *(undefined4 *)(iVar5 + -0x2a0) = 0xffffffff;
      do {
        uVar3 = *puVar6;
        do {
          ExclusiveAccess(puVar6);
          bVar9 = *puVar6 == uVar3;
          if (!bVar9) goto LAB_422039d2;
          bVar9 = (bool)hasExclusiveAccess(puVar6);
          if (bVar9) {
            *puVar6 = uVar3 | 0x10;
          }
          uVar7 = (uint)!bVar9;
        } while (uVar7 != 0);
        DataMemoryBarrier(0x1b);
        bVar9 = true;
LAB_422039d2:
      } while (!bVar9);
      uVar3 = __pthread_unwind(*(undefined4 *)(iVar5 + -0x440));
      if ((int)(uVar3 << 0x1e) < 0) {
        return uVar3;
      }
      uVar11 = 0x422039dd;
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      puVar6 = (uint *)(iVar5 + -0x43c);
      uVar1 = *(uint *)(iVar5 + -0x43c);
      do {
        uVar4 = uVar1 & 0xfffffffd;
        do {
          ExclusiveAccess(puVar6);
          uVar2 = *puVar6;
          if (uVar2 != uVar1) goto LAB_42203a0a;
          bVar9 = (bool)hasExclusiveAccess(puVar6);
          if (bVar9) {
            *puVar6 = uVar4;
          }
          uVar3 = (uint)!bVar9;
        } while (uVar3 != 0);
        DataMemoryBarrier(0x1b);
LAB_42203a0a:
        if (uVar1 == uVar2) {
          uVar10 = extraout_r3;
          if ((uVar1 & 0xc) != 4) {
            return uVar3;
          }
          while (((uVar3 = FUN_42203790(puVar6,0x80,uVar4,0,uVar10,uVar7,iVar8,uVar11,in_r3),
                  uVar3 < 0xfffff001 || (uVar3 == 0xfffffff5)) ||
                 (bVar9 = uVar3 == 0xfffffffc, uVar3 = 0, bVar9))) {
            uVar4 = *(uint *)(iVar5 + -0x43c);
            if ((uVar4 & 0xc) != 4) {
              return uVar3;
            }
          }
                    /* WARNING: Subroutine does not return */
          __libc_fatal("The futex facility returned an unexpected error code.\n");
        }
        uVar1 = uVar2;
      } while( true );
    }
    uVar3 = uVar7;
  } while( true );
}
