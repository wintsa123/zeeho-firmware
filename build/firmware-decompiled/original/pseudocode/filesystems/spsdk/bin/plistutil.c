/* Ghidra decompilation; not original vendor source. */
/* Program: plistutil | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010950 */

void _DT_INIT(void)

{
  FUN_00011024();
  return;
}



/* FUNCTION calloc @ 00010970 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION strcmp @ 0001097c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION printf @ 00010988 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION fopen @ 00010994 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION read @ 000109a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION free @ 000109ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION ferror @ 000109b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ferror(FILE *__stream)

{
  int iVar1;
  
  iVar1 = ferror(__stream);
  return iVar1;
}



/* FUNCTION memcpy @ 000109c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION realloc @ 000109d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION plist_from_xml @ 000109dc */

void plist_from_xml(void)

{
  plist_from_xml();
  return;
}



/* FUNCTION fwrite @ 000109e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION fread @ 000109f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;
  
  sVar1 = fread(__ptr,__size,__n,__stream);
  return sVar1;
}



/* FUNCTION plist_to_bin @ 00010a00 */

void plist_to_bin(void)

{
  plist_to_bin();
  return;
}



/* FUNCTION puts @ 00010a0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION malloc @ 00010a18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION __libc_start_main @ 00010a24 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strerror @ 00010a30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION __fxstat @ 00010a3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __fxstat(__ver,__fildes,__stat_buf);
  return iVar1;
}



/* FUNCTION exit @ 00010a54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION plist_free @ 00010a60 */

void plist_free(void)

{
  plist_free();
  return;
}



/* FUNCTION __errno_location @ 00010a6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION memset @ 00010a78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION putchar @ 00010a84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;
  
  iVar1 = putchar(__c);
  return iVar1;
}



/* FUNCTION fileno @ 00010a90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fileno(__stream);
  return iVar1;
}



/* FUNCTION plist_from_bin @ 00010a9c */

void plist_from_bin(void)

{
  plist_from_bin();
  return;
}



/* FUNCTION fclose @ 00010aa8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION strrchr @ 00010ab4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}



/* FUNCTION plist_is_binary @ 00010ac0 */

void plist_is_binary(void)

{
  plist_is_binary();
  return;
}



/* FUNCTION strncmp @ 00010acc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION abort @ 00010ad8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION plist_to_xml @ 00010ae4 */

void plist_to_xml(void)

{
  plist_to_xml();
  return;
}



/* FUNCTION FUN_00010af0 @ 00010af0 */

undefined4 FUN_00010af0(int param_1,undefined4 *param_2)

