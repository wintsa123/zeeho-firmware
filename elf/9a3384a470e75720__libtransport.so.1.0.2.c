void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;

  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}

void socket_local_client(void)

{
  socket_local_client();
  return;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  int iVar1;

  iVar1 = poll(__fds,__nfds,__timeout);
  return iVar1;
}

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;

  iVar1 = accept(__fd,__addr,__addr_len);
  return iVar1;
}

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;

  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;

  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}

char * strerror(int __errnum)

{
  char *pcVar1;

  pcVar1 = strerror(__errnum);
  return pcVar1;
}

void __android_log_print(void)

{
  __android_log_print();
  return;
}

void tc_get_status(void)

{
  tc_get_status();
  return;
}

int * __errno_location(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return piVar1;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

int prctl(int __option,...)

{
  int iVar1;

  iVar1 = prctl(__option);
  return iVar1;
}

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;

  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}

void fcntl64(void)

{
  fcntl64();
  return;
}

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;

  iVar1 = pthread_join(__th,__thread_return);
  return iVar1;
}

int remove(char *__filename)

{
  int iVar1;

  iVar1 = remove(__filename);
  return iVar1;
}

void socket_local_server(void)

{
  socket_local_server();
  return;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{

  __assert_fail(__assertion,__file,__line,__function);
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_0001084c(void)

{
  return;
}

void FUN_00010878(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0002207c == '\0') {
    __cxa_finalize(DAT_00022078);
    FUN_0001084c();
    DAT_0002207c = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_000108f0(int *param_1,int param_2)

{
  char *pcVar1;

  if (param_1[1] != param_2) {
    if (*param_1 == 0) {
      pcVar1 = "client";
    }
    else {
      pcVar1 = "server";
    }
    __android_log_print(4,"[TC_MODULE]","[%s:%d][%s] %s status:%d to %d\n","tc_update_status",99,
                        param_1 + 5,pcVar1,param_1[1],param_2);
    param_1[1] = param_2;
    if ((code *)param_1[0x409] != (code *)0x0) {


      (*(code *)param_1[0x409])(param_1[0x40a],param_2);
      return;
    }
  }
  return;
}

void FUN_00010960(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;

  iVar1 = prctl(0xf,param_1,0,0,0,param_2,param_3);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"[TC_MODULE]","[%s:%d]prctl: PR_SET_NAME failed:%s\n","tc_thread_name_set"
                        ,0x12d,pcVar3);
  }
  return;
}

undefined4 FUN_000109a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;

  uVar1 = fcntl64(param_1,3,0,param_4,param_1,param_2);
  if ((int)uVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    uVar6 = 0x119;
    pcVar5 = "[%s:%d]fcntl F_GETFL failed:%s\n";
  }
  else {
    iVar4 = fcntl64(param_1,4,uVar1 | 0x800);
    if (-1 < iVar4) {
      return 0;
    }
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    uVar6 = 0x121;
    pcVar5 = "[%s:%d]fcntl F_SETFL failed:%s\n";
  }
  __android_log_print(6,"[TC_MODULE]",pcVar5,"tc_socket_nonblk_set",uVar6,pcVar3);
  return 0xffffffff;
}

undefined4 FUN_00010a30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ssize_t sVar1;
  int *piVar2;
  code *pcVar3;
  char *pcVar4;
  size_t __nbytes;
  size_t sVar5;
  void *__buf;
  int iVar6;
  int *piVar7;

  piVar7 = param_1 + 4;
  if (*param_1 != 0) {
    piVar7 = param_1 + 3;
  }
  iVar6 = *piVar7;
  __buf = (void *)param_1[0x406];
  if (__buf != (void *)0x0) {
    sVar5 = param_1[0x407];
    __nbytes = sVar5;
    piVar7 = param_1;
    do {
      while( true ) {
        if (__nbytes == 0) goto LAB_00010a74;
        sVar1 = read(iVar6,__buf,__nbytes);
        if (sVar1 < 0) break;
        if (sVar1 == 0) goto LAB_00010a74;
        __buf = (void *)((int)__buf + sVar1);
        __nbytes = __nbytes - sVar1;
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
LAB_00010a74:
    iVar6 = sVar5 - __nbytes;
    if (iVar6 == 0) {
      if (*param_1 == 0) {
        pcVar4 = "client";
      }
      else {
        pcVar4 = "server";
      }
      __android_log_print(6,"[TC_MODULE]","[%s:%d][%s] %s tc_data_readn return:%zu\n",
                          "tc_data_recv_proc",0x107,param_1 + 5,pcVar4,0);
      return 0xffffffff;
    }
    pcVar3 = (code *)param_1[0x408];
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(param_1[0x40a],param_1[0x406],iVar6,pcVar3,piVar7,param_2,param_3,param_4);
    }
  }
  return 0;
}

