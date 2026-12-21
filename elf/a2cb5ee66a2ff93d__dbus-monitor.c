void _DT_INIT(void)

{
  FUN_0001128c();
  return;
}

int raise(int __sig)

{
  int iVar1;

  iVar1 = raise(__sig);
  return iVar1;
}

void dbus_message_get_member(void)

{
  dbus_message_get_member();
  return;
}

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}

void dbus_message_iter_get_basic(void)

{
  dbus_message_iter_get_basic();
  return;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

int fflush(FILE *__stream)

{
  int iVar1;

  iVar1 = fflush(__stream);
  return iVar1;
}

void dbus_error_init(void)

{
  dbus_error_init();
  return;
}

void free(void *__ptr)

{
  free(__ptr);
  return;
}

void dbus_message_get_destination(void)

{
  dbus_message_get_destination();
  return;
}

void dbus_message_iter_get_arg_type(void)

{
  dbus_message_iter_get_arg_type();
  return;
}

void dbus_connection_add_filter(void)

{
  dbus_connection_add_filter();
  return;
}

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;

  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}

void dbus_message_iter_recurse(void)

{
  dbus_message_iter_recurse();
  return;
}

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;

  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;

  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}

void dbus_message_get_serial(void)

{
  dbus_message_get_serial();
  return;
}

void dbus_error_free(void)

{
  dbus_error_free();
  return;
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

void dbus_message_is_signal(void)

{
  dbus_message_is_signal();
  return;
}

void dbus_bus_add_match(void)

{
  dbus_bus_add_match();
  return;
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

void exit(int __status)

{

  exit(__status);
}

void dbus_message_get_path(void)

{
  dbus_message_get_path();
  return;
}

void dbus_message_get_type(void)

{
  dbus_message_get_type();
  return;
}

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = strlen(__s);
  return sVar1;
}

void dbus_message_get_interface(void)

{
  dbus_message_get_interface();
  return;
}

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;

  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}

int putchar(int __c)

{
  int iVar1;

  iVar1 = putchar(__c);
  return iVar1;
}

void dbus_bus_register(void)

{
  dbus_bus_register();
  return;
}

void dbus_message_get_sender(void)

{
  dbus_message_get_sender();
  return;
}

void dbus_error_is_set(void)

{
  dbus_error_is_set();
  return;
}

void dbus_message_iter_next(void)

{
  dbus_message_iter_next();
  return;
}

void dbus_message_iter_init(void)

{
  dbus_message_iter_init();
  return;
}

void dbus_connection_open(void)

{
  dbus_connection_open();
  return;
}

void dbus_message_get_error_name(void)

{
  dbus_message_get_error_name();
  return;
}

void abort(void)

{

  abort();
}

void dbus_connection_read_write_dispatch(void)

{
  dbus_connection_read_write_dispatch();
  return;
}

void dbus_message_get_reply_serial(void)

{
  dbus_message_get_reply_serial();
  return;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(&DAT_00010ed9,in_stack_00000000,&uStack00000004,0x11e25,&DAT_00011e65,param_1);

  abort();
}

void FUN_0001128c(void)

{
  __gmon_start__();
  return;
}

void FUN_000112b0(void)

{
  return;
}