{
  char cVar1;
  void *__ptr;
  undefined4 *__ptr_00;
  int iVar2;
  int iVar3;
  FILE *pFVar4;
  undefined1 *__ptr_01;
  uint __size;
  ssize_t sVar5;
  undefined1 *puVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 local_8c;
  void *local_88;
  size_t local_84;
  stat local_80;
  
  local_8c = 0;
  local_88 = (void *)0x0;
  local_84 = 0;
  __ptr_00 = calloc(0xc,1);
  *(undefined1 *)((int)__ptr_00 + 10) = 0;
  if (1 < param_1) {
    iVar3 = 1;
LAB_00010b84:
    do {
      pcVar9 = (char *)param_2[iVar3];
      iVar2 = strcmp(pcVar9,"--infile");
      if ((iVar2 == 0) ||
         (((cVar1 = *pcVar9, cVar1 == '-' && (pcVar9[1] == 'i')) && (pcVar9[2] == '\0')))) {
        iVar2 = iVar3 + 1;
        if (param_1 != iVar2) {
          *__ptr_00 = param_2[iVar3 + 1];
          goto LAB_00010b7e;
        }
LAB_00010cee:
        free(__ptr_00);
LAB_00010cf4:
        pcVar8 = (char *)*param_2;
        pcVar9 = strrchr(pcVar8,0x2f);
        if (pcVar9 != (char *)0x0) {
          pcVar8 = pcVar9 + 1;
        }
        printf("Usage: %s [OPTIONS] [-i FILE] [-o FILE]\n",pcVar8);
        putchar(10);
        puts("Convert a plist FILE from binary to XML format or vice-versa.");
        putchar(10);
        puts("OPTIONS:");
        puts("  -i, --infile FILE       Optional FILE to convert from or stdin if - or not used");
        puts("  -o, --outfile FILE      Optional FILE to convert to or stdout if - or not used");
        puts("  -f, --format [bin|xml]  Force output format, regardless of input type");
        puts("  -d, --debug             Enable extended debug output");
        puts("  -v, --version           Print version information");
        putchar(10);
        puts("Homepage:    <https://libimobiledevice.org>");
        puts("Bug Reports: <https://github.com/libimobiledevice/libplist/issues>");
        return 0;
      }
      iVar2 = strcmp(pcVar9,"--outfile");
      if ((iVar2 != 0) && (((cVar1 != '-' || (pcVar9[1] != 'o')) || (pcVar9[2] != '\0')))) {
        iVar2 = strcmp(pcVar9,"--format");
        if ((iVar2 == 0) || (iVar2 = strcmp(pcVar9,"-f"), iVar2 == 0)) {
          iVar2 = iVar3 + 1;
          if (param_1 == iVar2) goto LAB_00010cee;
          pcVar9 = (char *)param_2[iVar3 + 1];
          iVar3 = strncmp(pcVar9,"bin",3);
          if (iVar3 == 0) {
            *(undefined1 *)((int)__ptr_00 + 10) = 1;
          }
          else {
            iVar3 = strncmp(pcVar9,"xml",3);
            if (iVar3 != 0) {
              puts("ERROR: Unsupported output format");
              free(__ptr_00);
              goto LAB_00010cf4;
            }
            *(undefined1 *)((int)__ptr_00 + 10) = 2;
          }
        }
        else {
          iVar2 = strcmp(pcVar9,"--debug");
          if ((iVar2 != 0) && (iVar2 = strcmp(pcVar9,"-d"), iVar2 != 0)) {
            iVar3 = strcmp(pcVar9,"--help");
            if ((iVar3 != 0) && (iVar3 = strcmp(pcVar9,"-h"), iVar3 != 0)) {
              iVar3 = strcmp(pcVar9,"--version");
              if ((iVar3 == 0) || (iVar3 = strcmp(pcVar9,"-v"), iVar3 == 0)) {
                printf("plistutil %s\n","2.2.0");
                    /* WARNING: Subroutine does not return */
                exit(0);
              }
              printf("ERROR: Invalid option \'%s\'\n",pcVar9);
            }
            goto LAB_00010cee;
          }
          *(undefined1 *)(__ptr_00 + 2) = 1;
          iVar2 = iVar3;
        }
LAB_00010b7e:
        iVar3 = iVar2 + 1;
        if (param_1 <= iVar2 + 1) break;
        goto LAB_00010b84;
      }
      if (param_1 == iVar3 + 1) goto LAB_00010cee;
      iVar2 = iVar3 + 2;
      __ptr_00[1] = param_2[iVar3 + 1];
      iVar3 = iVar2;
    } while (iVar2 < param_1);
  }
  pcVar9 = (char *)*__ptr_00;
  if ((pcVar9 == (char *)0x0) || ((*pcVar9 == '-' && (pcVar9[1] == '\0')))) {
    __ptr_01 = malloc(0x800);
    if (__ptr_01 == (undefined1 *)0x0) {
      printf("ERROR: Failed to allocate buffer to read from stdin");
      free(__ptr_00);
      return 1;
    }
    *__ptr_01 = 0;
    __size = 0;
    while (sVar5 = read(0,&local_80,1), 0 < sVar5) {
      puVar6 = __ptr_01;
      if ((0x7ff < __size) && (puVar6 = realloc(__ptr_01,__size + 1), puVar6 == (undefined1 *)0x0))
      {
        pcVar9 = "ERROR: Failed to reallocate stdin buffer";
        goto LAB_00010e08;
      }
      puVar6[__size] = (undefined1)local_80.st_dev;
      __size = __size + 1;
      __ptr_01 = puVar6;
    }
    __ptr_01[__size] = 0;
    iVar3 = ferror(stdin);
    if (iVar3 != 0) {
      pcVar9 = "ERROR: reading from stdin.";
LAB_00010e08:
      puts(pcVar9);
      free(__ptr_01);
      free(__ptr_00);
      return 1;
    }
    if ((int)__size < 8) {
      pcVar9 = "ERROR: Input file is too small to contain valid plist data.";
      goto LAB_00010e08;
    }
  }
  else {
    pFVar4 = fopen(pcVar9,"rb");
    if (pFVar4 == (FILE *)0x0) {
      piVar7 = __errno_location();
      pcVar8 = strerror(*piVar7);
      printf("ERROR: Could not open input file \'%s\': %s\n",pcVar9,pcVar8);
      free(__ptr_00);
      return 1;
    }
    memset(&local_80,0,0x58);
    iVar3 = fileno(pFVar4);
    __fxstat(3,iVar3,&local_80);
    if (local_80.st_size < 8) {
      puts("ERROR: Input file is too small to contain valid plist data.");
      free(__ptr_00);
      fclose(pFVar4);
      return 0xffffffff;
    }
    __ptr_01 = malloc(local_80.st_size + 1);
    __size = fread(__ptr_01,1,local_80.st_size,pFVar4);
    fclose(pFVar4);
  }
  cVar1 = *(char *)((int)__ptr_00 + 10);
  if (cVar1 == '\0') {
    iVar3 = plist_is_binary(__ptr_01,__size);
    if (iVar3 != 0) {
LAB_00010e58:
      plist_from_bin(__ptr_01,__size,&local_8c);
      plist_to_xml(local_8c,&local_88,&local_84);
      goto LAB_00010c8a;
    }
LAB_00010ea8:
    plist_from_xml(__ptr_01,__size,&local_8c);
    plist_to_bin(local_8c,&local_88,&local_84);
  }
  else {
    if (cVar1 == '\x01') {
      iVar3 = plist_is_binary(__ptr_01,__size);
      if (iVar3 == 0) goto LAB_00010ea8;
    }
    else {
      if (cVar1 != '\x02') goto LAB_00010c8a;
      iVar3 = plist_is_binary(__ptr_01,__size);
      if (iVar3 != 0) goto LAB_00010e58;
    }
    local_88 = malloc(__size);
    memcpy(local_88,__ptr_01,__size);
    local_84 = __size;
  }
LAB_00010c8a:
  plist_free(local_8c);
  free(__ptr_01);
  __ptr = local_88;
  if (local_88 == (void *)0x0) {
    puts("ERROR: Failed to convert input file.");
  }
  else {
    pcVar9 = (char *)__ptr_00[1];
    if ((pcVar9 == (char *)0x0) || (iVar3 = strcmp(pcVar9,"-"), iVar3 == 0)) {
      fwrite(__ptr,local_84,1,stdout);
    }
    else {
      pFVar4 = fopen(pcVar9,"wb");
      if (pFVar4 == (FILE *)0x0) {
        piVar7 = __errno_location();
        pcVar8 = strerror(*piVar7);
        printf("ERROR: Could not open output file \'%s\': %s\n",pcVar9,pcVar8);
        free(__ptr_00);
        return 1;
      }
      fwrite(local_88,local_84,1,pFVar4);
      fclose(pFVar4);
    }
    free(local_88);
  }
  free(__ptr_00);
  return 0;
}