undefined4 FUN_00010ae4(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  char *__filename;
  int iVar5;
  undefined4 uVar6;
  pollfd local_30;

  __filename = (char *)(param_1 + 0x14);
  FUN_00010960(__filename);
  if (*(char *)(param_1 + 0x14) == '/') {
    iVar5 = 2;
  }
  else {
    iVar5 = 0;
  }
  iVar1 = socket_local_server(__filename,iVar5,1);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 < 0) {
    uVar6 = 0x1a1;
    pcVar3 = "[%s:%d]socket_local_server(%s) failed\n";
  }
  else {
    iVar1 = FUN_000109a8();
    if (iVar1 == 0) {
      local_30.fd = *(int *)(param_1 + 8);
      local_30.events = 0x2033;
LAB_00010bfe:
      if (*(int *)(param_1 + 0x102c) != 0) {
        local_30.revents = 0;
        iVar1 = poll(&local_30,1,200);
        if (-1 < iVar1) goto LAB_00010c76;
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        uVar6 = 0x1b8;
        pcVar4 = "[%s:%d][%s] poll failed:%s\n";
        goto LAB_00010c38;
      }
      goto LAB_00010b32;
    }
    uVar6 = 0x1a8;
    pcVar3 = "[%s:%d][%s] listen_fd noblk_set failed\n";
  }
LAB_00010b24:
  __android_log_print(6,"[TC_MODULE]",pcVar3,"tc_server_daemon_thread",uVar6,__filename);
  FUN_000108f0(param_1,2);