void FUN_000112d4(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000230d0 == '\0') {
    FUN_000112b0();
    DAT_000230d0 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_000113b4(char *param_1,undefined4 param_2,ulong param_3,ulong param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;

  printf("%s\t%lu\t%lu",param_1,param_3,param_4);
  if (param_5 << 0x1f < 0) {
    uVar1 = dbus_message_get_serial(param_2);
    printf("\t%u",uVar1);
  }
  if (param_5 << 0x1e < 0) {
    uVar1 = dbus_message_get_reply_serial(param_2);
    printf("\t%u",uVar1);
  }
  if (param_5 << 0x1d < 0) {
    iVar2 = dbus_message_get_sender(param_2);
    pcVar3 = "<none>";
    if (iVar2 != 0) {
      pcVar3 = (char *)dbus_message_get_sender(param_2,"<none>");
    }
    printf("\t%s",pcVar3);
  }
  if (param_5 << 0x1c < 0) {
    iVar2 = dbus_message_get_destination(param_2);
    pcVar3 = "<none>";
    if (iVar2 != 0) {
      pcVar3 = (char *)dbus_message_get_destination(param_2,"<none>");
    }
    printf("\t%s",pcVar3);
  }
  if (param_5 << 0x1b < 0) {
    iVar2 = dbus_message_get_path(param_2);
    pcVar3 = "<none>";
    if (iVar2 != 0) {
      pcVar3 = (char *)dbus_message_get_path(param_2,"<none>");
    }
    printf("\t%s",pcVar3);
  }
  if (param_5 << 0x1a < 0) {
    iVar2 = dbus_message_get_interface(param_2);
    pcVar3 = "<none>";
    if (iVar2 != 0) {
      pcVar3 = (char *)dbus_message_get_interface(param_2,"<none>");
    }
    printf("\t%s",pcVar3);
  }
  if (param_5 << 0x19 < 0) {
    iVar2 = dbus_message_get_member(param_2);
    pcVar3 = "<none>";
    if (iVar2 != 0) {
      pcVar3 = (char *)dbus_message_get_member(param_2,"<none>");
    }
    printf("\t%s",pcVar3);
  }
  putchar(10);
  return;
}

void FUN_000114f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  timeval local_10;

  iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  if (iVar1 < 0) {
    puts("un");
  }
  else {
    uVar2 = dbus_message_get_type(param_2);
    switch(uVar2) {
    case 1:
      FUN_000113b4(&DAT_00011f64,param_2,local_10.tv_sec,local_10.tv_usec,0x75);
      break;
    case 2:
      FUN_000113b4(&DAT_00011f68,param_2,local_10.tv_sec,local_10.tv_usec,0xb);
      break;
    case 3:
      FUN_000113b4(&DAT_00011f6c,param_2,local_10.tv_sec,local_10.tv_usec,0xb);
      break;
    case 4:
      FUN_000113b4(&DAT_00011f70,param_2,local_10.tv_sec,local_10.tv_usec,0x71);
      break;
    default:
      printf("%s\t%lu\t%lu\n","tun",local_10.tv_sec,local_10.tv_usec);
    }
  }
  iVar1 = dbus_message_is_signal(param_2,"org.freedesktop.DBus.Local","Disconnected");
  if (iVar1 != 0) {

    exit(0);
  }
  return;
}

