int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;

  iVar1 = FUN_00008968();
  return iVar1;
}

void g_free(void)

{
  g_free();
  return;
}

void abort(void)

{

  abort();
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

void g_type_children(void)

{
  g_type_children();
  return;
}

void g_type_from_name(void)

{
  g_type_from_name();
  return;
}

void g_strconcat(void)

{
  g_strconcat();
  return;
}

void g_log_set_always_fatal(void)

{
  g_log_set_always_fatal();
  return;
}

void g_fprintf(void)

{
  g_fprintf();
  return;
}

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = strlen(__s);
  return sVar1;
}

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}

int atoi(char *__nptr)

{
  int iVar1;

  iVar1 = atoi(__nptr);
  return iVar1;
}

void g_type_name(void)

{
  g_type_name();
  return;
}

int fputc(int __c,FILE *__stream)

{
  int iVar1;

  iVar1 = fputc(__c,__stream);
  return iVar1;
}

void g_malloc_n(void)

{
  g_malloc_n();
  return;
}

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  __libc_start_main(FUN_00008dfc,param_2,&param_3,FUN_000093c8,&DAT_0000942c,param_1);

  abort();
}

void FUN_00008968(void)

{
  __gmon_start__();
  return;
}

void FUN_0000898c(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0001186c == '\0') {
    FUN_0000898c();
    DAT_0001186c = 1;
    return;
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00008a60(int param_1,int param_2,undefined4 param_3)

{
  FILE *pFVar1;
  int *piVar2;
  undefined4 uVar3;
  char *__s;
  size_t sVar4;
  undefined *puVar5;
  int *local_1c;
  undefined4 local_18;
  uint local_14;

  if (param_1 != 0) {
    piVar2 = (int *)g_type_children(param_1,0);
    if (param_1 != DAT_00011878) {
      for (local_14 = 0; local_14 < DAT_00011858; local_14 = local_14 + 1) {
        g_fprintf(DAT_00011874,"%s%s\n",param_3,&DAT_00009444);
      }
    }
    pFVar1 = DAT_00011874;
    if (param_2 == 0) {
      if (param_1 == DAT_00011878) {
        puVar5 = &DAT_0000944c;
      }
      else {
        puVar5 = &DAT_00009448;
      }
    }
    else {
      puVar5 = &UNK_00009450;
    }
    uVar3 = g_type_name(param_1);
    g_fprintf(pFVar1,"%s%s%s%s",param_3,puVar5,&DAT_00009460,uVar3);
    __s = (char *)g_type_name(param_1);
    for (local_14 = strlen(__s); sVar4 = strlen(DAT_00011870), local_14 <= sVar4;
        local_14 = local_14 + 1) {
      fputc(0x5f,DAT_00011874);
    }
    fputc(10,DAT_00011874);
    if ((piVar2 != (int *)0x0) && (DAT_0001185c != 0)) {
      if (param_2 == 0) {
        local_18 = g_strconcat(param_3,&DAT_0000944c,DAT_00011870,0);
      }
      else {
        local_18 = g_strconcat(param_3,&DAT_00009444,DAT_00011870,0);
      }
      for (local_1c = piVar2; *local_1c != 0; local_1c = local_1c + 1) {
        FUN_00008a60(*local_1c,local_1c[1],local_18);
      }
      g_free(local_18);
    }
    g_free(piVar2);
  }
  return;
}

bool FUN_00008cd8(int param_1)

{
  g_fprintf(stderr,"usage: gobject-query <qualifier> [-r <type>] [-{i|b} \"\"] [-s #] [-{h|x|y}]\n")
  ;
  g_fprintf(stderr,"       -r       specifiy root type\n");
  g_fprintf(stderr,"       -n       don\'t descend type tree\n");
  g_fprintf(stderr,"       -h       guess what ;)\n");
  g_fprintf(stderr,"       -b       specify indent string\n");
  g_fprintf(stderr,"       -i       specify incremental indent string\n");
  g_fprintf(stderr,"       -s       specify line spacing\n");
  g_fprintf(stderr,"qualifiers:\n");
  g_fprintf(stderr,"       froots   iterate over fundamental roots\n");
  g_fprintf(stderr,"       tree     print type tree\n");
  return param_1 != 0;
}

undefined4 FUN_00008dfc(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int local_20;
  char *local_1c;
  undefined *local_18;
  int local_14;

  bVar1 = false;
  bVar2 = false;
  local_18 = &DAT_00009460;
  DAT_00011874 = stdout;
  uVar3 = g_log_set_always_fatal(5);
  g_log_set_always_fatal(uVar3 | 0x18);
  DAT_00011878 = 0x50;
  local_14 = 1;
  do {
    if (param_1 <= local_14) {
      if ((bVar1) || (bVar2)) {
        if (DAT_00011870 == (undefined1 *)0x0) {
          DAT_00011870 = (undefined1 *)g_malloc_n(2,1);
          *DAT_00011870 = 0;
          memcpy(DAT_00011870,&DAT_0000944c,2);
        }
        if (bVar2) {
          FUN_00008a60(DAT_00011878,0,local_18);
        }
        if (bVar1) {
          DAT_00011878 = 0xffffffff;
          for (local_14 = 0; local_14 < 0x3fd; local_14 = local_14 + 4) {
            iVar5 = g_type_name(local_14);
            if (iVar5 != 0) {
              FUN_00008a60(local_14,0,local_18);
            }
          }
        }
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00008cd8(*(undefined4 *)(param_2 + (local_14 + 0x3fffffff) * 4));
      }
      return uVar4;
    }
    iVar5 = strcmp("-s",*(char **)(param_2 + local_14 * 4));
    if (iVar5 == 0) {
      local_14 = local_14 + 1;
      if (local_14 < param_1) {
        DAT_00011858 = atoi(*(char **)(param_2 + local_14 * 4));
      }
    }
    else {
      iVar5 = strcmp("-i",*(char **)(param_2 + local_14 * 4));
      if (iVar5 == 0) {
        local_14 = local_14 + 1;
        if (local_14 < param_1) {
          for (local_1c = *(char **)(param_2 + local_14 * 4); *local_1c != '\0';
              local_1c = local_1c + 1) {
          }
          local_20 = (int)local_1c - *(int *)(param_2 + local_14 * 4);
          DAT_00011870 = (undefined1 *)g_malloc_n(local_20 + 1,1);
          *DAT_00011870 = 0;
          while (local_20 != 0) {
            local_20 = local_20 + -1;
            memcpy(DAT_00011870,&DAT_0000944c,2);
          }
        }
      }
      else {
        iVar5 = strcmp("-b",*(char **)(param_2 + local_14 * 4));
        if (iVar5 == 0) {
          local_14 = local_14 + 1;
          if (local_14 < param_1) {
            local_18 = *(undefined **)(param_2 + local_14 * 4);
          }
        }
        else {
          iVar5 = strcmp("-r",*(char **)(param_2 + local_14 * 4));
          if (iVar5 == 0) {
            local_14 = local_14 + 1;
            if (local_14 < param_1) {
              DAT_00011878 = g_type_from_name(*(undefined4 *)(param_2 + local_14 * 4));
            }
          }
          else {
            iVar5 = strcmp("-n",*(char **)(param_2 + local_14 * 4));
            if (iVar5 == 0) {
              DAT_0001185c = 0;
            }
            else {
              iVar5 = strcmp("froots",*(char **)(param_2 + local_14 * 4));
              if (iVar5 == 0) {
                bVar1 = true;
              }
              else {
                iVar5 = strcmp("tree",*(char **)(param_2 + local_14 * 4));
                if (iVar5 != 0) {
                  iVar5 = strcmp("-h",*(char **)(param_2 + local_14 * 4));
                  if (iVar5 == 0) {
                    uVar4 = FUN_00008cd8(0);
                    return uVar4;
                  }
                  iVar5 = strcmp("--help",*(char **)(param_2 + local_14 * 4));
                  if (iVar5 == 0) {
                    uVar4 = FUN_00008cd8(0);
                    return uVar4;
                  }
                  uVar4 = FUN_00008cd8(*(undefined4 *)(param_2 + local_14 * 4));
                  return uVar4;
                }
                bVar2 = true;
              }
            }
          }
        }
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}

void FUN_000093c8(EVP_PKEY_CTX *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _init(param_1);
  puVar2 = (undefined4 *)0x116d8;
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}

void _fini(void)

{
  return;
}
