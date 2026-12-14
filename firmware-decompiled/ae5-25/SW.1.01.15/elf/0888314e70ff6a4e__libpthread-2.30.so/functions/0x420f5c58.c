// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、__ctype_init、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 DAT_4211432c，根据条件分支处理。
// 名称：FUN_420f5c58
// 地址：0x420f5c58
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420f5c58(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_r2;
  uint *puVar7;
  undefined4 extraout_r3;
  __jmp_buf_tag *p_Var8;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar12;
  undefined1 auStack_134 [16];
  int local_124;
  __jmp_buf_tag local_120;
  undefined4 local_18;
  undefined4 uStack_14;

  piVar5 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar5 = param_1 + 0x2b4;
  local_124 = param_1;
  __ctype_init();
  piVar5 = (int *)(param_1 + 0x218);
  do {
    ExclusiveAccess(piVar5);
    iVar6 = *piVar5;
    bVar11 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar11);
  *piVar5 = 0;
  DataMemoryBarrier(0x1b);
  if (((iVar6 == -2) && (uVar3 = FUN_420ffc30(piVar5,0x81,1), 0xfffff000 < uVar3)) &&
     ((uVar3 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
    __libc_fatal("The futex facility returned an unexpected error code.\n");
  }
  if (-1 < DAT_4211432c) {
    FUN_420ffc30(local_124 + 0x70,0xc);
  }
  if (*(int *)(local_124 + 0x210) << 0x1d < 0) {
    p_Var8 = (__jmp_buf_tag *)(local_120.__saved_mask.__val + 0x19);
    do {
      p_Var8 = (__jmp_buf_tag *)(p_Var8[-1].__saved_mask.__val + 0x1f);
      p_Var8->__jmpbuf[0] = 0;
    } while (p_Var8 != &local_120);
    local_120.__jmpbuf[0] = local_120.__jmpbuf[0] | 0x80000000;
    FUN_420ffc30(1,&local_120,0,8);
  }
  iVar6 = _setjmp(&local_120);
  local_18 = 0;
  uStack_14 = 0;
  if (iVar6 == 0) {
    *(__jmp_buf_tag **)(local_124 + 0x80) = &local_120;
    if (*(char *)(local_124 + 0x20f) != '\0') {
      uVar2 = FUN_420fd9d0();
      piVar5 = (int *)(local_124 + 0x214);
      do {
        ExclusiveAccess(piVar5);
        bVar11 = *piVar5 == 0;
        if (!bVar11) goto LAB_420f5dc4;
        bVar11 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar11);
      *piVar5 = 1;
      DataMemoryBarrier(0x1b);
      bVar11 = true;
LAB_420f5dc4:
      if (!bVar11) {
        FUN_420fdabc(piVar5);
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        bVar11 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar11);
      *piVar5 = 0;
      if (1 < iVar6) {
        FUN_420ffc30(piVar5,0x81,1);
      }
      FUN_420fda40(uVar2);
    }
    uVar2 = (**(code **)(local_124 + 0x22c))(*(undefined4 *)(local_124 + 0x230));
    *(undefined4 *)(local_124 + 0x220) = uVar2;
  }
  __call_tls_dtors();
  FUN_420f5b4c();
  __libc_thread_freeres();
  iVar6 = DAT_421122b4 + -1;
  do {
    ExclusiveAccess(0x421122b4);
    bVar11 = (bool)hasExclusiveAccess(0x421122b4);
  } while (!bVar11);
  DataMemoryBarrier(0x1b);
  if (DAT_421122b4 == 1) {
    DAT_421122b4 = iVar6;
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  DAT_421122b4 = iVar6;
  if ((*(char *)(local_124 + 0x20d) != '\0') &&
     ((int)((DAT_421142f0 | *(uint *)(local_124 + 0x234)) << 0x17) < 0)) {
    if (*(int *)(local_124 + 0x244) == 0) {
      *(int *)(local_124 + 0x240) = local_124;
      *(undefined4 *)(local_124 + 0x23c) = 9;
      do {
        iVar6 = DAT_421142f8;
        *(int *)(local_124 + 0x244) = DAT_421142f8;
        do {
          ExclusiveAccess(0x421142f8);
          bVar11 = DAT_421142f8 == iVar6;
          if (!bVar11) goto LAB_420f5ec8;
          bVar11 = (bool)hasExclusiveAccess(0x421142f8);
        } while (!bVar11);
        DAT_421142f8 = local_124;
        DataMemoryBarrier(0x1b);
        bVar11 = true;
LAB_420f5ec8:
      } while (!bVar11);
    }
    FUN_420f4ed0();
  }
  puVar7 = (uint *)(local_124 + 0x84);
  do {
    do {
      ExclusiveAccess(puVar7);
      bVar11 = *puVar7 == *(uint *)(local_124 + 0x84);
      if (!bVar11) goto LAB_420f5d4a;
      bVar11 = (bool)hasExclusiveAccess(puVar7);
    } while (!bVar11);
    *puVar7 = *(uint *)(local_124 + 0x84) | 0x10;
    DataMemoryBarrier(0x1b);
    bVar11 = true;
LAB_420f5d4a:
    if (bVar11) {
      if (DAT_4211432c < 0) {
        puVar1 = (undefined4 *)(local_124 + 0x70);
        if (puVar1 != (undefined4 *)*puVar1) {
          uVar4 = 0;
          uVar2 = 1;
          puVar9 = (undefined4 *)*puVar1;
          do {
            puVar10 = (undefined4 *)*puVar9;
            puVar7 = puVar9 + -5;
            *puVar9 = uVar4;
            do {
              do {
                ExclusiveAccess(puVar7);
                bVar11 = *puVar7 == puVar9[-5];
                if (!bVar11) goto LAB_420f5f40;
                bVar11 = (bool)hasExclusiveAccess(puVar7);
              } while (!bVar11);
              *puVar7 = puVar9[-5] | 0x40000000;
              DataMemoryBarrier(0x1b);
              bVar11 = true;
LAB_420f5f40:
            } while (!bVar11);
            uVar3 = FUN_420ffc30(puVar7,uVar2);
            if ((0xfffff000 < uVar3) && ((uVar3 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
              __libc_fatal("The futex facility returned an unexpected error code.\n");
            }
            uVar2 = extraout_r2;
            uVar4 = extraout_r3_01;
            puVar9 = puVar10;
          } while (puVar1 != puVar10);
        }
      }
      iVar6 = __getpagesize();
      uVar3 = -iVar6 & (uint)(auStack_134 + -*(int *)(local_124 + 0x2a0));
      if (*(uint *)(local_124 + 0x2a4) <= uVar3) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("freesize < size","allocatestack.c",0x185,"advise_stack_range");
      }
      if (0x4000 < uVar3) {
        __madvise(*(int *)(local_124 + 0x2a0),uVar3 - 0x4000,4);
      }
      if (*(int *)(local_124 + 0x21c) == local_124) {
        FUN_420f5c0c(local_124);
      }
      else if (*(int *)(local_124 + 0x84) << 0x19 < 0) {
        uVar4 = 0x80;
        iVar6 = local_124 + 0x218;
        uVar2 = 0;
        do {
          uVar12 = FUN_420ffc30(iVar6,uVar4,uVar2);
          uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
          uVar3 = (uint)uVar12;
          if (((0xfffff000 < uVar3) && (uVar3 != 0xfffffff5)) && (uVar3 != 0xfffffffc)) {
                    /* WARNING: Subroutine does not return */
            __libc_fatal("The futex facility returned an unexpected error code.\n");
          }
          uVar2 = extraout_r3_00;
        } while ((*(uint *)(local_124 + 0x84) & 0x40) != 0);
        *(undefined4 *)(local_124 + 0x218) = 0;
      }
      uVar2 = 0;
      do {
        FUN_420ffc30(uVar2);
        uVar2 = extraout_r3;
      } while( true );
    }
  } while( true );
}
