void _DT_INIT(void)

{
  FUN_00010930();
  return;
}

void dfb_rectangle_intersect(void)

{
  dfb_rectangle_intersect();
  return;
}

int open(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open(__file,__oflag);
  return iVar1;
}

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;

  pvVar1 = mmap(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}

void dfb_surface_write_buffer(void)

{
  dfb_surface_write_buffer();
  return;
}

void direct_messages_perror(void)

{
  direct_messages_perror();
  return;
}

void direct_calloc(void)

{
  direct_calloc();
  return;
}

void direct_messages_warn(void)

{
  direct_messages_warn();
  return;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

void errno2result(void)

{
  errno2result();
  return;
}

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
  int iVar1;

  iVar1 = __fxstat(__ver,__fildes,__stat_buf);
  return iVar1;
}

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;

  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}

int * __errno_location(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return piVar1;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void direct_free(void)

{
  direct_free();
  return;
}

void processEntry IDirectFBImageProvider_DFIFF_dtor(void)

{
  (*(code *)&LAB_00010874)(&PTR_s_HxDpG_0002206c);
  return;
}

void IDirectFBImageProvider_DFIFF_ctor(void)

{
  (*(code *)&LAB_000108c0)(&PTR_s_HxDpG_0002206c);
  return;
}

void FUN_00010930(void)

{
  __gmon_start__();
  return;
}

void FUN_00010954(void)

{
  return;
}

void FUN_00010980(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00022084 == '\0') {
    __cxa_finalize(PTR_LOOP_00022068);
    FUN_00010954();
    DAT_00022084 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 FUN_00010a84(int *param_1)

{
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return 0;
}

void _DT_FINI(void)

{
  return;
}
