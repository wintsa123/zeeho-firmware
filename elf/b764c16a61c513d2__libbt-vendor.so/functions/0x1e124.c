// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 epoll_wait、accept、epoll_ctl、close、pthread_exit，使用字符串 "Service Name"，并访问全局量 DAT_0003d7c0，根据条件分支处理。
// 名称：FUN_0001e124
// 地址：0x1e124
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0001e124(void)

{
  int *piVar1;
  int iVar2;
  undefined4 __fd;
  void *pvVar3;
  ssize_t sVar4;
  char *__s1;
  int iVar5;
  undefined2 *__ptr;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  epoll_event *__events;
  int iVar9;
  int *__ptr_00;
  int iVar10;
  char local_4ae;
  undefined1 local_4ad;
  socklen_t local_4ac;
  epoll_event local_4a8;
  sockaddr local_498 [7];
  epoll_event local_428 [64];

  piVar7 = DAT_0003d7c0;
  do {
    __events = local_428;
    do {
      if (*(char *)((int)piVar7 + 0x6d) == '\0') goto LAB_0001e362;
      iVar2 = epoll_wait(piVar7[6],__events,0x20,500);
      piVar7 = DAT_0003d7c0;
    } while (*(char *)((int)DAT_0003d7c0 + 0x6d) == '\0' || iVar2 < 1);
    iVar10 = 0;
LAB_0001e1a0:
    do {
      iVar9 = (__events->data).fd;
      if (iVar9 != piVar7[2]) {
        uVar6 = __events->events;
        if ((iVar9 == *piVar7) && ((int)(uVar6 << 0x1f) < 0)) {
          local_4ac = 0x6e;
          __fd = accept(iVar9,local_498,&local_4ac);
          piVar7 = DAT_0003d7c0;
          if ((int)__fd < 0) goto LAB_0001e362;
          local_4a8.events = 0x2019;
          local_4a8.data.fd = __fd;
          iVar9 = epoll_ctl(DAT_0003d7c0[6],1,__fd,&local_4a8);
          if (iVar9 == -1) {
            close(__fd);
LAB_0001e362:
                    /* WARNING: Subroutine does not return */
            pthread_exit((void *)0x0);
          }
          iVar10 = iVar10 + 1;
          pvVar3 = malloc(0xc);
          __events = __events + 1;
          *(undefined4 *)((int)pvVar3 + 8) = __fd;
          ListAddToTail(pvVar3,piVar7 + 0x19);
          piVar7 = DAT_0003d7c0;
          if (iVar2 <= iVar10) break;
          goto LAB_0001e1a0;
        }
        if ((uVar6 & 0x2000) == 0) {
          if ((uVar6 & 0x19) != 0) {
            local_4ae = '\0';
            local_4ac = local_4ac & 0xffffff00;
            local_4ad = 0;
            local_4a8.events = local_4a8.events & 0xffffff00;
            sVar4 = read(iVar9,&local_4ae,1);
            if (sVar4 < 1) {
              epoll_ctl(DAT_0003d7c0[6],2,iVar9,(epoll_event *)0x0);
              close(iVar9);
              piVar7 = DAT_0003d7c0;
              if (iVar9 == DAT_0003d7c0[7]) {
                DAT_0003d7c0[7] = -1;
              }
            }
            else {
              if (local_4ae == '\x02') {
                close(iVar9);
              }
              else if (local_4ae == '\x04') {
                sVar4 = read(iVar9,&local_4a8,1);
                if (0 < sVar4) {
                  uVar6 = local_4a8.events & 0xff;
                  __s1 = malloc(uVar6 + 1);
                  uVar6 = read(iVar9,__s1,uVar6);
                  if (uVar6 == (local_4a8.events & 0xff)) {
                    __s1[uVar6] = '\0';
                    iVar5 = strcmp(__s1,"Service Name");
                    if (iVar5 == 0) {
                      local_498[0]._0_4_ = 0x6c616552;
                      local_498[0].sa_data[2] = 't';
                      local_498[0].sa_data[3] = 'e';
                      local_498[0].sa_data[4] = 'k';
                      write(iVar9,local_498,7);
                    }
                  }
                  free(__s1);
                }
              }
              else if ((((local_4ae == '\x01') && (sVar4 = read(iVar9,&local_4ac,1), 0 < sVar4)) &&
                       (sVar4 = read(iVar9,&local_4ad,1), 0 < sVar4)) &&
                      (sVar4 = read(iVar9,&local_4a8,1), 0 < sVar4)) {
                uVar6 = local_4a8.events & 0xff;
                if (uVar6 == 0) {
                  __ptr = malloc(0xc);
                  pvVar3 = (void *)0x0;
                  if (__ptr != (undefined2 *)0x0) {
LAB_0001e3a0:
                    *(undefined1 *)(__ptr + 1) = (undefined1)local_4a8.events;
                    *(void **)(__ptr + 2) = pvVar3;
                    *(undefined1 **)(__ptr + 4) = &LAB_0001df80_1;
                    *__ptr = CONCAT11(local_4ad,(undefined1)local_4ac);
                    Rtk_Service_Vendorcmd_Hook(__ptr,iVar9);
                    free(__ptr);
                    goto LAB_0001e248;
                  }
                  piVar7 = DAT_0003d7c0;
                }
                else {
                  pvVar3 = malloc(uVar6);
                  if (pvVar3 == (void *)0x0) {
                    piVar7 = DAT_0003d7c0;
                  }
                  else {
                    uVar6 = read(iVar9,pvVar3,uVar6);
                    if (((int)uVar6 < 1) || (uVar6 != (local_4a8.events & 0xff))) {
                      free(pvVar3);
                      goto LAB_0001e248;
                    }
                    __ptr = malloc(0xc);
                    if (__ptr != (undefined2 *)0x0) goto LAB_0001e3a0;
                    free(pvVar3);
                    piVar7 = DAT_0003d7c0;
                  }
                }
                goto LAB_0001e196;
              }
LAB_0001e248:
              piVar7 = DAT_0003d7c0;
            }
          }
        }
        else {
          epoll_ctl(piVar7[6],2,iVar9,(epoll_event *)0x0);
          __ptr_00 = (int *)piVar7[0x19];
          iVar9 = (__events->data).fd;
          piVar1 = (int *)*__ptr_00;
          if (piVar7 + 0x19 != __ptr_00) {
            while (piVar8 = piVar1, __ptr_00[2] != iVar9) {
              if (piVar7 + 0x19 == piVar8) goto LAB_0001e278;
              piVar1 = (int *)*piVar8;
              __ptr_00 = piVar8;
            }
            ListDeleteNode(__ptr_00);
            free(__ptr_00);
            iVar9 = (__events->data).fd;
          }
LAB_0001e278:
          close(iVar9);
          piVar7 = DAT_0003d7c0;
        }
      }
LAB_0001e196:
      iVar10 = iVar10 + 1;
      __events = __events + 1;
    } while (iVar10 < iVar2);
  } while( true );
}
