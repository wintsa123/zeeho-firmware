void _DT_INIT(void)

{
  FUN_000116c4();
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

int pthread_detach(pthread_t __th)

{
  int iVar1;

  iVar1 = pthread_detach(__th);
  return iVar1;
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

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;

  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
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

char * strchr(char *__s,int __c)

{
  char *pcVar1;

  pcVar1 = strchr(__s,__c);
  return pcVar1;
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

int FUN_00011004(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  FILE *pFVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  byte *pbVar9;
  uint uVar10;
  int *__arg;
  undefined4 uVar11;
  size_t __n;
  uint *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  char *__s;
  int iVar21;
  bool bVar22;
  char *local_314;
  int local_310;
  pthread_t local_2ec;
  ushort local_2e8 [16];
  ushort local_2c8 [16];
  undefined1 auStack_2a8 [128];
  uint auStack_228 [32];
  fd_set fStack_1a8;
  byte *local_128;
  int local_124 [64];

  uVar15 = 0;
  local_314 = (char *)0x0;
  memcpy(auStack_2a8,&DAT_00012f48,0x80);
  pcVar17 = (char *)0x0;
  while (iVar4 = getopt_long(param_1,param_2,"dhu:lns:v",auStack_2a8,0), pcVar8 = optarg,
        iVar18 = optind, iVar4 != -1) {
    switch(iVar4) {
    case 100:
      DAT_000240f8 = DAT_000240f8 + 1;
      libusbmuxd_set_debug_level();
      break;
    default:
      FUN_00011af8(*param_2,1);
      return 2;
    case 0x68:
      FUN_00011af8(*param_2,0);
      return 0;
    case 0x6c:
      uVar15 = uVar15 | 2;
      break;
    case 0x6e:
      uVar15 = uVar15 | 4;
      break;
    case 0x73:
      if (*optarg == '\0') {
        __n = 0x29;
        pcVar17 = "ERROR: source address must not be empty!\n";
LAB_00011398:
        fwrite(pcVar17,1,__n,stderr);
        FUN_00011af8(*param_2,1);
        return 2;
      }
      free(local_314);
      local_314 = strdup(pcVar8);
      break;
    case 0x75:
      if (*optarg == '\0') {
        pcVar17 = "ERROR: UDID must not be empty!\n";
        __n = 0x1f;
        goto LAB_00011398;
      }
      free(pcVar17);
      pcVar17 = strdup(pcVar8);
      break;
    case 0x76:
      printf("%s %s\n","iproxy","2.0.2");
      return 0;
    }
  }
  if (uVar15 == 0) {
    uVar15 = 2;
  }
  puVar13 = param_2 + optind;
  local_310 = param_1 - optind;
  if (local_310 == 0) {
    fwrite("ERROR: Not enough parameters. Need at least one pair of ports.\n",1,0x3f,stderr);
    FUN_00011af8(puVar13[-optind],1);
    free(pcVar17);
    free(local_314);
    return 2;
  }
  if (local_310 == 2) {
    __s = (char *)param_2[optind];
    pcVar8 = strchr(__s,0x3a);
    if ((pcVar8 == (char *)0x0) &&
       (pbVar9 = (byte *)strchr((char *)puVar13[1],0x3a), pbVar9 == (byte *)0x0)) {
      local_128 = pbVar9;
      uVar19 = strtol(__s,(char **)&local_128,10);
      local_2e8[0] = (ushort)uVar19;
      if (((uVar19 & 0xffff) == 0) || ((byte *)(uint)*local_128 != (byte *)0x0)) {
        uVar11 = param_2[iVar18];
        pcVar8 = "Invalid listen port specified in argument \'%s\'!\n";
      }
      else {
        local_128 = (byte *)(uint)*local_128;
        uVar19 = strtol((char *)puVar13[1],(char **)&local_128,10);
        local_2c8[0] = (ushort)uVar19;
        if (((uVar19 & 0xffff) != 0) && (*local_128 == 0)) {
          local_310 = 1;
LAB_000111a4:
          signal(0xd,(__sighandler_t)0x1);
          iVar4 = 0;
          iVar18 = 0;
          do {
            if (local_310 <= iVar4) {
              iVar4 = 0;
              puVar12 = auStack_228;
              do {
                iVar4 = iVar4 + 1;
                *puVar12 = 0;
                puVar12 = puVar12 + 1;
              } while (iVar4 != 0x20);
              iVar4 = 0;
              while (iVar18 != iVar4) {
                uVar14 = (&fStack_1a8)[1].fds_bits[iVar4 * 2];
                iVar4 = iVar4 + 1;
                uVar19 = fcntl(uVar14,3,0);
                fcntl(uVar14,4,uVar19 | 0x800);
                uVar19 = uVar14;
                if ((int)uVar14 < 0) {
                  uVar19 = uVar14 + 0x1f;
                }
                uVar10 = uVar14 & 0x1f;
                if (-1 < (int)-uVar14) {
                  uVar10 = -(-uVar14 & 0x1f);
                }
                auStack_228[(int)uVar19 >> 5] = 1 << (uVar10 & 0xff) | auStack_228[(int)uVar19 >> 5]
                ;
              }
              do {
                do {
                  iVar5 = 0;
                  puts("waiting for connection");
                  memcpy(&fStack_1a8,auStack_228,0x80);
                  iVar4 = select(fStack_1a8.fds_bits[iVar18 * 2 + 0x1e] + 1,&fStack_1a8,
                                 (fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
                  if (iVar4 < 0) {
                    perror("select");
                    for (; iVar18 != iVar5; iVar5 = iVar5 + 1) {
                      close((&fStack_1a8)[1].fds_bits[iVar5 * 2]);
                    }
                    free(pcVar17);
                    free(local_314);
                    return 0;
                  }
                  bVar22 = true;
                } while (iVar18 == 0);
                piVar7 = local_124;
                do {
                  uVar10 = piVar7[-1];
                  uVar19 = uVar10 & 0x1f;
                  uVar14 = uVar10 + 0x1f & (int)uVar10 >> 0x20;
                  if (!bVar22) {
                    uVar14 = uVar10;
                  }
                  if (-1 < (int)-uVar10) {
                    uVar19 = -(-uVar10 & 0x1f);
                  }
                  if ((1 << (uVar19 & 0xff) & fStack_1a8.fds_bits[(int)uVar14 >> 5]) != 0) {
                    iVar5 = *piVar7;
                    uVar1 = local_2e8[iVar5];
                    iVar4 = FUN_000127a0();
                    pFVar3 = stderr;
                    if (iVar4 < 0) {
                      piVar7 = __errno_location();
                      pcVar8 = strerror(*piVar7);
                      fprintf(pFVar3,"accept: %s\n",pcVar8);
                      break;
                    }
                    uVar2 = local_2c8[iVar5];
                    printf("New connection for %d->%d, fd = %d\n",(uint)uVar1,(uint)uVar2,iVar4);
                    __arg = malloc(0x14);
                    if (__arg == (int *)0x0) {
                      close(iVar4);
                      fwrite("ERROR: Out of memory\n",1,0x15,stderr);
                      free(pcVar17);
                      return -1;
                    }
                    *__arg = iVar4;
                    __arg[1] = -1;
                    pcVar8 = (char *)0x0;
                    if (pcVar17 != (char *)0x0) {
                      pcVar8 = strdup(pcVar17);
                    }
                    __arg[2] = (int)pcVar8;
                    *(ushort *)(__arg + 4) = uVar2;
                    __arg[3] = uVar15;
                    pthread_create(&local_2ec,(pthread_attr_t *)0x0,FUN_00011754 + 1,__arg);
                    pthread_detach(local_2ec);
                  }
                  piVar7 = piVar7 + 2;
                  bVar22 = piVar7 <= local_124 + iVar18 * 2;
                } while (local_124 + iVar18 * 2 != piVar7);
              } while( true );
            }
            uVar19 = (uint)local_2e8[iVar4];
            printf("Creating listening port %d for device port %d\n",uVar19,(uint)local_2c8[iVar4]);
            if (local_314 == (char *)0x0) {
              iVar21 = iVar18 + 1;
              iVar5 = FUN_00011ebc("127.0.0.1",uVar19);
              pFVar3 = stderr;
              (&fStack_1a8)[1].fds_bits[iVar18 * 2] = iVar5;
              if (iVar5 < 0) {
                piVar7 = __errno_location();
                pcVar8 = strerror(*piVar7);
                fprintf(pFVar3,"Error creating socket for listen port %u: %s\n",uVar19,pcVar8);
                free(pcVar17);
                do {
                  close((&fStack_1a8)[1].fds_bits[iVar18 * 2]);
                  bVar22 = iVar18 != 0;
                  iVar18 = iVar18 + -1;
                } while (bVar22);
LAB_0001128e:
                return -*piVar7;
              }
              local_124[iVar18 * 2] = iVar4;
              iVar16 = iVar18 + 2;
              iVar6 = FUN_00011ebc(&DAT_00012ee4,uVar19);
              pFVar3 = stderr;
              iVar5 = iVar21 * 8;
              (&fStack_1a8)[1].fds_bits[iVar18 * 2 + 2] = iVar6;
              if (iVar6 < 0) {
                piVar7 = __errno_location();
                pcVar8 = strerror(*piVar7);
                fprintf(pFVar3,"Error creating socket for listen port %u: %s\n",uVar19,pcVar8);
                free(pcVar17);
                do {
                  iVar18 = iVar21 * 2;
                  iVar21 = iVar21 + -1;
                  close((&fStack_1a8)[1].fds_bits[iVar18]);
                } while (iVar21 != -1);
                goto LAB_0001128e;
              }
            }
            else {
              iVar21 = FUN_00011ebc(local_314,uVar19);
              pFVar3 = stderr;
              iVar5 = iVar18 << 3;
              (&fStack_1a8)[1].fds_bits[iVar18 * 2] = iVar21;
              if (iVar21 < 0) {
                piVar7 = __errno_location();
                pcVar8 = strerror(*piVar7);
                fprintf(pFVar3,"Error creating socket for listen port %u: %s\n",uVar19,pcVar8);
                free(local_314);
                free(pcVar17);
                do {
                  close((&fStack_1a8)[1].fds_bits[iVar18 * 2]);
                  bVar22 = iVar18 != 0;
                  iVar18 = iVar18 + -1;
                } while (bVar22);
                goto LAB_0001128e;
              }
              iVar16 = iVar18 + 1;
            }
            *(int *)((int)local_124 + iVar5) = iVar4;
            iVar4 = iVar4 + 1;
            iVar18 = iVar16;
          } while( true );
        }
        pcVar8 = "Invalid device port specified in argument \'%s\'!\n";
        uVar11 = puVar13[1];
      }
      goto LAB_000112e2;
    }
  }
  iVar18 = 0;
  puVar20 = puVar13;
  do {
    if (local_310 <= iVar18) goto LAB_000111a4;
    local_128 = (byte *)0x0;
    uVar19 = strtol((char *)*puVar20,(char **)&local_128,10);
    local_2e8[iVar18] = (ushort)uVar19;
    if (((uVar19 & 0xffff) == 0) || (*local_128 != 0x3a)) {
      uVar11 = *puVar20;
      pcVar8 = "Invalid listen port specified in argument \'%s\'!\n";
      goto LAB_000112e2;
    }
    uVar19 = strtol((char *)(local_128 + 1),(char **)&local_128,10);
    local_2c8[iVar18] = (ushort)uVar19;
    iVar18 = iVar18 + 1;
  } while (((uVar19 & 0xffff) != 0) && (puVar20 = puVar20 + 1, *local_128 == 0));
  pcVar8 = "Invalid device port specified in argument \'%s\'!\n";
  uVar11 = puVar13[iVar18];
LAB_000112e2:
  fprintf(stderr,pcVar8,uVar11);
  free(pcVar17);
  free(local_314);
  return -0x16;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x11005,in_stack_00000000,&uStack00000004,0x12895,&DAT_000128d5,param_1);

  abort();
}

void FUN_000116c4(void)

{
  __gmon_start__();
  return;
}

void FUN_000116e8(void)

{
  return;
}

void FUN_0001170c(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000240f4 == '\0') {
    FUN_000116e8();
    DAT_000240f4 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 FUN_00011754(uint *param_1)

{
  FILE *pFVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  int **ppiVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  int *local_8230;
  int *local_822c [32];
  fd_set local_81ac;
  int local_812c [65];
  ushort uStack_8028;
  undefined4 local_8026;
  undefined4 local_8022;
  undefined4 local_801e;
  undefined4 local_801a;
  undefined4 local_8016;
  undefined4 local_8012;
  undefined2 local_800e;

  local_8230 = (int *)0x0;
  if (param_1 == (uint *)0x0) {
    fwrite("invalid client_data provided!\n",1,0x1e,stderr);
    return 0;
  }
  if (param_1[2] == 0) {
    iVar2 = usbmuxd_get_device_list(&local_8230);
    if (iVar2 < 0) {
      pcVar6 = "Connecting to usbmuxd failed, terminating.";
    }
    else {
      if ((local_8230 != (int *)0x0) && (*local_8230 != 0)) {
        iVar8 = 0;
        piVar5 = local_8230;
        if (iVar2 != 0) {
          do {
            iVar8 = iVar8 + 1;
            if (piVar5[0xd] == 1) {
              iVar4 = param_1[3] << 0x1e;
joined_r0x00011986:
              if (iVar4 < 0) goto LAB_00011786;
            }
            else if (piVar5[0xd] == 2) {
              iVar4 = param_1[3] << 0x1d;
              goto joined_r0x00011986;
            }
            piVar5 = piVar5 + 0x41;
          } while (iVar2 != iVar8);
        }
        goto LAB_000118bc;
      }
      pcVar6 = "No connected device found, terminating.";
    }
  }
  else {
    iVar2 = usbmuxd_get_device(param_1[2],local_812c,param_1[3]);
    piVar5 = local_812c;
    if (0 < iVar2) {
LAB_00011786:
      iVar2 = *piVar5;
      if (iVar2 != 0) {
        iVar8 = piVar5[0xd];
        param_1[1] = 0xffffffff;
        if (iVar8 == 2) {
          uVar12 = (uint)*(byte *)((int)piVar5 + 0x39);
          if (uVar12 == 2) {
            uStack_8028 = (ushort)*(byte *)((int)piVar5 + 0x39);
            local_8026 = *(undefined4 *)((int)piVar5 + 0x3a);
            local_801e = *(undefined4 *)((int)piVar5 + 0x42);
            local_8022 = *(undefined4 *)((int)piVar5 + 0x3e);
            local_801a = CONCAT22(local_801a._2_2_,*(undefined2 *)((int)piVar5 + 0x46));
          }
          else {
            if (uVar12 != 0x1e) {
              fprintf(stderr,"Unsupported address family 0x%02x\n",uVar12);
              uVar12 = *param_1;
              goto joined_r0x000119be;
            }
            uStack_8028 = 10;
            local_8026 = *(undefined4 *)((int)piVar5 + 0x3a);
            local_8022 = *(undefined4 *)((int)piVar5 + 0x3e);
            local_801e = *(undefined4 *)((int)piVar5 + 0x42);
            local_801a = *(undefined4 *)((int)piVar5 + 0x46);
            local_8016 = *(undefined4 *)((int)piVar5 + 0x4a);
            local_8012 = *(undefined4 *)((int)piVar5 + 0x4e);
            local_800e = *(undefined2 *)((int)piVar5 + 0x52);
          }
          local_81ac.fds_bits[0]._0_1_ = 0;
          iVar2 = FUN_00011bc0(&uStack_8028,&local_81ac,0x30);
          pFVar1 = stderr;
          if (iVar2 == 0) {
            piVar7 = __errno_location();
            iVar2 = *piVar7;
            pcVar6 = strerror(iVar2);
            fprintf(pFVar1,"Failed to convert network address: %d (%s)\n",iVar2,pcVar6);
          }
          fprintf(stdout,"Requesting connecion to NETWORK device %s (serial: %s), port %d\n",
                  (char *)&local_81ac,(char *)(piVar5 + 2),(uint)(ushort)param_1[4]);
          uVar12 = FUN_00012028(&uStack_8028,(short)param_1[4]);
          param_1[1] = uVar12;
        }
        else if (iVar8 == 1) {
          fprintf(stdout,"Requesting connecion to USB device handle %d (serial: %s), port %d\n",
                  iVar2,(char *)(piVar5 + 2),(uint)(ushort)param_1[4]);
          uVar12 = usbmuxd_connect(*piVar5,(short)param_1[4]);
          param_1[1] = uVar12;
        }
        free(local_8230);
        pFVar1 = stderr;
        uVar12 = param_1[1];
        if ((int)uVar12 < 0) {
          piVar5 = __errno_location();
          pcVar6 = strerror(*piVar5);
          fprintf(pFVar1,"Error connecting to device: %s\n",pcVar6);
LAB_00011950:
          uVar12 = *param_1;
        }
        else {
          ppiVar9 = &local_8230;
          do {
            ppiVar9 = ppiVar9 + 1;
            *ppiVar9 = (int *)0x0;
          } while (local_822c + 0x1f != ppiVar9);
          uVar10 = *param_1;
          uVar3 = uVar10 + 0x1f & (int)uVar10 >> 0x20;
          if (((int)uVar12 >> 4 & 1U) == 0) {
            uVar3 = uVar10;
          }
          uVar11 = uVar10 & 0x1f;
          if (-1 < (int)-uVar10) {
            uVar11 = -(-uVar10 & 0x1f);
          }
          local_822c[(int)uVar3 >> 5] =
               (int *)(1 << (uVar11 & 0xff) | (uint)local_822c[(int)uVar3 >> 5]);
          local_822c[(int)uVar12 >> 5] =
               (int *)(1 << (uVar12 & 0x1f) | (uint)local_822c[(int)uVar12 >> 5]);
          while( true ) {
            memcpy(&local_81ac,local_822c,0x80);
            iVar2 = select(uVar12 + 1,&local_81ac,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
            if (iVar2 < 0) break;
            uVar3 = *param_1;
            uVar12 = uVar3 & 0x1f;
            bVar13 = uVar3 == 0;
            if (-1 < (int)-uVar3) {
              uVar12 = -(-uVar3 & 0x1f);
            }
            if ((1 << (uVar12 & 0xff) &
                local_81ac.fds_bits[(int)(uVar3 + 0x1f & (int)uVar3 >> 0x20) >> 5]) != 0) {
              uVar12 = FUN_000127c0(uVar3,&uStack_8028,0x8000,0,100);
              if ((int)uVar12 < 1) goto LAB_00011950;
              uVar3 = 0;
              do {
                iVar2 = FUN_00012868(param_1[1],(int)&uStack_8028 + uVar3,uVar12 - uVar3);
                bVar13 = true;
                uVar3 = uVar3 + iVar2;
                if (iVar2 < 1) break;
                bVar13 = uVar3 <= uVar12;
              } while ((int)uVar3 < (int)uVar12);
            }
            uVar12 = param_1[1];
            uVar3 = uVar12 & 0x1f;
            uVar10 = uVar12 + 0x1f & (int)uVar12 >> 0x20;
            if (!bVar13) {
              uVar10 = uVar12;
            }
            if (-1 < (int)-uVar12) {
              uVar3 = -(-uVar12 & 0x1f);
            }
            if ((1 << (uVar3 & 0xff) & local_81ac.fds_bits[(int)uVar10 >> 5]) != 0) {
              iVar2 = FUN_000127c0(uVar12,&uStack_8028,0x8000,0,100);
              if (iVar2 < 1) goto LAB_00011950;
              iVar8 = 0;
              do {
                iVar4 = FUN_00012868(*param_1,(int)&uStack_8028 + iVar8,iVar2 - iVar8);
                iVar8 = iVar8 + iVar4;
                if (iVar4 < 1) break;
              } while (iVar8 < iVar2);
              uVar12 = param_1[1];
            }
          }
          perror("select");
          uVar12 = *param_1;
        }
        goto joined_r0x000119be;
      }
    }
LAB_000118bc:
    pcVar6 = "No connected/matching device found, disconnecting client.";
  }
  puts(pcVar6);
  free(local_8230);
  uVar12 = *param_1;
joined_r0x000119be:
  if (0 < (int)uVar12) {
    close(uVar12);
  }
  if (0 < (int)param_1[1]) {
    close(param_1[1]);
  }
  free((void *)param_1[2]);
  free(param_1);
  return 0;
}

void FUN_00011af8(char *param_1,int param_2)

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
    fprintf(param0,"Usage: %s [OPTIONS] LOCAL_PORT:DEVICE_PORT [LOCAL_PORT2:DEVICE_PORT2 ...]\n",
            param_1);
  }
  else {
    fprintf(param0,"Usage: %s [OPTIONS] LOCAL_PORT:DEVICE_PORT [LOCAL_PORT2:DEVICE_PORT2 ...]\n",
            pcVar1 + 1);
  }
  fwrite("\nProxy that binds local TCP ports to be forwarded to the specified ports on a usbmux device.\n\nOPTIONS:\n  -u, --udid UDID    target specific device by UDID\n  -n, --network      connect to network device\n  -l, --local        connect to USB device (default)\n  -s, --source ADDR  source address for listening socket (default 127.0.0.1)\n  -h, --help         prints usage information\n  -d, --debug        increase debug level\n  -v, --version      prints version information\n\nHomepage:    <https://libimobiledevice.org>\nBug Reports: <https://github.com/libimobiledevice/libusbmuxd/issues>\n"
         ,1,0x246,(FILE *)*puVar2);
  return;
}

byte FUN_00011b58(uint *param_1)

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

char * FUN_00011bc0(ushort *param_1,char *param_2,socklen_t param_3)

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

int FUN_00011bf8(char *param_1)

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

int FUN_00011ebc(char *param_1,undefined4 param_2)

{
  addrinfo **ppaVar1;
  FILE *param0;
  int iVar2;
  int iVar3;
  char *param3;
  addrinfo *paVar4;
  undefined4 local_50;
  addrinfo *local_4c;
  char acStack_48 [8];
  addrinfo local_40;

  local_40.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40.ai_canonname = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_40.ai_next = *(addrinfo **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40.ai_addrlen = 0;
  local_50 = 1;
  local_40.ai_socktype = 1;
  local_40.ai_flags = 0x401;
  local_40.ai_family = 0;
  local_40.ai_protocol = 6;
  sprintf(acStack_48,"%d",param_2);
  if (param_1 == (char *)0x0) {
    param_1 = "localhost";
  }
  iVar2 = getaddrinfo(param_1,acStack_48,&local_40,&local_4c);
  param0 = stderr;
  if (iVar2 == 0) {
    paVar4 = local_4c;
    if (local_4c != (addrinfo *)0x0) {
      do {
        while (iVar2 = socket(paVar4->ai_family,paVar4->ai_socktype,paVar4->ai_protocol),
              iVar2 == -1) {
LAB_00011f7e:
          ppaVar1 = &paVar4->ai_next;
          paVar4 = *ppaVar1;
          if (*ppaVar1 == (addrinfo *)0x0) goto LAB_00011f86;
        }
        iVar3 = setsockopt(iVar2,1,2,&local_50,4);
        if (iVar3 == -1) {
          perror("setsockopt()");
          close(iVar2);
          paVar4 = paVar4->ai_next;
        }
        else {
          if ((paVar4->ai_family == 10) &&
             (iVar3 = setsockopt(iVar2,0x29,0x1a,&local_50,4), iVar3 == -1)) {
            perror("setsockopt() IPV6_V6ONLY");
          }
          iVar3 = bind(iVar2,paVar4->ai_addr,paVar4->ai_addrlen);
          if (-1 < iVar3) {
            iVar3 = listen(iVar2,100);
            if (-1 < iVar3) {
              freeaddrinfo(local_4c);
              return iVar2;
            }
            perror("listen()");
            close(iVar2);
            goto LAB_00011f7e;
          }
          perror("bind()");
          close(iVar2);
          paVar4 = paVar4->ai_next;
        }
      } while (paVar4 != (addrinfo *)0x0);
    }
LAB_00011f86:
    freeaddrinfo(local_4c);
  }
  else {
    param3 = gai_strerror(iVar2);
    fprintf(param0,"%s: getaddrinfo: %s\n","socket_create",param3);
  }
  return -1;
}

uint FUN_00012028(sockaddr *param_1,uint param_2)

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
    iVar2 = FUN_00011b58(param_1->sa_data + 6,1,&__DT_PLTGOT);
    local_cc = 0;
    if (iVar2 != 0) {
      iVar4 = getifaddrs(&local_a8);
      if (iVar4 != -1) {
        if ((int *)local_a8.fds_bits[0] != (int *)0x0) {
          local_cc = 0xffffffff;
          piVar5 = (int *)local_a8.fds_bits[0];
LAB_0001213a:
          psVar9 = (short *)piVar5[3];
          if ((psVar9 != (short *)0x0) && (*psVar9 == 10)) {
            uVar8 = piVar5[2];
            if ((uVar8 & 0x41) != 0x41) goto LAB_00012134;
            iVar4 = FUN_00011b58(psVar9 + 4);
            if (iVar2 != iVar4) goto LAB_00012134;
            iVar4 = memcmp(param_1->sa_data + 6,psVar9 + 4,0x10);
            if (iVar4 == 0) {
              uVar8 = *(uint *)(psVar9 + 0xc);
              uVar3 = *(uint *)(param_1[1].sa_data + 6);
              if (uVar3 == uVar8) {
                local_cc = uVar3;
                goto LAB_00012298;
              }
              if (-1 < (int)local_cc && uVar3 < uVar8) {
                goto LAB_00012298;
              }
              piVar5 = (int *)*piVar5;
              local_cc = uVar8;
              goto joined_r0x00012198;
            }
            if ((uVar8 & 8) != 0) goto LAB_00012134;
            uVar8 = *(uint *)(psVar9 + 0xc);
            if (*(uint *)(param_1[1].sa_data + 6) < uVar8) {
              if (-1 < (int)local_cc) goto LAB_00012298;
              local_cc = uVar8;
            }
            else {
              local_cc = uVar8;
              if (uVar8 == *(uint *)(param_1[1].sa_data + 6)) goto LAB_0001219a;
            }
          }
LAB_00012134:
          piVar5 = (int *)*piVar5;
joined_r0x00012198:
          if (piVar5 == (int *)0x0) goto LAB_0001219a;
          goto LAB_0001213a;
        }
        local_cc = 0xffffffff;
        goto LAB_00012298;
      }
      perror("getifaddrs");
      uVar8 = (uint)param_1->sa_family;
      local_cc = 0xffffffff;
    }
    goto LAB_00012068;
  }
  __len = 0x10;
  *(ushort *)param_1->sa_data = (ushort)((param_2 & 0xff) << 8) | uVar1 & 0xff;
  goto LAB_0001206e;
LAB_0001219a:
LAB_00012298:
  freeifaddrs(local_a8.fds_bits[0]);
  uVar8 = (uint)param_1->sa_family;
LAB_00012068:
  __len = 0x1c;
  *(uint *)(param_1[1].sa_data + 6) = local_cc;
LAB_0001206e:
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
        if (local_b8 == 0) goto LAB_000120c0;
      }
    }
    close(uVar8);
  }
  else {
LAB_000120c0:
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
  if (1 < DAT_000240fc) {
    FUN_00011bc0(param_1,&local_a8);
    fprintf(stderr,"%s: Could not connect to %s port %d\n","socket_connect_addr",(char *)&local_a8,
            param_2);
  }
  return 0xffffffff;
}

uint FUN_00012350(char *param_1,int param_2)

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
LAB_000123c4:
            paVar6 = paVar6->ai_next;
            if (paVar6 == (addrinfo *)0x0) goto LAB_000124f6;
          }
          iVar1 = setsockopt(__fd,1,2,&local_ec,4);
          if (iVar1 != -1) {
            uVar2 = fcntl(__fd,3,0);
            fcntl(__fd,4,uVar2 | 0x800);
            iVar1 = connect(__fd,paVar6->ai_addr,paVar6->ai_addrlen);
            if (iVar1 != -1) {
LAB_00012494:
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
                if (local_e0[0] == 0) goto LAB_00012494;
              }
            }
            close(__fd);
            goto LAB_000123c4;
          }
          perror("setsockopt()");
          close(__fd);
          paVar6 = paVar6->ai_next;
        } while (paVar6 != (addrinfo *)0x0);
      }
