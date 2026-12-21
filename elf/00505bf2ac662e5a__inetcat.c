void _DT_INIT(void)

{
  FUN_00011418();
  return;
}

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;

  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;

  iVar1 = setsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

void getifaddrs(void)

{
  getifaddrs();
  return;
}

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;

  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

char * gai_strerror(int __ecode)

{
  char *pcVar1;

  pcVar1 = gai_strerror(__ecode);
  return pcVar1;
}

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;

  p_Var1 = signal(__sig,__handler);
  return p_Var1;
}

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;

  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;

  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}

void freeifaddrs(void)

{
  freeifaddrs();
  return;
}

void usbmuxd_connect(void)

{
  usbmuxd_connect();
  return;
}

char * strdup(char *__s)

{
  char *pcVar1;

  pcVar1 = strdup(__s);
  return pcVar1;
}

void usbmuxd_get_device(void)

{
  usbmuxd_get_device();
  return;
}

int unlink(char *__name)

{
  int iVar1;

  iVar1 = unlink(__name);
  return iVar1;
}

void perror(char *__s)

{
  perror(__s);
  return;
}

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;

  iVar1 = __xstat(__ver,__filename,__stat_buf);
  return iVar1;
}

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;

  iVar1 = accept(__fd,__addr,__addr_len);
  return iVar1;
}

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;

  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
  int iVar1;

  iVar1 = getsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;

  iVar1 = ioctl(__fd,__request);
  return iVar1;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

char * strerror(int __errnum)

{
  char *pcVar1;

  pcVar1 = strerror(__errnum);
  return pcVar1;
}

void getopt_long(void)

{
  getopt_long();
  return;
}

void exit(int __status)

{

  exit(__status);
}

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;

  iVar1 = fprintf(__stream,__format);
  return iVar1;
}

int * __errno_location(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return piVar1;
}

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;

  iVar1 = bind(__fd,__addr,__len);
  return iVar1;
}

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;

  iVar1 = fcntl(__fd,__cmd);
  return iVar1;
}

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;

  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}

void libusbmuxd_set_debug_level(void)

{
  libusbmuxd_set_debug_level();
  return;
}

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;

  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}

void usbmuxd_get_device_list(void)

{
  usbmuxd_get_device_list();
  return;
}

char * strrchr(char *__s,int __c)

{
  char *pcVar1;

  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}

int listen(int __fd,int __n)

{
  int iVar1;

  iVar1 = listen(__fd,__n);
  return iVar1;
}

int sprintf(char *__s,char *__format,...)

{
  int iVar1;

  iVar1 = sprintf(__s,__format);
  return iVar1;
}

void freeaddrinfo(addrinfo *__ai)

{
  freeaddrinfo(__ai);
  return;
}

int getaddrinfo(char *__name,char *__service,addrinfo *__req,addrinfo **__pai)

{
  int iVar1;

  iVar1 = getaddrinfo(__name,__service,__req,__pai);
  return iVar1;
}

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
  char *pcVar1;

  pcVar1 = inet_ntop(__af,__cp,__buf,__len);
  return pcVar1;
}

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;

  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}

void abort(void)

{

  abort();
}

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;

  sVar1 = recv(__fd,__buf,__n,__flags);
  return sVar1;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;

  iVar1 = connect(__fd,__addr,__len);
  return iVar1;
}

undefined4 FUN_00010fe8(int param_1,undefined4 *param_2)