/* FUNCTION entry @ 00010ff4 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10af1,in_stack_00000000,&uStack00000004,0x110b5,&DAT_000110f5,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00011024 @ 00011024 */

/* WARNING: Removing unreachable block (ram,0x00011038) */

void FUN_00011024(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011048 @ 00011048 */

/* WARNING: Removing unreachable block (ram,0x0001105c) */
/* WARNING: Removing unreachable block (ram,0x00011066) */

void FUN_00011048(void)

{
  return;
}



/* FUNCTION FUN_0001106c @ 0001106c */

/* WARNING: Removing unreachable block (ram,0x00011088) */
/* WARNING: Removing unreachable block (ram,0x00011092) */

void FUN_0001106c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011098 */

void _FINI_0(void)

{
  if (DAT_000220a0 == '\0') {
    FUN_00011048();
    DAT_000220a0 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000110b0 */

/* WARNING: Removing unreachable block (ram,0x00011088) */
/* WARNING: Removing unreachable block (ram,0x00011092) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_000110b4 @ 000110b4 */

void FUN_000110b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21ee4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 000110f8 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fread @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION plist_free @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void plist_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fileno @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putchar @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ferror @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ferror(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fxstat @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION plist_to_xml @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */

void plist_to_xml(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION plist_from_xml @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */

void plist_from_xml(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION plist_to_bin @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */

void plist_to_bin(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION plist_is_binary @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */

void plist_is_binary(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION plist_from_bin @ 00023064 */

/* WARNING: Control flow encountered bad instruction data */

void plist_from_bin(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00023068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 0002306c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00023070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00023074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 00023078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0002307c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strrchr @ 00023080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 00023084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


