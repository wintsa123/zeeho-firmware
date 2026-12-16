// 功能：实现 getaddrinfo_a：处理相关业务逻辑；调用 pthread_mutex_lock、FUN_00010ea4、pthread_mutex_unlock、getpid、FUN_00011134，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 DAT_000230c8，根据条件分支处理。
// 名称：getaddrinfo_a
// 地址：0x113bc
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

int getaddrinfo_a(int __mode,gaicb **__list,int __ent,sigevent *__sig)

{
  uint uVar1;
  int *piVar2;
  __pid_t _Var3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar10;
  int *piVar9;
  int iVar11;
  gaicb **ppgVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int aiStack_80 [2];
  sigevent *local_78;
  pthread_mutex_t *local_74;
  int local_70;
  int local_6c;
  sigevent sStack_68;

  aiStack_80[1] = __ent * 4;
  iVar4 = -(aiStack_80[1] + 7U & 0xfffffff8);
  piVar2 = (int *)((int)aiStack_80 + iVar4);
  local_70 = 0;
  if ((uint)__mode < 2) {
    local_78 = __sig;
    if (__sig == (sigevent *)0x0) {
      local_78 = &sStack_68;
      sStack_68.sigev_notify = 1;
    }
    local_74 = (pthread_mutex_t *)&DAT_000230c8;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
    if (__ent < 1) {
      iVar13 = 0;
    }
    else {
      ppgVar12 = __list + -1;
      iVar13 = 0;
      piVar7 = (int *)((int)aiStack_80 + aiStack_80[1] + iVar4);
      do {
        while (ppgVar12 = ppgVar12 + 1, *ppgVar12 == (gaicb *)0x0) {
          *piVar2 = 0;
          piVar2 = piVar2 + 1;
          if (piVar2 == piVar7) goto LAB_00011440;
        }
        iVar5 = FUN_00010ea4();
        *piVar2 = iVar5;
        if (iVar5 == 0) {
          iVar13 = -0xb;
        }
        else {
          local_70 = local_70 + 1;
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 != piVar7);
    }
LAB_00011440:
    if (local_70 == 0) {
      aiStack_80[1] = local_70;
      pthread_mutex_unlock(local_74);
      if (__mode == 1) {
        iVar4 = aiStack_80[1];
        if (local_78->sigev_notify == 0) {
          iVar4 = getpid();
        }
        FUN_00011134(local_78,iVar4);
      }
    }
    else {
      if (__mode == 0) {
        puVar6 = (undefined4 *)((int)aiStack_80 + __ent * -0x10 + iVar4);
        local_70 = __mode;
        if (0 < __ent) {
          iVar5 = aiStack_80[1] + iVar4;
          piVar2 = (int *)((int)aiStack_80 + iVar4);
          do {
            piVar7 = piVar2 + 1;
            iVar4 = *piVar2;
            if (iVar4 != 0) {
              uVar14 = *(undefined4 *)(iVar4 + 0xc);
              puVar6[2] = 0;
              puVar6[3] = 0;
              *puVar6 = uVar14;
              puVar6[1] = &local_70;
              local_70 = local_70 + 1;
              *(undefined4 **)(iVar4 + 0xc) = puVar6;
            }
            puVar6 = puVar6 + 4;
            piVar2 = piVar7;
          } while (piVar7 != (int *)((int)aiStack_80 + iVar5));
        }
        pthread_setcancelstate(1,&local_6c);
        while (iVar4 = local_70, local_70 != 0) {
          if (local_70 != 0) {
            pthread_mutex_unlock(local_74);
            while (uVar1 = FUN_000115e0(&local_70,0x80,iVar4,0), 0xfffff000 < uVar1) {
              if (uVar1 != 0xfffffff5) {
                if ((uVar1 == 0xfffffffc) || (uVar1 == 0xffffff92)) break;
                __libc_fatal("The futex facility returned an unexpected error code.\n");
              }
              iVar4 = local_70;
              if (local_70 == 0) break;
            }
            pthread_mutex_lock(local_74);
          }
        }
        pthread_setcancelstate(local_6c,(int *)0x0);
      }
      else {
        piVar2 = malloc(__ent * 0x10 + 0x44);
        if (piVar2 == (int *)0x0) {
          iVar13 = -3;
        }
        else {
          _Var3 = 0;
          if (local_78->sigev_notify == 0) {
            _Var3 = getpid();
          }
          local_70 = 0;
          if (0 < __ent) {
            piVar7 = piVar2;
            piVar9 = (int *)((int)aiStack_80 + iVar4);
            do {
              piVar10 = piVar9 + 1;
              iVar5 = *piVar9;
              if (iVar5 != 0) {
                iVar11 = *(int *)(iVar5 + 0xc);
                piVar7[0x13] = (int)(piVar2 + 1);
                piVar7[0x14] = _Var3;
                piVar7[0x11] = iVar11;
                piVar7[0x12] = (int)piVar2;
                local_70 = local_70 + 1;
                *(int **)(iVar5 + 0xc) = piVar7 + 0x11;
              }
              piVar7 = piVar7 + 4;
              piVar9 = piVar10;
            } while (piVar10 != (int *)((int)aiStack_80 + aiStack_80[1] + iVar4));
          }
          iVar4 = (local_78->sigev_value).sival_int;
          iVar5 = local_78->sigev_signo;
          iVar11 = local_78->sigev_notify;
          iVar8 = (local_78->_sigev_un)._pad[0];
          *piVar2 = local_70;
          piVar2[1] = iVar4;
          piVar2[2] = iVar5;
          piVar2[3] = iVar11;
          piVar2[4] = iVar8;
          iVar4 = (local_78->_sigev_un)._pad[2];
          iVar5 = (local_78->_sigev_un)._pad[3];
          iVar11 = (local_78->_sigev_un)._pad[4];
          piVar2[5] = (local_78->_sigev_un)._pad[1];
          piVar2[6] = iVar4;
          piVar2[7] = iVar5;
          piVar2[8] = iVar11;
          iVar4 = (local_78->_sigev_un)._pad[6];
          iVar5 = (local_78->_sigev_un)._pad[7];
          iVar11 = (local_78->_sigev_un)._pad[8];
          piVar2[9] = (local_78->_sigev_un)._pad[5];
          piVar2[10] = iVar4;
          piVar2[0xb] = iVar5;
          piVar2[0xc] = iVar11;
          iVar4 = (local_78->_sigev_un)._pad[10];
          iVar5 = (local_78->_sigev_un)._pad[0xb];
          iVar11 = (local_78->_sigev_un)._pad[0xc];
          piVar2[0xd] = (local_78->_sigev_un)._pad[9];
          piVar2[0xe] = iVar4;
          piVar2[0xf] = iVar5;
          piVar2[0x10] = iVar11;
        }
      }
      pthread_mutex_unlock(local_74);
    }
  }
  else {
    puVar6 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar13 = -0xb;
    *puVar6 = 0x16;
  }
  return iVar13;
}