void FUN_000115c0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  byte local_61;
  byte local_60;
  undefined1 uStack_5f;
  undefined2 uStack_5e;
  undefined4 uStack_5c;

  iVar8 = param_3 + 1;
  uVar4 = (iVar8 * -3 + 0x50) / 3;
  if (uVar4 < 8) {
    uVar4 = 8;
  }
  do {
    iVar1 = dbus_message_iter_get_arg_type(param_1);
    if (iVar1 == 0) {
      return;
    }
    iVar5 = param_3 + -1;
    iVar7 = iVar5;
    if (0 < param_3) {
      do {
        iVar7 = iVar7 + -1;
        printf("   ");
      } while (iVar7 != -1);
    }
    switch(iVar1) {
    case 0x61:
      dbus_message_iter_recurse(param_1,&local_60);
      iVar1 = dbus_message_iter_get_arg_type(&local_60);
      if (iVar1 == 0x79) {
        bVar9 = true;
        pcVar2 = malloc(0x65);
        iVar1 = 0;
        iVar7 = 100;
        while( true ) {
          iVar3 = dbus_message_iter_get_arg_type(&local_60);
          if (iVar3 == 0) break;
          dbus_message_iter_get_basic(&local_60,&local_61);
          pcVar2[iVar1] = local_61;
          iVar1 = iVar1 + 1;
          if (0x5e < local_61 - 0x20) {
            bVar9 = false;
          }
          if (iVar1 == iVar7) {
            iVar7 = iVar1 * 2;
            pcVar2 = realloc(pcVar2,iVar7 + 1);
          }
          dbus_message_iter_next(&local_60);
        }
        if (bVar9) {
          pcVar2[iVar1] = '\0';
          printf("array of bytes \"%s\"\n",pcVar2);
        }
        else {
          puts("array of bytes [");
          iVar7 = param_3;
          if (0 < iVar8) {
            do {
              printf("   ");
              bVar9 = iVar7 != 0;
              iVar7 = iVar7 + -1;
            } while (bVar9);
          }
          if (iVar1 != 0) {
            pbVar6 = (byte *)(pcVar2 + -1);
            while( true ) {
              pbVar6 = pbVar6 + 1;
              printf("%02x",(uint)*pbVar6);
              if ((byte *)(pcVar2 + iVar1 + -1) == pbVar6) break;
              FUN_00011dfc(pbVar6 + (1 - (int)pcVar2),uVar4);
              if (extraout_r1 == 0) {
                putchar(10);
                if (0 < iVar8) {
                  iVar7 = param_3;
                  do {
                    iVar7 = iVar7 + -1;
                    printf("   ");
                  } while (iVar7 != -1);
                }
              }
              else {
                putchar(0x20);
              }
            }
          }
          putchar(10);
          if (0 < param_3) {
            do {
              printf("   ");
              bVar9 = iVar5 != 0;
              iVar5 = iVar5 + -1;
            } while (bVar9);
          }
          puts("]");
        }
        free(pcVar2);
      }
      else {
        puts("array [");
        if (iVar1 != 0) {
          while( true ) {
            FUN_000115c0(&local_60,param_2,iVar8);
            dbus_message_iter_next(&local_60);
            iVar1 = dbus_message_iter_get_arg_type(&local_60);
            if (iVar1 == 0) break;
            putchar(0x2c);
          }
        }
        if (0 < param_3) {
          do {
            printf("   ");
            bVar9 = iVar5 != 0;
            iVar5 = iVar5 + -1;
          } while (bVar9);
        }
        puts("]");
      }
      break;
    case 0x62:
      dbus_message_iter_get_basic(param_1,&local_60);
      if (CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60)) == 0) {
        pcVar2 = "false";
      }
      else {
        pcVar2 = "true";
      }
      printf("boolean %s\n",pcVar2);
      break;
    default:
      printf(" (dbus-monitor too dumb to decipher arg type \'%c\')\n",(uchar)iVar1);
      break;
    case 100:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("double %g\n",
             (double)CONCAT44(uStack_5c,CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60))));
      break;
    case 0x65:
      dbus_message_iter_recurse(param_1,&local_60);
      puts("dict entry(");
      FUN_000115c0(&local_60,param_2,iVar8);
      dbus_message_iter_next(&local_60);
      FUN_000115c0(&local_60,param_2,iVar8);
      if (0 < param_3) {
        do {
          printf("   ");
          bVar9 = iVar5 != 0;
          iVar5 = iVar5 + -1;
        } while (bVar9);
      }
      puts(")");
      break;
    case 0x67:
      dbus_message_iter_get_basic(param_1,&local_60);
      if (param_2 != 0) goto LAB_00011724;
      pcVar2 = "signature \"";
      goto LAB_000117d6;
    case 0x68:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("unix fd %d\n",CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60)));
      break;
    case 0x69:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("int32 %d\n",CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60)));
      break;
    case 0x6e:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("int16 %d\n",(int)CONCAT11(uStack_5f,local_60));
      break;
    case 0x6f:
      dbus_message_iter_get_basic(param_1,&local_60);
      pcVar2 = "object path \"";
      goto joined_r0x00011722;
    case 0x71:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("uint16 %u\n",(uint)CONCAT11(uStack_5f,local_60));
      break;
    case 0x72:
      dbus_message_iter_recurse(param_1,&local_60);
      puts("struct {");
      while (iVar1 = dbus_message_iter_get_arg_type(&local_60), iVar1 != 0) {
        while( true ) {
          FUN_000115c0(&local_60,param_2,iVar8);
          dbus_message_iter_next(&local_60);
          iVar1 = dbus_message_iter_get_arg_type(&local_60);
          if (iVar1 == 0) break;
          putchar(0x2c);
          iVar1 = dbus_message_iter_get_arg_type(&local_60);
          if (iVar1 == 0) goto LAB_00011786;
        }
      }
