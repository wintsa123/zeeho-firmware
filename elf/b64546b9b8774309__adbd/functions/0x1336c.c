// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、handle_packet，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_0001336c
// 地址：0x1336c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001336c(void *param_1,int param_2)

{
  FILE *pFVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  void *__ptr;
  int *piVar5;
  uint uVar6;
  code *pcVar7;
  undefined4 uVar8;
  bool bVar9;

  if (DAT_000e6488 << 0x1f < 0) {
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","adb.c","handle_packet");
    *piVar5 = iVar3;
    fprintf(stderr,"handle_packet() %c%c%c%c\n",*(uchar *)((int)param_1 + 0xc),
            *(uchar *)((int)param_1 + 0xd),*(uchar *)((int)param_1 + 0xe),
            *(uchar *)((int)param_1 + 0xf));
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar5 = iVar3;
    uVar6 = *(uint *)((int)param_1 + 0xc);
    bVar9 = false;
    if (uVar6 != 0x48545541) goto LAB_00013396;
LAB_00013508:
    iVar3 = DAT_000e6488;
    iVar4 = *(int *)((int)param_1 + 0x10);
    if (iVar4 == 1) {
      *(undefined4 *)(param_2 + 0x84) = 0;
      if (iVar3 << 0x1f < 0) {
        piVar5 = __errno_location();
        iVar3 = *piVar5;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","adb.c","send_auth_publickey");
        pFVar1 = stderr;
        *piVar5 = iVar3;
        fwrite("Calling send_auth_publickey\n",1,0x1c,pFVar1);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar5 = iVar3;
      }
      __ptr = (void *)FUN_00012ba0();
      if (DAT_000e6488 << 0x1f < 0) {
        piVar5 = __errno_location();
        iVar3 = *piVar5;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","adb.c","send_auth_publickey");
        pFVar1 = stderr;
        *piVar5 = iVar3;
        fwrite("Failed to get user public key\n",1,0x1e,pFVar1);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar5 = iVar3;
      }
      free(__ptr);
      goto LAB_000133ba;
    }
    if (iVar4 != 2) {
      if (iVar4 == 3) {
        FUN_00018218((int)param_1 + 0x24,*(undefined4 *)((int)param_1 + 0x18),param_2);
      }
      goto LAB_000133ba;
    }
    iVar3 = FUN_000181d8(param_2 + 0x88,(int)param_1 + 0x24,*(undefined4 *)((int)param_1 + 0x18));
    if (iVar3 != 0) {
      FUN_00012ef8(param_2);
      FUN_00012bd0(param_2);
      *(undefined4 *)(param_2 + 0xb8) = 0;
      goto LAB_000133ba;
    }
    uVar6 = *(uint *)(param_2 + 0xb8);
    *(uint *)(param_2 + 0xb8) = uVar6 + 1;
    if (10 < uVar6) {
      usleep(1000000);
    }
  }
  else {
    uVar6 = *(uint *)((int)param_1 + 0xc);
    bVar9 = uVar6 == 0x48545541;
    if (bVar9) goto LAB_00013508;
LAB_00013396:
    if (uVar6 < 0x48545541 || bVar9) {
      if (uVar6 != 0x45534c43) {
        if (uVar6 == 0x45545257) {
          if ((*(int *)(param_2 + 0x48) == 0) ||
             (iVar3 = FUN_00019750(*(undefined4 *)((int)param_1 + 0x14)), iVar3 == 0))
          goto LAB_000133ba;
          pcVar7 = *(code **)(iVar3 + 0x40);
          *(undefined4 *)((int)param_1 + 4) = *(undefined4 *)((int)param_1 + 0x18);
          uVar8 = *(undefined4 *)((int)param_1 + 0x10);
          iVar4 = (*pcVar7)(iVar3,param_1);
          if (iVar4 == 0) {
            if (DAT_000e6488 << 0x1f < 0) {
              piVar5 = __errno_location();
              iVar4 = *piVar5;
              pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
              fprintf(stderr,"%s::%s():","adb.c","handle_packet");
              pFVar1 = stderr;
              *piVar5 = iVar4;
              fwrite("Enqueue the socket\n",1,0x13,pFVar1);
              fflush(stderr);
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
              *piVar5 = iVar4;
            }
            FUN_00012e50(*(undefined4 *)(iVar3 + 8),uVar8,param_2);
            return;
          }
        }
        else {
          if (uVar6 != 0x434e5953) goto LAB_00013576;
          if (*(int *)((int)param_1 + 0x10) == 0) {
            *(undefined4 *)(param_2 + 0x44) = 0;
            FUN_00012f78(param_2);
            FUN_0001613c(param_1,param_2);
            return;
          }
          FUN_0001613c(param_1,param_2);
          if (DAT_000e32e4 != 0) {
            FUN_00012bd0(param_2);
            return;
          }
        }
        return;
      }
      if ((*(int *)(param_2 + 0x48) != 0) &&
         (iVar3 = FUN_00019750(*(undefined4 *)((int)param_1 + 0x14)), iVar3 != 0)) {
        (**(code **)(iVar3 + 0x48))();
      }
      goto LAB_000133ba;
    }
    if (uVar6 != 0x4e584e43) {
      if (uVar6 == 0x59414b4f) {
        if ((*(int *)(param_2 + 0x48) != 0) &&
           (iVar3 = FUN_00019750(*(undefined4 *)((int)param_1 + 0x14)), iVar3 != 0)) {
          if (*(int *)(iVar3 + 0x14) == 0) {
            iVar4 = FUN_00019a98(*(undefined4 *)((int)param_1 + 0x10),param_2);
            *(int *)(iVar3 + 0x14) = iVar4;
            *(int *)(iVar4 + 0x14) = iVar3;
          }
          (**(code **)(iVar3 + 0x44))(iVar3);
        }
      }
      else {
        if (uVar6 != 0x4e45504f) {
LAB_00013576:
          printf("handle_packet: what is %08x?!\n",uVar6);
          free(param_1);
          return;
        }
        if (*(int *)(param_2 + 0x48) != 0) {
          puVar2 = (undefined1 *)((int)param_1 + 0x24);
          if (*(int *)((int)param_1 + 0x18) != 0) {
            puVar2 = puVar2 + *(int *)((int)param_1 + 0x18) + -1;
          }
          *puVar2 = 0;
          iVar3 = FUN_00019918();
          if (iVar3 == 0) {
            uVar8 = *(undefined4 *)((int)param_1 + 0x10);
            if (DAT_000e6488 << 0x1f < 0) {
              piVar5 = __errno_location();
              iVar3 = *piVar5;
              pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
              fprintf(stderr,"%s::%s():","adb.c","send_close");
              pFVar1 = stderr;
              *piVar5 = iVar3;
              fwrite("Calling send_close \n",1,0x14,pFVar1);
              fflush(stderr);
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
              *piVar5 = iVar3;
            }
            iVar3 = FUN_00012ba0();
            *(undefined4 *)(iVar3 + 0x14) = uVar8;
            *(undefined4 *)(iVar3 + 0xc) = 0x45534c43;
            *(undefined4 *)(iVar3 + 0x10) = 0;
            FUN_0001613c(iVar3,param_2);
          }
          else {
            iVar4 = FUN_00019a98(*(undefined4 *)((int)param_1 + 0x10),param_2);
            *(int *)(iVar3 + 0x14) = iVar4;
            *(int *)(iVar4 + 0x14) = iVar3;
            FUN_00012e50(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(*(int *)(iVar3 + 0x14) + 8),
                         param_2);
            (**(code **)(iVar3 + 0x44))(iVar3);
          }
        }
      }
      goto LAB_000133ba;
    }
    if (*(int *)(param_2 + 0x44) != 0) {
      *(undefined4 *)(param_2 + 0x44) = 0;
      FUN_00012f78(param_2);
    }
    FUN_0001300c((int)param_1 + 0x24,param_2);
    if ((DAT_000e32e4 != 0) || (DAT_000e32e8 == 0)) {
      FUN_00012ef8(param_2);
      if (DAT_000e32e4 == 0) {
        FUN_00012bd0(param_2);
      }
      goto LAB_000133ba;
    }
  }
  FUN_00012d1c(param_2);
LAB_000133ba:
  free(param_1);
  return;
}
