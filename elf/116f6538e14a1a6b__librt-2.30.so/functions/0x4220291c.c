// 功能：实现 lio_listio64：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、pthread_mutex_lock、FUN_422020ac、pthread_mutex_unlock、FUN_42202c58，使用字符串 "requests[cnt] == NULL || list[cnt] != NULL"，并访问全局量 DAT_42215174，根据条件分支处理。
// 名称：lio_listio64
// 地址：0x4220291c
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int lio_listio64(int __mode,aiocb64 **__list,int __nent,sigevent *__sig)

{
  aiocb64 *paVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  aiocb64 **ppaVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int *extraout_r12;
  int *extraout_r12_00;
  sigevent **ppsVar12;
  int *piVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_7c;
  sigevent *local_78;
  int *local_74;
  int local_70;
  int local_6c;
  sigevent sStack_68;

  if (1 < (uint)__mode) {
    puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar5 = 0x16;
    return -1;
  }
  ppsVar12 = &local_78;
  iVar8 = -(__nent * 4 + 7U & 0xfffffff8);
  piVar3 = (int *)((int)&sStack_68 + iVar8 + -0x10);
  local_70 = 0;
  local_6c = 0;
  if (__sig == (sigevent *)0x0) {
    __sig = &sStack_68;
    sStack_68.sigev_notify = 1;
  }
  piVar13 = (int *)0x42202959;
  paVar1 = (aiocb64 *)pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  piVar9 = extraout_r12;
  if (0 < __nent) {
    ppaVar7 = __list + -1;
    local_78 = __sig;
    local_74 = (int *)((int)&sStack_68 + __nent * 4 + iVar8 + -0x10);
    do {
      while( true ) {
        ppaVar7 = ppaVar7 + 1;
        paVar1 = *ppaVar7;
        if ((paVar1 != (aiocb64 *)0x0) && (paVar1->aio_lio_opcode != 2)) break;
        *piVar3 = 0;
        piVar3 = piVar3 + 1;
        if (piVar3 == local_74) goto LAB_422029aa;
      }
      piVar13 = (int *)0x42202977;
      paVar1 = (aiocb64 *)FUN_422020ac(paVar1,paVar1->aio_lio_opcode | 0x80);
      *piVar3 = (int)paVar1;
      if (paVar1 == (aiocb64 *)0x0) {
        local_6c = -1;
      }
      else {
        local_70 = local_70 + 1;
      }
      piVar3 = piVar3 + 1;
      piVar9 = extraout_r12_00;
    } while (piVar3 != local_74);
LAB_422029aa:
    __sig = local_78;
  }
  if (local_70 == 0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
    if (__mode == 1) {
      FUN_42202c58(__sig);
    }
  }
  else {
    if (__mode == 0) {
      puVar5 = (undefined4 *)((int)&sStack_68 + __nent * -0x10 + iVar8 + -0x10);
      if (0 < __nent) {
        ppsVar12 = (sigevent **)&iStack_7c;
        piVar13 = &local_6c;
        piVar9 = &local_70;
        paVar1 = (aiocb64 *)0x0;
      }
      piVar3 = (int *)((int)ppsVar12 + iVar8);
      local_70 = __mode;
      iVar8 = 0;
      if (0 < __nent) {
        do {
          piVar3 = piVar3 + 1;
          iVar4 = *piVar3;
          if (iVar4 != 0) {
            if (__list[iVar8] == (aiocb64 *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("requests[cnt] == NULL || list[cnt] != NULL",
                            "../sysdeps/pthread/lio_listio.c",0x7d,"lio_listio_internal");
            }
            if (__list[iVar8]->aio_lio_opcode != 2) {
              uVar10 = *(undefined4 *)(iVar4 + 0x18);
              puVar5[2] = piVar9;
              puVar5[3] = paVar1;
              *puVar5 = uVar10;
              puVar5[1] = piVar13;
              local_70 = local_70 + 1;
              *(undefined4 **)(iVar4 + 0x18) = puVar5;
            }
          }
          iVar8 = iVar8 + 1;
          puVar5 = puVar5 + 4;
        } while (__nent != iVar8);
      }
      iVar4 = local_70;
      iVar8 = local_6c;
      if (local_70 != 0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
        while (uVar2 = FUN_42203790(&local_70,0x80,iVar4,0), 0xfffff000 < uVar2) {
          if (uVar2 != 0xfffffff5) {
            if (uVar2 == 0xfffffffc) {
              local_6c = 4;
            }
            else {
              if (uVar2 != 0xffffff92) {
                    /* WARNING: Subroutine does not return */
                __libc_fatal("The futex facility returned an unexpected error code.\n");
              }
              local_6c = 0xb;
            }
            break;
          }
          iVar4 = local_70;
          if (local_70 == 0) break;
        }
        pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
        iVar8 = local_6c;
      }
      local_6c = iVar8;
      if (iVar8 != 0) {
        piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        if (iVar8 != 4) {
          iVar8 = 5;
        }
        local_6c = -1;
        *piVar3 = iVar8;
      }
    }
    else {
      piVar3 = malloc(__nent * 0x10 + 0x44);
      if (piVar3 == (int *)0x0) {
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        local_6c = -1;
        *puVar5 = 0xb;
      }
      else {
        iVar4 = 0;
        local_70 = 0;
        if (0 < __nent) {
          piVar9 = (int *)((int)&sStack_68 + iVar8 + -0x14);
          piVar13 = piVar3 + 0x11;
          do {
            piVar9 = piVar9 + 1;
            iVar8 = *piVar9;
            if (iVar8 != 0) {
              if (__list[iVar4] == (aiocb64 *)0x0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("requests[cnt] == NULL || list[cnt] != NULL",
                              "../sysdeps/pthread/lio_listio.c",0xbb,"lio_listio_internal");
              }
              if (__list[iVar4]->aio_lio_opcode != 2) {
                iVar11 = *(int *)(iVar8 + 0x18);
                piVar13[2] = (int)piVar3;
                piVar13[3] = (int)(piVar3 + 1);
                *piVar13 = iVar11;
                piVar13[1] = 0;
                local_70 = local_70 + 1;
                *(int **)(iVar8 + 0x18) = piVar13;
              }
            }
            iVar4 = iVar4 + 1;
            piVar13 = piVar13 + 4;
          } while (__nent != iVar4);
        }
        iVar8 = (__sig->sigev_value).sival_int;
        iVar4 = __sig->sigev_signo;
        iVar11 = __sig->sigev_notify;
        iVar6 = (__sig->_sigev_un)._pad[0];
        *piVar3 = local_70;
        piVar3[1] = iVar8;
        piVar3[2] = iVar4;
        piVar3[3] = iVar11;
        piVar3[4] = iVar6;
        iVar8 = (__sig->_sigev_un)._pad[2];
        iVar4 = (__sig->_sigev_un)._pad[3];
        iVar11 = (__sig->_sigev_un)._pad[4];
        piVar3[5] = (__sig->_sigev_un)._pad[1];
        piVar3[6] = iVar8;
        piVar3[7] = iVar4;
        piVar3[8] = iVar11;
        iVar8 = (__sig->_sigev_un)._pad[6];
        iVar4 = (__sig->_sigev_un)._pad[7];
        iVar11 = (__sig->_sigev_un)._pad[8];
        piVar3[9] = (__sig->_sigev_un)._pad[5];
        piVar3[10] = iVar8;
        piVar3[0xb] = iVar4;
        piVar3[0xc] = iVar11;
        iVar8 = (__sig->_sigev_un)._pad[10];
        iVar4 = (__sig->_sigev_un)._pad[0xb];
        iVar11 = (__sig->_sigev_un)._pad[0xc];
        piVar3[0xd] = (__sig->_sigev_un)._pad[9];
        piVar3[0xe] = iVar8;
        piVar3[0xf] = iVar4;
        piVar3[0x10] = iVar11;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
  }
  return local_6c;
}