{
  FILE *pFVar1;
  char *__s;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  size_t sVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  bool bVar11;
  int *local_1298;
  undefined1 auStack_1294 [112];
  uint local_1224 [32];
  fd_set local_11a4;
  int local_1124 [13];
  int local_10f0;
  undefined1 local_1020 [4096];

  memcpy(auStack_1294,&DAT_000126c0,0x70);
  pcVar10 = (char *)0x0;
  while (iVar2 = getopt_long(param_1,param_2,"dhu:lnv",auStack_1294,0), __s = optarg, iVar2 != -1) {
    switch(iVar2) {
    case 100:
      DAT_000230f8 = DAT_000230f8 + 1;
      libusbmuxd_set_debug_level();
      break;
    default:
      goto switchD_0001103c_caseD_65;
    case 0x68:
      FUN_000114a8(*param_2,0);
      return 0;
    case 0x6c:
      DAT_000230fc = DAT_000230fc | 2;
      break;
    case 0x6e:
      DAT_000230fc = DAT_000230fc | 4;
      break;
    case 0x75:
      if (*optarg == '\0') {
        fwrite("ERROR: UDID must not be empty!\n",1,0x1f,stderr);
        FUN_000114a8(*param_2,1);
        return 2;
      }
      free(pcVar10);
      pcVar10 = strdup(__s);
      break;
    case 0x76:
      printf("%s %s\n","inetcat","2.0.2");
      return 0;
    }
  }
  if (DAT_000230fc == 0) {
    DAT_000230fc = 2;
  }
  if (param_1 - optind < 1) {
switchD_0001103c_caseD_65:
    FUN_000114a8(*param_2,1);
    return 2;
  }
  uVar3 = strtol((char *)param_2[optind],(char **)0x0,10);
  if (uVar3 == 0) {
    fwrite("Invalid device_port specified!\n",1,0x1f,stderr);
    return 0xffffffea;
  }
  signal(0xd,(__sighandler_t)0x1);
  local_1298 = (int *)0x0;
  if (pcVar10 == (char *)0x0) {
    iVar2 = usbmuxd_get_device_list(&local_1298);
    if (iVar2 < 0) {
      puts("Connecting to usbmuxd failed, terminating.");
      free(local_1298);
      return 1;
    }
    if ((local_1298 == (int *)0x0) || (*local_1298 == 0)) {
      sVar6 = 0x28;
      pcVar10 = "No connected device found, terminating.\n";
      goto LAB_00011180;
    }
    iVar5 = 0;
    piVar4 = local_1298;
    while (bVar11 = iVar5 != iVar2, iVar5 = iVar5 + 1, bVar11) {
      if (piVar4[0xd] == 1) {
        if ((DAT_000230fc & 2) != 0) {
          local_1124[0] = *piVar4;
          if (local_1124[0] != 0) goto LAB_000111de;
          break;
        }
      }
      else if ((piVar4[0xd] == 2) && ((DAT_000230fc & 4) != 0)) {
        if (*piVar4 != 0) goto LAB_000112d8;
        break;
      }
      piVar4 = piVar4 + 0x41;
    }
  }
  else {
    iVar2 = usbmuxd_get_device(pcVar10,local_1124,DAT_000230fc);
    if ((0 < iVar2) && (local_1124[0] != 0)) {
      if (local_10f0 == 2) {
        piVar4 = local_1124;
LAB_000112d8:
        local_11a4.fds_bits[7] = *(__fd_mask *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_11a4.fds_bits[0]._0_2_ = 0;
        local_11a4.fds_bits[0]._2_2_ = 0;
        local_11a4.fds_bits[1]._0_2_ = (undefined2)local_11a4.fds_bits[7];
        local_11a4.fds_bits[5]._0_2_ = (undefined2)local_11a4.fds_bits[1];
        local_11a4.fds_bits[1]._2_2_ = (undefined2)((uint)local_11a4.fds_bits[7] >> 0x10);
        local_11a4.fds_bits[5]._2_2_ = local_11a4.fds_bits[1]._2_2_;
        local_11a4.fds_bits[2]._0_2_ =
             (undefined2)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_11a4.fds_bits[2]._2_2_ =
             (undefined2)
             ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 0x10);
        local_11a4.fds_bits[3]._0_2_ =
             (undefined2)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_11a4.fds_bits[3]._2_2_ =
             (undefined2)
             ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc) >> 0x10);
        local_11a4.fds_bits[4]._0_2_ = 0;
        local_11a4.fds_bits[4]._2_2_ = 0;
        local_11a4.fds_bits[6]._0_2_ = 0;
        local_11a4.fds_bits[6]._2_2_ = 0;
        uVar8 = (uint)*(byte *)((int)piVar4 + 0x39);
        if (uVar8 == 2) {
          local_11a4.fds_bits[0]._0_2_ = (ushort)*(byte *)((int)piVar4 + 0x39);
          local_11a4.fds_bits[0]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x3a);
          local_11a4.fds_bits[1]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x3a) >> 0x10);
          local_11a4.fds_bits[2]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x42);
          local_11a4.fds_bits[3]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x42) >> 0x10);
          local_11a4.fds_bits[1]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x3e);
          local_11a4.fds_bits[2]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x3e) >> 0x10);
          local_11a4.fds_bits[3]._2_2_ = *(undefined2 *)((int)piVar4 + 0x46);
        }
        else {
          if (uVar8 != 0x1e) {
            fprintf(stderr,"Unsupported address family 0x%02x\n",uVar8);
            free(local_1298);
            return 1;
          }
          local_11a4.fds_bits[0]._0_2_ = 10;
          local_11a4.fds_bits[0]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x3a);
          local_11a4.fds_bits[1]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x3a) >> 0x10);
          local_11a4.fds_bits[1]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x3e);
          local_11a4.fds_bits[2]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x3e) >> 0x10);
          local_11a4.fds_bits[2]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x42);
          local_11a4.fds_bits[3]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x42) >> 0x10);
          local_11a4.fds_bits[3]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x46);
          local_11a4.fds_bits[4]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x46) >> 0x10);
          local_11a4.fds_bits[5]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x4e);
          local_11a4.fds_bits[6]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x4e) >> 0x10);
          local_11a4.fds_bits[4]._2_2_ = (undefined2)*(undefined4 *)((int)piVar4 + 0x4a);
          local_11a4.fds_bits[5]._0_2_ =
               (undefined2)((uint)*(undefined4 *)((int)piVar4 + 0x4a) >> 0x10);
          local_11a4.fds_bits[6]._2_2_ = *(undefined2 *)((int)piVar4 + 0x52);
        }
        local_1020[0] = 0;
        iVar2 = FUN_000115c8(&local_11a4,local_1020,0x30);
        pFVar1 = stderr;
        if (iVar2 == 0) {
          piVar4 = __errno_location();
          iVar2 = *piVar4;
          pcVar10 = strerror(iVar2);
          fprintf(pFVar1,"Failed to convert network address: %d (%s)\n",iVar2,pcVar10);
        }
        uVar3 = FUN_00011a30(&local_11a4,uVar3 & 0xffff);
      }
      else {
        if (local_10f0 != 1) {
          free(local_1298);
          goto LAB_0001113c;
        }
LAB_000111de:
        uVar3 = usbmuxd_connect(local_1124[0],uVar3 & 0xffff);
      }
      free(local_1298);
      if (-1 < (int)uVar3) {
        iVar2 = 0;
        puVar7 = local_1224;
        do {
          iVar2 = iVar2 + 1;
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        } while (iVar2 != 0x20);
        iVar2 = (int)uVar3 >> 5;
        local_1224[0] = local_1224[0] | 1;
        uVar8 = 1 << (uVar3 & 0x1f);
        local_1224[iVar2] = local_1224[iVar2] | uVar8;
LAB_00011228:
        memcpy(&local_11a4,local_1224,0x80);
        iVar5 = select(uVar3 + 1,&local_11a4,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
        if (-1 < iVar5) {
          if (-1 < CONCAT22(local_11a4.fds_bits[0]._2_2_,(ushort)local_11a4.fds_bits[0]) << 0x1f)
          goto LAB_0001124c;
          sVar6 = FUN_00011508(0,local_1020);
          if (sVar6 != 0) {
            write(uVar3,local_1020,sVar6);
            goto LAB_0001124c;
          }
          goto LAB_000112bc;
        }
        perror("select");
        uVar9 = 1;
LAB_0001128e:
        close(uVar3);
        return uVar9;
      }
LAB_0001113c:
      pFVar1 = stderr;
      piVar4 = __errno_location();
      pcVar10 = strerror(*piVar4);
      fprintf(pFVar1,"Error connecting to device: %s\n",pcVar10);
      return 1;
    }
  }
  pcVar10 = "No connected/matching device found, disconnecting client.\n";
  sVar6 = 0x3a;