LAB_00011786:
      if (0 < param_3) {
        do {
          printf("   ");
          bVar9 = iVar5 != 0;
          iVar5 = iVar5 + -1;
        } while (bVar9);
      }
      puts("}");
      break;
    case 0x73:
      dbus_message_iter_get_basic(param_1,&local_60);
      pcVar2 = "string \"";
joined_r0x00011722:
      if (param_2 == 0) {
LAB_000117d6:
        printf(pcVar2);
        printf("%s",CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60)));
        puts("\"");
      }
      else {
LAB_00011724:
        printf("%s",CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60)));
      }
      break;
    case 0x74:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("uint64 %llu\n",CONCAT44(uStack_5c,CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60))));
      break;
    case 0x75:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("uint32 %u\n",CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60)));
      break;
    case 0x76:
      dbus_message_iter_recurse(param_1,&local_60);
      printf("variant ");
      FUN_000115c0(&local_60,param_2,iVar8);
      break;
    case 0x78:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("int64 %lld\n",CONCAT44(uStack_5c,CONCAT22(uStack_5e,CONCAT11(uStack_5f,local_60))));
      break;
    case 0x79:
      dbus_message_iter_get_basic(param_1,&local_60);
      printf("byte %d\n",(uint)local_60);
    }
    iVar1 = dbus_message_iter_next(param_1);
    if (iVar1 == 0) {
      return;
    }
  } while( true );
}

void FUN_00011a94(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *param2;
  undefined1 auStack_50 [56];

  iVar1 = dbus_message_get_type();
  pcVar2 = (char *)dbus_message_get_sender(param_1);
  pcVar3 = (char *)dbus_message_get_destination(param_1);
  if (param_2 == 0) {
    if (iVar1 - 1U < 4) {
      pcVar5 = (&PTR_s_method_call_00012300)[iVar1 - 1U];
    }
    else {
      pcVar5 = "(unknown message type)";
    }
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "(null destination)";
    }
    param2 = "(null sender)";
    if (pcVar2 != (char *)0x0) {
      param2 = pcVar2;
    }
    printf("%s sender=%s -> dest=%s",pcVar5,param2,pcVar3);
    switch(iVar1) {
    case 1:
    case 4:
      uVar4 = dbus_message_get_serial(param_1);
      pcVar2 = (char *)dbus_message_get_path(param_1);
      pcVar3 = (char *)dbus_message_get_interface(param_1);
      pcVar5 = (char *)dbus_message_get_member(param_1);
      printf(" serial=%u path=%s; interface=%s; member=%s\n",uVar4,pcVar2,pcVar3,pcVar5);
      break;
    case 2:
      uVar4 = dbus_message_get_reply_serial(param_1);
      printf(" reply_serial=%u\n",uVar4);
      break;
    case 3:
      pcVar2 = (char *)dbus_message_get_error_name(param_1);
      uVar4 = dbus_message_get_reply_serial(param_1);
      printf(" error_name=%s reply_serial=%u\n",pcVar2,uVar4);
      break;
    default:
      putchar(10);
    }
  }
  dbus_message_iter_init(param_1,auStack_50);
  FUN_000115c0(auStack_50,param_2,1);
  fflush(stdout);
  return;
}

ulonglong FUN_00011ba0(uint param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;

  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }


  uVar2 = (*(code *)(&UNK_00011bd8 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}

void FUN_00011dfc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00011ba0();
  return;
}

void FUN_00011e24(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x22ef4;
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
