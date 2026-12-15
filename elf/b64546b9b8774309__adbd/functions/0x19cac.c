// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、SS，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00019cac
// 地址：0x19cac
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00019cac(int param_1,void *param_2)

{
  int iVar1;
  int *piVar2;
  byte *pbVar4;
  byte *pbVar3;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *param3;
  uint param3_00;
  char *local_2c [2];

  if ((int)(DAT_000e6488 << 0x1e) < 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","smart_socket_enqueue");
    *piVar2 = iVar1;
    fprintf(stderr,"SS(%d): enqueue %d\n",*(int *)(param_1 + 8),*(int *)((int)param_2 + 4));
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    iVar6 = *(int *)(param_1 + 0x38);
    *piVar2 = iVar1;
    if (iVar6 == 0) goto LAB_00019e9c;
LAB_00019cce:
    if (0x1000 < *(int *)(iVar6 + 4) + *(size_t *)((int)param_2 + 4)) {
      if ((int)(DAT_000e6488 << 0x1e) < 0) {
        piVar2 = __errno_location();
        iVar6 = *piVar2;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","sockets.c","smart_socket_enqueue");
        *piVar2 = iVar6;
        fprintf(stderr,"SS(%d): overflow\n",*(int *)(param_1 + 8));
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar2 = iVar6;
      }
      free(param_2);
      goto LAB_00019ce8;
    }
    memcpy((void *)(*(int *)(iVar6 + 4) + iVar6 + 0x24),(void *)((int)param_2 + 0x24),
           *(size_t *)((int)param_2 + 4));
    *(int *)(*(int *)(param_1 + 0x38) + 4) =
         *(int *)(*(int *)(param_1 + 0x38) + 4) + *(int *)((int)param_2 + 4);
    free(param_2);
    param_2 = *(void **)(param_1 + 0x38);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x38);
    if (iVar6 != 0) goto LAB_00019cce;
LAB_00019e9c:
    *(void **)(param_1 + 0x38) = param_2;
    *(void **)(param_1 + 0x3c) = param_2;
  }
  if (*(uint *)((int)param_2 + 4) < 4) {
    return 0;
  }
  param3 = (byte *)((int)param_2 + 0x28);
  param3_00 = 0;
  pbVar4 = (byte *)((int)param_2 + 0x24);
  do {
    pbVar3 = pbVar4 + 1;
    uVar7 = (uint)*pbVar4;
    uVar5 = uVar7 - 0x30;
    if (uVar7 < 0x47) {
      if (uVar7 < 0x41) {
        if (9 < (uVar5 & 0xff)) goto LAB_00019dbe;
      }
      else {
        uVar5 = uVar7 - 0x37;
      }
    }
    else {
      uVar5 = uVar7 - 0x57;
      if (5 < uVar7 - 0x61) {
LAB_00019dbe:
        param3_00 = 0xffffffff;
        goto LAB_00019dc2;
      }
    }
    param3_00 = uVar5 | param3_00 << 4;
    pbVar4 = pbVar3;
  } while (pbVar3 != param3);
  if (param3_00 - 1 < 0x400) {
    if ((DAT_000e6488 & 2) == 0) {
      if (*(uint *)((int)param_2 + 4) < param3_00 + 4) {
        return 0;
      }
      *(undefined1 *)((int)param_2 + param3_00 + 0x28) = 0;
    }
    else {
      piVar2 = __errno_location();
      iVar6 = *piVar2;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","sockets.c","smart_socket_enqueue");
      *piVar2 = iVar6;
      fprintf(stderr,"SS(%d): len is %d\n",*(int *)(param_1 + 8),param3_00);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar2 = iVar6;
      uVar5 = DAT_000e6488;
      if (*(uint *)((int)param_2 + 4) < param3_00 + 4) {
        if ((int)(DAT_000e6488 << 0x1e) < 0) {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
          fprintf(stderr,"%s::%s():","sockets.c","smart_socket_enqueue");
          *piVar2 = iVar6;
          fprintf(stderr,"SS(%d): waiting for %d more bytes\n",*(int *)(param_1 + 8),
                  (4 - *(int *)((int)param_2 + 4)) + param3_00);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
          *piVar2 = iVar6;
          return 0;
        }
        return 0;
      }
      *(undefined1 *)((int)param_2 + param3_00 + 0x28) = 0;
      if ((int)(uVar5 << 0x1e) < 0) {
        piVar2 = __errno_location();
        iVar6 = *piVar2;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","sockets.c","smart_socket_enqueue");
        *piVar2 = iVar6;
        fprintf(stderr,"SS(%d): \'%s\'\n",*(int *)(param_1 + 8),(char *)param3);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar2 = iVar6;
      }
    }
    iVar6 = *(int *)(param_1 + 0x50);
    if (iVar6 == 0) {
      local_2c[0] = "unknown failure";
      iVar6 = FUN_000162b8(0xffffffff,2,0,local_2c);
      *(int *)(param_1 + 0x50) = iVar6;
      if (iVar6 == 0) {
        FUN_000196d4(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x34),local_2c[0]);
        goto LAB_00019ce8;
      }
    }
    if (*(int *)(iVar6 + 0x44) != 0) {
      iVar8 = *(int *)(param_1 + 0x14);
      *(undefined4 *)(iVar8 + 0x14) = 0;
      iVar1 = *(int *)(param_1 + 0x14);
      *(undefined1 **)(iVar8 + 0x44) = &LAB_000194f0_1;
      *(undefined4 *)(iVar8 + 0x48) = 0x19721;
      *(int *)(iVar1 + 0x50) = iVar6;
      FUN_00019b70(iVar1,param3);
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(param_1 + 0x48))(param_1);
      return 1;
    }
    FUN_000196d4(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x34),"device offline (x)");
  }
  else {
LAB_00019dc2:
    if ((int)(DAT_000e6488 << 0x1e) < 0) {
      piVar2 = __errno_location();
      iVar6 = *piVar2;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","sockets.c","smart_socket_enqueue");
      *piVar2 = iVar6;
      fprintf(stderr,"SS(%d): bad size (%d)\n",*(int *)(param_1 + 8),param3_00);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar2 = iVar6;
    }
  }
LAB_00019ce8:
  (**(code **)(param_1 + 0x48))(param_1);
  return 0xffffffff;
}
