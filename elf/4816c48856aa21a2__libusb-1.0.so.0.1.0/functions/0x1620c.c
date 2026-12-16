// 功能：内部函数：中止执行流程或报告断言失败；调用 pthread_getspecific、pthread_setspecific、pthread_mutex_lock、FUN_00013230、free，使用字符串 "handle_events"，并访问全局量 LAB_000162ea，根据条件分支处理。
// 名称：FUN_0001620c
// 地址：0x1620c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_0001620c(void *param_1,int *param_2,int *param_3)

{
  short sVar1;
  pollfd *ppVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  pthread_mutex_t *__mutex;
  pollfd *__fds;
  nfds_t __nmemb;
  bool bVar11;
  int local_30;
  int *local_2c;

  pvVar3 = pthread_getspecific(*(pthread_key_t *)((int)param_1 + 0xbc));
  if (pvVar3 != (void *)0x0) {
    return -6;
  }
  __mutex = (pthread_mutex_t *)((int)param_1 + 0x108);
  pthread_setspecific(*(pthread_key_t *)((int)param_1 + 0xbc),param_1);
  pthread_mutex_lock(__mutex);
  if (*(int *)((int)param_1 + 0x120) << 0x1f < 0) {
    FUN_00013230(0,4,"handle_events","poll fds modified, reallocating");
    if (*(void **)((int)param_1 + 0x130) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x130));
      *(undefined4 *)((int)param_1 + 0x130) = 0;
    }
    __nmemb = *(size_t *)((int)param_1 + 0x134);
    if (__nmemb == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("ctx->pollfds_cnt >= internal_nfds","io.c",0x844,"handle_events");
    }
    __fds = calloc(__nmemb,8);
    *(pollfd **)((int)param_1 + 0x130) = __fds;
    if (__fds == (pollfd *)0x0) {
      iVar10 = -0xb;
      pthread_mutex_unlock(__mutex);
      goto LAB_000162ea;
    }
    iVar10 = *(int *)((int)param_1 + 300);
    ppVar2 = __fds;
    while ((int)param_1 + 0x128 != iVar10) {
      iVar8 = *(int *)(iVar10 + 4);
      sVar1 = *(short *)(iVar10 + -4);
      ppVar2->fd = *(int *)(iVar10 + -8);
      ppVar2->events = sVar1;
      ppVar2 = ppVar2 + 1;
      iVar10 = iVar8;
    }
    uVar6 = *(uint *)((int)param_1 + 0x120) & 0xfffffffe;
    *(uint *)((int)param_1 + 0x120) = uVar6;
    if ((((uVar6 == 0) && (*(int *)((int)param_1 + 0x124) == 0)) &&
        (*(int *)((int)param_1 + 0x13c) == (int)param_1 + 0x138)) &&
       (*(int *)((int)param_1 + 0x144) == (int)param_1 + 0x140)) {
      FUN_000136a0(param_1);
      goto LAB_0001624a;
    }
  }
  else {
LAB_0001624a:
    __fds = *(pollfd **)((int)param_1 + 0x130);
    __nmemb = *(nfds_t *)((int)param_1 + 0x134);
  }
  pthread_mutex_unlock(__mutex);
  iVar10 = *param_2 * 1000 + *param_3 / 1000;
  if (*param_3 % 1000 != 0) {
    iVar10 = iVar10 + 1;
  }
  iVar8 = iVar10;
  FUN_00013230(0,4,"handle_events","poll() %d fds with timeout in %dms",__nmemb,iVar10);
  iVar4 = poll(__fds,__nmemb,iVar10);
  iVar10 = iVar4;
  FUN_00013230(0,4,"handle_events","poll() returned %d",iVar4);
  if (iVar4 == 0) {
    iVar10 = FUN_00016104(param_1);
    goto LAB_000162ea;
  }
  if (iVar4 == -1) {
    piVar9 = __errno_location();
    iVar8 = *piVar9;
    if (iVar8 == 4) {
      iVar10 = -10;
      goto LAB_000162ea;
    }
  }
  else {
    if (-1 < iVar4) {
      if (__fds->revents != 0) {
        local_30 = (int)&local_30;
        local_2c = &local_30;
        FUN_00013230(0,4,"handle_events","caught a fish on the event pipe",iVar10,iVar8);
        pthread_mutex_lock(__mutex);
        uVar6 = *(uint *)((int)param_1 + 0x120);
        if ((int)(uVar6 << 0x1f) < 0) {
          FUN_00013230(0,4,"handle_events","someone updated the poll fds",iVar10);
          uVar6 = *(uint *)((int)param_1 + 0x120);
        }
        if ((int)(uVar6 << 0x1e) < 0) {
          FUN_00013230(0,4,"handle_events","someone purposely interrupted",iVar10);
          uVar6 = *(uint *)((int)param_1 + 0x120) & 0xfffffffd;
          *(uint *)((int)param_1 + 0x120) = uVar6;
        }
        bVar11 = (uVar6 & 4) != 0;
        if (bVar11) {
          FUN_00013230(0,4,"handle_events","someone unregistered a hotplug cb");
          *(uint *)((int)param_1 + 0x120) = *(uint *)((int)param_1 + 0x120) & 0xfffffffb;
        }
        if (*(int *)((int)param_1 + 0x124) != 0) {
          FUN_00013230(0,4,"handle_events","someone is closing a device");
        }
        piVar9 = (int *)((int)param_1 + 0x138);
        if (*(int **)((int)param_1 + 0x13c) != piVar9) {
          FUN_00013230(0,4,"handle_events","hotplug message received");
          piVar7 = *(int **)((int)param_1 + 0x13c);
          if (piVar9 != piVar7) {
            *piVar7 = (int)&local_30;
            local_30 = *(int *)((int)param_1 + 0x138);
            *(int **)(local_30 + 4) = &local_30;
            *(int **)((int)param_1 + 0x138) = piVar9;
            *(int **)((int)param_1 + 0x13c) = piVar9;
            local_2c = piVar7;
          }
        }
        piVar7 = *(int **)((int)param_1 + 0x144);
        while (piVar7 != (int *)((int)param_1 + 0x140)) {
          piVar5 = (int *)piVar7[1];
          iVar10 = *piVar7;
          *piVar5 = iVar10;
          *(int **)(iVar10 + 4) = piVar5;
          *piVar7 = 0;
          piVar7[1] = 0;
          pthread_mutex_unlock(__mutex);
          iVar10 = (*(code *)0x0)(piVar7 + -3);
          if (iVar10 != 0) {
            FUN_00013230(param_1,1,"handle_events",
                         "backend handle_transfer_completion failed with error %d",iVar10);
            pthread_mutex_lock(__mutex);
            goto LAB_000164a4;
          }
          pthread_mutex_lock(__mutex);
          piVar7 = *(int **)((int)param_1 + 0x144);
        }
        iVar10 = 0;
LAB_000164a4:
        if (((*(int *)((int)param_1 + 0x120) == 0) && (*(int *)((int)param_1 + 0x124) == 0)) &&
           ((piVar9 == *(int **)((int)param_1 + 0x13c) &&
            (*(int **)((int)param_1 + 0x144) == (int *)((int)param_1 + 0x140))))) {
          FUN_000136a0(param_1);
        }
        pthread_mutex_unlock(__mutex);
        piVar9 = local_2c;
        if (bVar11) {
          FUN_00015c90(param_1,0);
          piVar9 = local_2c;
        }
        while (local_2c = piVar9, piVar9 != &local_30) {
          FUN_0001592c(param_1,piVar9[-1],piVar9[-2]);
          if (piVar9[-2] == 2) {
            libusb_unref_device(piVar9[-1]);
          }
          piVar7 = (int *)piVar9[1];
          iVar8 = *piVar9;
          *piVar7 = iVar8;
          *(int **)(iVar8 + 4) = piVar7;
          free(piVar9 + -2);
          piVar9 = local_2c;
        }
        if (iVar10 != 0) goto LAB_000162ea;
        iVar4 = iVar4 + -1;
        iVar10 = 0;
        if (iVar4 == 0) goto LAB_000162ea;
      }
      iVar10 = FUN_0001aa10(param_1,__fds + 1,__nmemb - 1,iVar4);
      if (iVar10 != 0) {
        FUN_00013230(param_1,1,"handle_events","backend handle_events failed with error %d",iVar10);
      }
      goto LAB_000162ea;
    }
    piVar9 = __errno_location();
    iVar8 = *piVar9;
  }
  iVar10 = -1;
  FUN_00013230(param_1,1,"handle_events","poll failed %d err=%d",iVar4,iVar8);
LAB_000162ea:
  pthread_setspecific(*(pthread_key_t *)((int)param_1 + 0xbc),(void *)0x0);
  return iVar10;
}