LAB_00010b32:
  if (*(int *)(param_1 + 8) != -1) {
    close(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0xc) != -1) {
    __android_log_print(4,"[TC_MODULE]","[%s:%d][%s] disconnect\n","tc_server_daemon_thread",0x1f1,
                        __filename);
    close(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    FUN_000108f0(param_1,0);
  }
  if ((iVar5 != 0) && (iVar5 = remove(__filename), iVar5 != 0)) {
    __android_log_print(6,"[TC_MODULE]","[%s:%d][%s] remove failed.","tc_server_daemon_thread",0x1fc
                        ,__filename);
  }
  *(undefined4 *)(param_1 + 0x102c) = 0;
  __android_log_print(4,"[TC_MODULE]","[%s:%d][%s] exit\n","tc_server_daemon_thread",0x201,
                      __filename);
  return 0;
LAB_00010c76:
  if (iVar1 != 0) {
    pcVar3 = (char *)(int)local_30.revents;
    if ((local_30.revents & 0x2030U) == 0) {
      if ((local_30.revents & 3U) == 0) goto LAB_00010bfe;
      if (local_30.fd != *(int *)(param_1 + 0xc)) {
        if (local_30.fd == *(int *)(param_1 + 8)) {
          iVar1 = accept(local_30.fd,(sockaddr *)((ushort)local_30.revents & 0x2030),
                         (socklen_t *)((ushort)local_30.revents & 0x2030));
          *(int *)(param_1 + 0xc) = iVar1;
          if (iVar1 < 0) {
            piVar2 = __errno_location();
            pcVar3 = strerror(*piVar2);
            __android_log_print(6,"[TC_MODULE]","[%s:%d][%s] accept failed:%s\n",
                                "tc_server_accept_client",400,__filename,pcVar3);
          }
          else {
            __android_log_print(4,"[TC_MODULE]","[%s:%d][%s] accept new client\n",
                                "tc_server_accept_client",0x181,__filename);
            iVar1 = FUN_000109a8(*(undefined4 *)(param_1 + 0xc));
            if (iVar1 == 0) {
              FUN_000108f0(param_1,1);
              local_30.fd = *(int *)(param_1 + 0xc);
            }
            else {
              close(*(int *)(param_1 + 0xc));
              *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
              __android_log_print(6,"[TC_MODULE]","[%s:%d][%s] tc_socket_nonblk_set failed\n",
                                  "tc_server_accept_client",0x18b,__filename);
            }
          }
        }
        goto LAB_00010bfe;
      }
      iVar1 = FUN_00010a30(param_1);
      if (iVar1 == 0) goto LAB_00010bfe;
    }
    else {
      uVar6 = 0x1c2;
      pcVar4 = "[%s:%d][%s] poll err_event :%d\n";
LAB_00010c38:
      __android_log_print(6,"[TC_MODULE]",pcVar4,"tc_server_daemon_thread",uVar6,__filename,pcVar3);
    }
    if (local_30.fd != *(int *)(param_1 + 0xc)) {
      uVar6 = 0x1e2;
      pcVar3 = "[%s:%d][%s] listen_fd poll failed\n";
      goto LAB_00010b24;
    }
    __android_log_print(4,"[TC_MODULE]","[%s:%d][%s] disconnect\n","tc_server_daemon_thread",0x1da,
                        __filename);
    FUN_000108f0(param_1,0);
    close(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    local_30.fd = *(int *)(param_1 + 8);
  }
  goto LAB_00010bfe;
}

undefined4 tc_get_status(int param_1)

{
  if (param_1 == 0) {

    __assert_fail("handle_ptr","src/transport.c",0x5b,"tc_get_status");
  }
  return *(undefined4 *)(param_1 + 4);
}

int tc_data_send(int *param_1,void *param_2,size_t param_3,undefined4 *param_4)

{
  char *pcVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  uint __line;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  size_t __n;

  if (param_1 == (int *)0x0) {
    __line = 0xa2;
    pcVar1 = "NULL != tc_handle";
LAB_00010fec:

    __assert_fail(pcVar1,"src/transport.c",__line,"tc_data_send");
  }
  if (param_2 == (void *)0x0) {
    __line = 0xa3;
    pcVar1 = "NULL != buf";
    goto LAB_00010fec;
  }
  if (param_3 == 0) {
    __line = 0xa4;
    pcVar1 = "0 < count";
    goto LAB_00010fec;
  }
  if (param_4 == (undefined4 *)0x0) {
    __line = 0xa5;
    pcVar1 = "NULL != send_err";
    goto LAB_00010fec;
  }
  iVar7 = 0;
  *param_4 = 0;
  iVar2 = tc_get_status();
  if (iVar2 == 1) {
    __n = param_3;
    iVar2 = param_1[4];
    if (*param_1 != 0) {
      iVar2 = param_1[3];
    }
    do {
      while (sVar3 = write(iVar2,param_2,__n), 0 < sVar3) {
        __n = __n - sVar3;
        param_2 = (void *)((int)param_2 + sVar3);
        if (__n == 0) {
          iVar6 = 0;
          goto LAB_00011064;
        }
      }
      piVar4 = __errno_location();
      iVar6 = *piVar4;
    } while (iVar6 == 4);
LAB_00011064:
    iVar7 = param_3 - __n;
    if (iVar6 != 0x20) {
      if (iVar6 != 0xb) {
        if (iVar6 == 0) {
          return iVar7;
        }
        *param_4 = 3;
        if (*param_1 == 0) {
          pcVar1 = "client";
        }
        else {
          pcVar1 = "server";
        }
        __android_log_print(6,"[TC_MODULE]","[%s:%d][%s] %s err_code:%d\n","tc_data_send",0xc5,
                            param_1 + 5,pcVar1,iVar6);
        return iVar7;
      }
      uVar5 = 2;
      goto LAB_00011034;
    }
    FUN_000108f0(param_1,0);
  }
  uVar5 = 1;
LAB_00011034:
  *param_4 = uVar5;
  return iVar7;
}

uint * tc_create(uint *param_1)

{
  char *pcVar1;
  uint *__s;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  __start_routine *__start_routine;
  uint uVar7;
  uint *__dest;
  uint *puVar8;
  uint uVar9;

  if (param_1 == (uint *)0x0) {
    uVar6 = 0x224;
    pcVar1 = "tc_param";
  }
  else if (*param_1 < 2) {
    if (*param_1 == 0) {
      pcVar1 = "client";
    }
    else {
      pcVar1 = "server";
    }
    __android_log_print(4,"[TC_MODULE]","[%s:%d][%s] %s recv_size:%zu\n","tc_create",0x227,
                        param_1 + 1,pcVar1,param_1[0x403]);
    __s = malloc(0x1034);
    if (__s != (uint *)0x0) {
      memset(__s,0,0x1034);
      uVar9 = *param_1;
      __s[1] = 0;
      __s[2] = 0xffffffff;
      __s[3] = 0xffffffff;
      __s[4] = 0xffffffff;
      uVar7 = param_1[0x403];
      uVar6 = param_1[0x404];
      *__s = uVar9;
      __s[0x407] = uVar7;
      __s[0x408] = uVar6;
      __s[0x409] = param_1[0x405];
      __s[0x40b] = 0;
      __dest = __s + 5;
      __s[0x40a] = param_1[0x402];
      strcpy((char *)__dest,(char *)(param_1 + 1));
      if (__s[0x407] != 0) {
        pvVar2 = malloc(__s[0x407]);
        __s[0x406] = (uint)pvVar2;
        if (pvVar2 == (void *)0x0) {
          uVar6 = 0x23e;
          pcVar1 = "tc_handle->recv_buf";
          goto LAB_0001111c;
        }
      }
      if (uVar9 == 0) {
        __start_routine = (__start_routine *)&LAB_00010dec_1;
      }
      else {
        __start_routine = FUN_00010ae4 + 1;
      }
      __s[0x40b] = 1;
      iVar3 = pthread_create(__s + 0x40c,(pthread_attr_t *)0x0,__start_routine,__s);
      puVar8 = __s;
      if (iVar3 != 0) {
        if (*__s == 0) {
          pcVar1 = "client";
        }
        else {
          pcVar1 = "server";
        }
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        __android_log_print(6,"[TC_MODULE]","[%s:%d][%s] %s pthread_create failed:%s\n",
                            "tc_daemon_thread_start",0x217,__dest,pcVar1,pcVar5);
        __s[0x40b] = 0;
        if (*__s == 0) {
          pcVar1 = "client";
        }
        else {
          pcVar1 = "server";
        }
        __android_log_print(6,"[TC_MODULE]","[%s:%d][%s] %s tc_daemon_thread_start failed\n",
                            "tc_create",0x243,__dest,pcVar1,pcVar5);
        if ((void *)__s[0x406] != (void *)0x0) {
          free((void *)__s[0x406]);
        }
        puVar8 = (uint *)0x0;
        free(__s);
      }
      return puVar8;
    }
    uVar6 = 0x22d;
    pcVar1 = "NULL != tc_handle";
  }
  else {
    uVar6 = 0x225;
    pcVar1 = "tc_param->role <= TC_SERVER";
  }
LAB_0001111c:

  __assert_fail(pcVar1,"src/transport.c",uVar6,"tc_create");
}

void tc_destroy(int *param_1)

{
  int __errnum;
  char *pcVar1;
  char *pcVar2;

  if (param_1 == (int *)0x0) {

    __assert_fail("NULL != tc_handle","src/transport.c",0x255,"tc_destroy");
  }
  if (*param_1 == 0) {
    pcVar2 = "client";
  }
  else {
    pcVar2 = "server";
  }
  __android_log_print(4,"[TC_MODULE]","[%s:%d][%s] %s start destroy\n","tc_destroy",599,param_1 + 5,
                      pcVar2);
  if (param_1[0x40b] != 0) {
    if (*param_1 == 0) {
      pcVar2 = "client";
    }
    else {
      pcVar2 = "server";
    }
    __android_log_print(4,"[TC_MODULE]","[%s:%d][%s] %s ->stop the running of the daemon thread\n",
                        "tc_destroy",0x25e,param_1 + 5,pcVar2);
    param_1[0x40b] = 0;
  }
  __errnum = pthread_join(param_1[0x40c],(void **)0x0);
  if (__errnum != 0) {
    pcVar1 = strerror(__errnum);
    __android_log_print(6,"[TC_MODULE]","[%s:%d]joining thread failed:%s\n","tc_destroy",0x268,
                        pcVar1,pcVar2);
  }
  if (param_1[2] != -1) {
    close(param_1[2]);
    param_1[2] = -1;
  }
  if (param_1[4] != -1) {
    close(param_1[4]);
    param_1[4] = -1;
  }
  if (param_1[3] != -1) {
    close(param_1[3]);
  }
  if ((void *)param_1[0x406] != (void *)0x0) {
    free((void *)param_1[0x406]);
  }
  free(param_1);
  return;
}

void _DT_FINI(void)

{
  return;
}