LAB_00011180:
  fwrite(pcVar10,1,sVar6,stderr);
  free(local_1298);
  return 1;
LAB_0001124c:
  if ((uVar8 & local_11a4.fds_bits[iVar2]) != 0) {
    sVar6 = FUN_00011508(uVar3,local_1020);
    if (sVar6 == 0) {
LAB_000112bc:
      uVar9 = 0;
      goto LAB_0001128e;
    }
    write(1,local_1020,sVar6);
  }
  goto LAB_00011228;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x10fe9,in_stack_00000000,&uStack00000004,0x1229d,&DAT_000122dd,param_1);

  abort();
}

void FUN_00011418(void)

{
  __gmon_start__();
  return;
}

void FUN_0001143c(void)

{
  return;
}

void FUN_00011460(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000230f4 == '\0') {
    FUN_0001143c();
    DAT_000230f4 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_000114a8(char *param_1,int param_2)

{
  FILE *param0;
  char *pcVar1;
  undefined4 *puVar2;

  pcVar1 = strrchr(param_1,0x2f);
  if (param_2 == 0) {
    puVar2 = &stdout;
    param0 = stdout;
  }
  else {
    puVar2 = &stderr;
    param0 = stderr;
  }
  if (pcVar1 == (char *)0x0) {
    fprintf(param0,"Usage: %s [OPTIONS] DEVICE_PORT\n",param_1);
  }
  else {
    fprintf(param0,"Usage: %s [OPTIONS] DEVICE_PORT\n",pcVar1 + 1);
  }
  fwrite("\nOpens a read/write interface via STDIN/STDOUT to a TCP port on a usbmux device.\n\nOPTIONS:\n  -u, --udid UDID    target specific device by UDID\n  -n, --network      connect to network device\n  -l, --local        connect to USB device (default)\n  -h, --help         prints usage information\n  -d, --debug        increase debug level\n  -v, --version      prints version information\n\nHomepage:    <https://libimobiledevice.org>\nBug Reports: <https://github.com/libimobiledevice/libusbmuxd/issues>\n"
         ,1,0x1ed,(FILE *)*puVar2);
  return;
}

void FUN_00011508(int param_1,void *param_2)

{
  int iVar1;
  ssize_t sVar2;
  uint __nbytes;
  uint local_14 [2];

  local_14[0] = 0;
  iVar1 = ioctl(param_1,0x541b,local_14);
  if (iVar1 != 0) {
    perror("ioctl FIONREAD failed");

    exit(1);
  }
  __nbytes = local_14[0];
  if (0xfff < local_14[0]) {
    __nbytes = 0x1000;
  }
  sVar2 = read(param_1,param_2,__nbytes);
  if (sVar2 < 0) {
    perror("read failed");

    exit(1);
  }
  return;
}

byte FUN_00011560(uint *param_1)

{
  byte bVar1;
  uint uVar2;

  if ((char)*param_1 == -1) {
    bVar1 = *(byte *)((int)param_1 + 1) & 0xf;
    if ((bVar1 != 1) && (bVar1 != 2)) {
      if (bVar1 == 5) {
        bVar1 = 5;
      }
      else {
        bVar1 = 0;
      }
      return bVar1;
    }
  }
  else {
    uVar2 = *param_1 & 0xc0ff;
    if (uVar2 == 0x80fe) {
      return 2;
    }
    if (*param_1 != 0) {
      if (uVar2 == 0xc0fe) {
        bVar1 = 5;
      }
      else {
        bVar1 = 0;
      }
      return bVar1;
    }
    bVar1 = 0;
    if (param_1[1] == 0) {
      if (param_1[2] == 0) {
        bVar1 = 0;
        if (param_1[3] == 0x1000000) {
          bVar1 = 2;
        }
        return bVar1;
      }
      bVar1 = 0;
    }
  }
  return bVar1;
}

char * FUN_000115c8(ushort *param_1,char *param_2,socklen_t param_3)

{
  uint __af;
  char *pcVar1;
  char *pcVar2;
  int *piVar3;

  __af = (uint)*param_1;
  if (__af == 2) {
    param_1 = param_1 + 2;
  }
  else {
    if (__af != 10) {
      piVar3 = __errno_location();
      *piVar3 = 0x61;
      return (char *)0x0;
    }
    param_1 = param_1 + 4;
  }
  pcVar1 = inet_ntop(__af,param_1,param_2,param_3);
  pcVar2 = (char *)0x0;
  if (pcVar1 != (char *)0x0) {
    pcVar2 = param_2;
  }
  return pcVar2;
}

int FUN_00011600(char *param_1)

{
  int __fd;
  int iVar1;
  sockaddr local_80 [6];
  undefined1 local_13;

  unlink(param_1);
  __fd = socket(1,1,0);
  if (__fd < 0) {
    __fd = -1;
    perror("socket");
  }
  else {
    local_80[0].sa_family = 1;
    strncpy(local_80[0].sa_data,param_1,0x6c);
    local_13 = 0;
    iVar1 = bind(__fd,local_80,0x6e);
    if (iVar1 < 0) {
      perror("bind");
      close(__fd);
      __fd = -1;
    }
    else {
      iVar1 = listen(__fd,100);
      if (iVar1 < 0) {
        perror("listen");
        close(__fd);
        __fd = -1;
      }
    }
  }
  return __fd;
}

uint FUN_00011a30(sockaddr *param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  __suseconds_t *p_Var7;
  uint uVar8;
  short *psVar9;
  socklen_t __len;
  uint local_cc;
  undefined4 local_c0;
  undefined4 uStack_bc;
  int local_b8;
  socklen_t local_b4;
  timeval local_b0;
  fd_set local_a8;

  uVar8 = (uint)param_1->sa_family;
  local_c0 = 1;
  uStack_bc = 0x20000;
  uVar1 = (ushort)(param_2 >> 8);
  if (uVar8 != 2) {
    if (uVar8 != 10) {
      fwrite("ERROR: Unsupported address family",1,0x21,stderr);
      return 0xffffffff;
    }
    *(ushort *)param_1->sa_data = (ushort)((param_2 & 0xff) << 8) | uVar1 & 0xff;
    iVar2 = FUN_00011560(param_1->sa_data + 6,1,&__DT_PLTGOT);
    local_cc = 0;
    if (iVar2 != 0) {
      iVar4 = getifaddrs(&local_a8);
      if (iVar4 != -1) {
        if ((int *)local_a8.fds_bits[0] != (int *)0x0) {
          local_cc = 0xffffffff;
          piVar5 = (int *)local_a8.fds_bits[0];
LAB_00011b42:
          psVar9 = (short *)piVar5[3];
          if ((psVar9 != (short *)0x0) && (*psVar9 == 10)) {
            uVar8 = piVar5[2];
            if ((uVar8 & 0x41) != 0x41) goto LAB_00011b3c;
            iVar4 = FUN_00011560(psVar9 + 4);
            if (iVar2 != iVar4) goto LAB_00011b3c;
            iVar4 = memcmp(param_1->sa_data + 6,psVar9 + 4,0x10);
            if (iVar4 == 0) {
              uVar8 = *(uint *)(psVar9 + 0xc);
              uVar3 = *(uint *)(param_1[1].sa_data + 6);
              if (uVar3 == uVar8) {
                local_cc = uVar3;
                goto LAB_00011ca0;
              }
              if (-1 < (int)local_cc && uVar3 < uVar8) {
                goto LAB_00011ca0;
              }
              piVar5 = (int *)*piVar5;
              local_cc = uVar8;
              goto joined_r0x00011ba0;
            }
            if ((uVar8 & 8) != 0) goto LAB_00011b3c;
            uVar8 = *(uint *)(psVar9 + 0xc);
            if (*(uint *)(param_1[1].sa_data + 6) < uVar8) {
              if (-1 < (int)local_cc) goto LAB_00011ca0;
              local_cc = uVar8;
            }
            else {
              local_cc = uVar8;
              if (uVar8 == *(uint *)(param_1[1].sa_data + 6)) goto LAB_00011ba2;
            }
          }
LAB_00011b3c:
          piVar5 = (int *)*piVar5;
joined_r0x00011ba0:
          if (piVar5 == (int *)0x0) goto LAB_00011ba2;
          goto LAB_00011b42;
        }
        local_cc = 0xffffffff;
        goto LAB_00011ca0;
      }
      perror("getifaddrs");
      uVar8 = (uint)param_1->sa_family;
      local_cc = 0xffffffff;
    }
    goto LAB_00011a70;
  }
  __len = 0x10;
  *(ushort *)param_1->sa_data = (ushort)((param_2 & 0xff) << 8) | uVar1 & 0xff;
  goto LAB_00011a76;
LAB_00011ba2:
LAB_00011ca0:
  freeifaddrs(local_a8.fds_bits[0]);
  uVar8 = (uint)param_1->sa_family;
LAB_00011a70:
  __len = 0x1c;
  *(uint *)(param_1[1].sa_data + 6) = local_cc;
LAB_00011a76:
  uVar8 = socket(uVar8,1,6);
  if (uVar8 == 0xffffffff) {
    perror("socket()");
    return 0xffffffff;
  }
  iVar2 = setsockopt(uVar8,1,2,&local_c0,4);
  if (iVar2 == -1) {
    perror("setsockopt()");
    close(uVar8);
    return 0xffffffff;
  }
  uVar3 = fcntl(uVar8,3,0);
  fcntl(uVar8,4,uVar3 | 0x800);
  iVar2 = connect(uVar8,param_1,__len);
  if (iVar2 == -1) {
    piVar5 = __errno_location();
    if (*piVar5 == 0x73) {
      p_Var7 = &local_b0.tv_usec;
      do {
        p_Var7 = p_Var7 + 1;
        *p_Var7 = 0;
      } while (local_a8.fds_bits + 0x1f != p_Var7);
      local_b0.tv_usec = 0;
      uVar3 = uVar8 + 0x1f & (int)uVar8 >> 0x20;
      if (local_a8.fds_bits + 0x1f < p_Var7) {
        uVar3 = uVar8;
      }
      uVar6 = uVar8 & 0x1f;
      if (-1 < (int)-uVar8) {
        uVar6 = -(-uVar8 & 0x1f);
      }
      local_a8.fds_bits[(int)uVar3 >> 5] = 1 << (uVar6 & 0xff) | local_a8.fds_bits[(int)uVar3 >> 5];
      local_b0.tv_sec = 5;
      iVar2 = select(uVar8 + 1,(fd_set *)0x0,&local_a8,(fd_set *)0x0,&local_b0);
      if (iVar2 == 1) {
        local_b4 = 4;
        getsockopt(uVar8,1,4,&local_b8,&local_b4);
        *piVar5 = local_b8;
        if (local_b8 == 0) goto LAB_00011ac8;
      }
    }
    close(uVar8);
  }
  else {
LAB_00011ac8:
    if (-1 < (int)uVar8) {
      iVar2 = setsockopt(uVar8,6,1,&local_c0,4);
      if (iVar2 == -1) {
        perror("Could not set TCP_NODELAY on socket");
      }
      iVar2 = setsockopt(uVar8,1,7,&uStack_bc,4);
      if (iVar2 == -1) {
        perror("Could not set send buffer for socket");
      }
      iVar2 = setsockopt(uVar8,1,8,&uStack_bc,4);
      if (iVar2 == -1) {
        perror("Could not set receive buffer for socket");
        return uVar8;
      }
      return uVar8;
    }
  }
  if (1 < DAT_00023100) {
    FUN_000115c8(param_1,&local_a8);
    fprintf(stderr,"%s: Could not connect to %s port %d\n","socket_connect_addr",(char *)&local_a8,
            param_2);
  }
  return 0xffffffff;
}

uint FUN_00011d58(char *param_1,int param_2)

{
  FILE *param0;
  int iVar1;
  uint __fd;
  uint uVar2;
  int *piVar3;
  char *param3;
  uint uVar4;
  addrinfo **ppaVar5;
  addrinfo *paVar6;
  undefined4 local_ec;
  undefined4 local_e8;
  addrinfo *local_e4;
  int local_e0 [2];
  char acStack_d8 [8];
  timeval local_d0;
  addrinfo local_c8;
  fd_set local_a8;

  local_ec = 1;
  local_e8 = 0x20000;
  if (param_1 == (char *)0x0) {
    piVar3 = __errno_location();
    *piVar3 = 0x16;
  }
  else {
    local_c8.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_c8.ai_canonname = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_c8.ai_next = *(addrinfo **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_c8.ai_socktype = 1;
    local_c8.ai_addrlen = 0;
    local_c8.ai_flags = 0x400;
    local_c8.ai_family = 0;
    local_c8.ai_protocol = 6;
    sprintf(acStack_d8,"%d",param_2);
    iVar1 = getaddrinfo(param_1,acStack_d8,&local_c8,&local_e4);
    param0 = stderr;
    if (iVar1 == 0) {
      if (local_e4 != (addrinfo *)0x0) {
        paVar6 = local_e4;
        do {
          while (__fd = socket(paVar6->ai_family,paVar6->ai_socktype,paVar6->ai_protocol),
                __fd == 0xffffffff) {
LAB_00011dcc:
            paVar6 = paVar6->ai_next;
            if (paVar6 == (addrinfo *)0x0) goto LAB_00011efe;
          }
          iVar1 = setsockopt(__fd,1,2,&local_ec,4);
          if (iVar1 != -1) {
            uVar2 = fcntl(__fd,3,0);
            fcntl(__fd,4,uVar2 | 0x800);
            iVar1 = connect(__fd,paVar6->ai_addr,paVar6->ai_addrlen);
            if (iVar1 != -1) {
LAB_00011e9c:
              freeaddrinfo(local_e4);
              iVar1 = setsockopt(__fd,6,1,&local_ec,4);
              if (iVar1 == -1) {
                perror("Could not set TCP_NODELAY on socket");
              }
              iVar1 = setsockopt(__fd,1,7,&local_e8,4);
              if (iVar1 == -1) {
                perror("Could not set send buffer for socket");
              }
              iVar1 = setsockopt(__fd,1,8,&local_e8,4);
              if (iVar1 == -1) {
                perror("Could not set receive buffer for socket");
                return __fd;
              }
              return __fd;
            }
            piVar3 = __errno_location();
            if (*piVar3 == 0x73) {
              ppaVar5 = &local_c8.ai_next;
              do {
                ppaVar5 = ppaVar5 + 1;
                *ppaVar5 = (addrinfo *)0x0;
              } while ((addrinfo **)(local_a8.fds_bits + 0x1f) != ppaVar5);
              local_d0.tv_usec = 0;
              uVar2 = __fd + 0x1f & (int)__fd >> 0x20;
              if (local_a8.fds_bits + 0x1f < ppaVar5) {
                uVar2 = __fd;
              }
              uVar4 = __fd & 0x1f;
              if (-1 < (int)-__fd) {
                uVar4 = -(-__fd & 0x1f);
              }
              local_a8.fds_bits[(int)uVar2 >> 5] =
                   1 << (uVar4 & 0xff) | local_a8.fds_bits[(int)uVar2 >> 5];
              local_d0.tv_sec = 5;
              iVar1 = select(__fd + 1,(fd_set *)0x0,&local_a8,(fd_set *)0x0,&local_d0);
              if (iVar1 == 1) {
                local_e0[1] = 4;
                getsockopt(__fd,1,4,local_e0,(socklen_t *)(local_e0 + 1));
                if (local_e0[0] == 0) goto LAB_00011e9c;
              }
            }
            close(__fd);
            goto LAB_00011dcc;
          }
          perror("setsockopt()");
          close(__fd);
          paVar6 = paVar6->ai_next;
        } while (paVar6 != (addrinfo *)0x0);
      }
LAB_00011efe:
      freeaddrinfo(local_e4);
      if (1 < DAT_00023100) {
        fprintf(stderr,"%s: Could not connect to %s:%d\n","socket_connect",param_1,param_2);
      }
    }
    else {
      param3 = gai_strerror(iVar1);
      fprintf(param0,"%s: getaddrinfo: %s\n","socket_connect",param3);
    }
  }
  return 0xffffffff;
}

int FUN_00011fbc(uint param_1,int param_2,uint param_3)

{
  FILE *param0;
  int *piVar1;
  int __errnum;
  char *pcVar2;
  int iVar3;
  __suseconds_t *p_Var4;
  timeval *__timeout;
  int __nfds;
  timeval local_b0;
  fd_set local_a8;

  if ((int)param_1 < 0) {
    if (1 < DAT_00023100) {
      fprintf(stderr,"ERROR: invalid fd in check_fd %d\n",param_1);
    }
    return -1;
  }
  p_Var4 = &local_b0.tv_usec;
  do {
    p_Var4 = p_Var4 + 1;
    *p_Var4 = 0;
  } while (p_Var4 != local_a8.fds_bits + 0x1f);
  __timeout = &local_b0;
  if (param_3 == 0) {
    __timeout = (timeval *)0x0;
  }
  local_a8.fds_bits[(int)param_1 >> 5] =
       1 << (param_1 & 0x1f) | local_a8.fds_bits[(int)param_1 >> 5];
  do {
    __nfds = param_1 + 1;
    do {
      if (param_3 != 0) {
        local_b0.tv_sec = param_3 / 1000;
        local_b0.tv_usec = (param_3 % 1000) * 1000;
      }
      if (param_2 == 1) {
        iVar3 = select(__nfds,(fd_set *)0x0,&local_a8,(fd_set *)0x0,__timeout);
      }
      else if (param_2 == 2) {
        iVar3 = select(__nfds,(fd_set *)0x0,(fd_set *)0x0,&local_a8,__timeout);
      }
      else {
        if (param_2 != 0) {
          return -1;
        }
        iVar3 = select(__nfds,&local_a8,(fd_set *)0x0,(fd_set *)0x0,__timeout);
      }
      if (-1 < iVar3) {
        if (iVar3 != 0) {
          return iVar3;
        }
        if (DAT_00023100 < 2) {
          return -0x6e;
        }
        iVar3 = -0x6e;
        pcVar2 = "%s: timeout\n";
LAB_000120f0:
        fprintf(stderr,pcVar2,"socket_check_fd");
        return iVar3;
      }
      piVar1 = __errno_location();
      param0 = stderr;
      __errnum = *piVar1;
      if (__errnum != 4) {
        if (__errnum != 0xb) {
          if (DAT_00023100 < 2) {
            return -1;
          }
          pcVar2 = strerror(__errnum);
          fprintf(param0,"%s: select failed: %s\n","socket_check_fd",pcVar2);
          return -1;
        }
        if (DAT_00023100 < 2) {
          return iVar3;
        }
        pcVar2 = "%s: EAGAIN\n";
        goto LAB_000120f0;
      }
    } while (DAT_00023100 < 2);
    fprintf(stderr,"%s: EINTR\n","socket_check_fd");
  } while( true );
}

void FUN_000121a8(int param_1)

{
  socklen_t local_8c;
  sockaddr asStack_88 [8];

  local_8c = 0x80;
  accept(param_1,asStack_88,&local_8c);
  return;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

int FUN_000121c8(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_00011fbc(param_1,0,param_5);
  if (0 < iVar1) {
    iVar1 = recv(param_1,param_2,param_3,param_4);
    if (iVar1 == 0) {
      if (DAT_00023100 < 3) {
        iVar1 = -0x68;
      }
      else {
        fprintf(stderr,"%s: fd=%d recv returned 0\n","socket_receive_timeout",param_1);
        iVar1 = -0x68;
      }
    }
    else if (iVar1 < 0) {
      piVar2 = __errno_location();
      return -*piVar2;
    }
  }
  return iVar1;
}

void FUN_00012248(void)

{
  FUN_000121c8();
  return;
}

void FUN_0001225c(void)

{
  FUN_000121c8();
  return;
}

void FUN_00012270(int param_1,void *param_2,size_t param_3)

{
  int iVar1;

  iVar1 = FUN_00011fbc(param_1,1,1000);
  if (iVar1 < 1) {
    return;
  }
  send(param_1,param_2,param_3,0x4000);
  return;
}

void FUN_0001229c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x22ee4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}

void _DT_FINI(void)

{
  return;
}