LAB_000124f6:
      freeaddrinfo(local_e4);
      if (1 < DAT_000240fc) {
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

int FUN_000125b4(uint param_1,int param_2,uint param_3)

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
    if (1 < DAT_000240fc) {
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
        if (DAT_000240fc < 2) {
          return -0x6e;
        }
        iVar3 = -0x6e;
        pcVar2 = "%s: timeout\n";
LAB_000126e8:
        fprintf(stderr,pcVar2,"socket_check_fd");
        return iVar3;
      }
      piVar1 = __errno_location();
      param0 = stderr;
      __errnum = *piVar1;
      if (__errnum != 4) {
        if (__errnum != 0xb) {
          if (DAT_000240fc < 2) {
            return -1;
          }
          pcVar2 = strerror(__errnum);
          fprintf(param0,"%s: select failed: %s\n","socket_check_fd",pcVar2);
          return -1;
        }
        if (DAT_000240fc < 2) {
          return iVar3;
        }
        pcVar2 = "%s: EAGAIN\n";
        goto LAB_000126e8;
      }
    } while (DAT_000240fc < 2);
    fprintf(stderr,"%s: EINTR\n","socket_check_fd");
  } while( true );
}

void FUN_000127a0(int param_1)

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

int FUN_000127c0(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_000125b4(param_1,0,param_5);
  if (0 < iVar1) {
    iVar1 = recv(param_1,param_2,param_3,param_4);
    if (iVar1 == 0) {
      if (DAT_000240fc < 3) {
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

void FUN_00012840(void)

{
  FUN_000127c0();
  return;
}

void FUN_00012854(void)

{
  FUN_000127c0();
  return;
}

void FUN_00012868(int param_1,void *param_2,size_t param_3)

{
  int iVar1;

  iVar1 = FUN_000125b4(param_1,1,1000);
  if (iVar1 < 1) {
    return;
  }
  send(param_1,param_2,param_3,0x4000);
  return;
}

void FUN_00012894(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x23ee4;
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
