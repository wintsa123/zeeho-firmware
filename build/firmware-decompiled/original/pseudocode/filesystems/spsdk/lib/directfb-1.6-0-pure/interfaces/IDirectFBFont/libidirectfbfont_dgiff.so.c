/* Ghidra decompilation; not original vendor source. */
/* Program: libidirectfbfont_dgiff.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000109cc */

void _DT_INIT(void)

{
  FUN_00010b50();
  return;
}



/* FUNCTION open @ 000109ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION mmap @ 000109f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}



/* FUNCTION dfb_surface_write_buffer @ 00010a04 */

void dfb_surface_write_buffer(void)

{
  dfb_surface_write_buffer();
  return;
}



/* FUNCTION direct_messages_error @ 00010a1c */

void direct_messages_error(void)

{
  direct_messages_error();
  return;
}



/* FUNCTION read @ 00010a28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION direct_messages_derror @ 00010a34 */

void direct_messages_derror(void)

{
  direct_messages_derror();
  return;
}



/* FUNCTION IDirectFBFont_Destruct @ 00010a50 */

void IDirectFBFont_Destruct(void)

{
  IDirectFBFont_Destruct();
  return;
}



/* FUNCTION dfb_pixelformat_name @ 00010a5c */

void dfb_pixelformat_name(void)

{
  dfb_pixelformat_name();
  return;
}



/* FUNCTION fusion_ref_down @ 00010a68 */

void fusion_ref_down(void)

{
  fusion_ref_down();
  return;
}



/* FUNCTION direct_messages_perror @ 00010a74 */

void direct_messages_perror(void)

{
  direct_messages_perror();
  return;
}



/* FUNCTION dfb_font_destroy @ 00010a80 */

void dfb_font_destroy(void)

{
  dfb_font_destroy();
  return;
}



/* FUNCTION direct_calloc @ 00010a8c */

void direct_calloc(void)

{
  direct_calloc();
  return;
}



/* FUNCTION direct_messages_warn @ 00010a98 */

void direct_messages_warn(void)

{
  direct_messages_warn();
  return;
}



/* FUNCTION close @ 00010aa4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION errno2result @ 00010ab0 */

void errno2result(void)

{
  errno2result();
  return;
}



/* FUNCTION IDirectFBFont_Construct @ 00010abc */

void IDirectFBFont_Construct(void)

{
  IDirectFBFont_Construct();
  return;
}



/* FUNCTION dfb_font_create @ 00010ad8 */

void dfb_font_create(void)

{
  dfb_font_create();
  return;
}



/* FUNCTION munmap @ 00010ae4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = munmap(__addr,__len);
  return iVar1;
}



/* FUNCTION __fxstat @ 00010af0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __fxstat(__ver,__fildes,__stat_buf);
  return iVar1;
}



/* FUNCTION direct_hash_insert @ 00010afc */

void direct_hash_insert(void)

{
  direct_hash_insert();
  return;
}



/* FUNCTION CoreDFB_CreateSurface @ 00010b08 */

void CoreDFB_CreateSurface(void)

{
  CoreDFB_CreateSurface();
  return;
}



/* FUNCTION __errno_location @ 00010b14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION __cxa_finalize @ 00010b20 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION direct_free @ 00010b2c */

void direct_free(void)

{
  direct_free();
  return;
}



/* FUNCTION IDirectFBFont_DGIFF_dtor @ 00010b38 */

void processEntry IDirectFBFont_DGIFF_dtor(void)

{
  (*(code *)&LAB_00010a44)(&PTR_s_HxDpG_00022090);
  return;
}



/* FUNCTION IDirectFBFont_DGIFF_ctor @ 00010b44 */

void IDirectFBFont_DGIFF_ctor(void)

{
  (*(code *)&LAB_00010acc)(&PTR_s_HxDpG_00022090);
  return;
}



/* FUNCTION FUN_00010b50 @ 00010b50 */

/* WARNING: Removing unreachable block (ram,0x00010b64) */

void FUN_00010b50(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010b74 @ 00010b74 */

/* WARNING: Removing unreachable block (ram,0x00010b84) */
/* WARNING: Removing unreachable block (ram,0x00010b8a) */

void FUN_00010b74(void)

{
  return;
}



/* FUNCTION FUN_00010ba0 @ 00010ba0 */

/* WARNING: Removing unreachable block (ram,0x00010bb8) */
/* WARNING: Removing unreachable block (ram,0x00010bbe) */

void FUN_00010ba0(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010bd4 */

void _FINI_0(void)

{
  if (DAT_000220a8 == '\0') {
    __cxa_finalize(PTR_LOOP_0002208c);
    FUN_00010b74();
    DAT_000220a8 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010c14 */

/* WARNING: Removing unreachable block (ram,0x00010bb8) */
/* WARNING: Removing unreachable block (ram,0x00010bbe) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010c94 @ 00010c94 */

int FUN_00010c94(int *param_1,undefined4 param_2,undefined4 *param_3,uint *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  void *__addr;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  char *__file;
  uint uVar14;
  int local_12c;
  stat sStack_128;
  undefined4 local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  
  local_12c = 0;
  if ((*param_4 & 0x200) != 0) {
    return 0x192fa3ad;
  }
  __file = (char *)*param_3;
  iVar2 = open(__file,0);
  if (iVar2 < 0) {
    piVar12 = __errno_location();
    iVar2 = errno2result(*piVar12);
    if ((int)(*direct_config << 0x1c) < 0) {
      return iVar2;
    }
    direct_messages_perror(*piVar12,"Font/DGIFF: Failure during open() of \'%s\'!\n",__file);
    return iVar2;
  }
  iVar3 = __fxstat(3,iVar2,&sStack_128);
  if (iVar3 < 0) {
    piVar12 = __errno_location();
    iVar3 = errno2result(*piVar12);
    if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_perror(*piVar12,"Font/DGIFF: Failure during fstat() of \'%s\'!\n",__file);
    }
  }
  else {
    __addr = mmap((void *)0x0,sStack_128.st_size,1,1,iVar2,0);
    if (__addr != (void *)0xffffffff) {
      piVar12 = (int *)((int)__addr + 0x10);
      if ((int)(*param_4 << 0x1e) < 0) {
        if (*(int *)((int)__addr + 8) != 0) {
          iVar3 = 0;
          do {
            if (piVar12[1] == param_4[2]) goto LAB_00010d26;
            iVar3 = iVar3 + 1;
            piVar12 = (int *)((int)piVar12 + *piVar12);
          } while (*(int *)((int)__addr + 8) != iVar3);
        }
        if ((*direct_config & 8) == 0) {
          iVar3 = 0x192fa3ad;
          direct_messages_error
                    ("Font/DGIFF: Requested size %d not found in \'%s\'!\n",param_4[2],__file);
          puVar13 = (undefined4 *)0x0;
        }
        else {
          puVar13 = (undefined4 *)0x0;
          iVar3 = 0x192fa3ad;
        }
      }
      else {
LAB_00010d26:
        iVar9 = piVar12[7];
        iVar3 = dfb_font_create(param_2,param_4,__file,&local_12c);
        puVar13 = (undefined4 *)0x0;
        if (iVar3 == 0) {
          iVar3 = piVar12[2];
          *(int *)(local_12c + 0x458) = piVar12[3];
          iVar10 = piVar12[4];
          iVar6 = piVar12[5];
          *(int *)(local_12c + 0x454) = iVar3;
          *(int *)(local_12c + 0x450) = iVar10;
          *(undefined4 *)(local_12c + 0x460) = 0;
          iVar3 = piVar12[6];
          *(undefined4 *)(local_12c + 0x464) = 0xbf800000;
          *(int *)(local_12c + 0x45c) = iVar6;
          *(int *)(local_12c + 0x3c) = iVar3;
          *(undefined4 *)(local_12c + 0x40) = 0;
          *(undefined4 *)(local_12c + 0x490) = 1;
          puVar13 = (undefined4 *)direct_calloc(1,0x10);
          if (puVar13 == (undefined4 *)0x0) {
            iVar3 = 0x192fa3b2;
            direct_messages_warn("Construct","idirectfbfont_dgiff.c",0x105,"out of memory");
          }
          else {
            iVar3 = piVar12[8];
            iVar6 = piVar12[9];
            puVar13[3] = iVar3;
            if (iVar6 != 0) {
              *(int *)(local_12c + 0x38) = iVar6;
            }
            iVar3 = direct_calloc(iVar3,4);
            puVar13[2] = iVar3;
            if (iVar3 == 0) {
              iVar3 = 0x192fa3b2;
              direct_messages_warn("Construct","idirectfbfont_dgiff.c",0x113,"out of memory");
            }
            else {
              local_c0 = piVar12[6];
              local_cc = 3;
              if (piVar12[8] == 0) {
LAB_00010f7c:
                uVar14 = 0;
                piVar11 = piVar12;
                if (piVar12[7] != 0) {
                  do {
                    iVar3 = direct_calloc(1,0x44);
                    if (iVar3 == 0) {
                      iVar3 = 0x192fa3b2;
                      direct_messages_warn
                                ("Construct","idirectfbfont_dgiff.c",0x14c,"out of memory");
                      goto LAB_00010d3c;
                    }
                    uVar14 = uVar14 + 1;
                    uVar5 = *(undefined4 *)(*(int *)(puVar13[2] + piVar11[0xb] * 4) + 4);
                    *(int *)(iVar3 + 0x1c) = piVar11[0xc];
                    iVar9 = piVar11[0xd];
                    *(undefined4 *)(iVar3 + 0x18) = uVar5;
                    uVar5 = *(undefined4 *)(local_12c + 0x48);
                    *(int *)(iVar3 + 0x20) = iVar9;
                    *(int *)(iVar3 + 0x24) = piVar11[0xe];
                    *(int *)(iVar3 + 0x28) = piVar11[0xf];
                    *(int *)(iVar3 + 0x2c) = piVar11[0x10];
                    iVar9 = piVar11[0x11];
                    *(undefined4 *)(iVar3 + 0x34) = 0;
                    *(int *)(iVar3 + 0x30) = iVar9 << 8;
                    direct_hash_insert(uVar5,piVar11[10],iVar3);
                    uVar7 = piVar11[10];
                    uVar8 = uVar7;
                    if (uVar7 < 0x80) {
                      uVar8 = local_12c + uVar7 * 4;
                    }
                    if (uVar7 < 0x80) {
                      *(int *)(uVar8 + 0x4c) = iVar3;
                    }
                    piVar11 = piVar11 + 8;
                  } while (uVar14 < (uint)piVar12[7]);
                }
                *puVar13 = __addr;
                puVar13[1] = sStack_128.st_size;
                *(undefined4 **)(local_12c + 0x474) = puVar13;
                close(iVar2);
                IDirectFBFont_Construct(param_1,local_12c);
                param_1[4] = (int)&LAB_00010c4c_1;
                return 0;
              }
              piVar11 = piVar12 + iVar9 * 8 + 10;
              uVar14 = 0;
              while( true ) {
                uVar5 = direct_calloc(1,0x14);
                iVar9 = puVar13[2];
                iVar6 = uVar14 * 4;
                *(undefined4 *)(iVar3 + uVar14 * 4) = uVar5;
                iVar3 = *(int *)(iVar9 + uVar14 * 4);
                if (iVar3 == 0) break;
                local_c8 = *piVar11;
                local_c4 = piVar11[1];
                iVar3 = CoreDFB_CreateSurface(param_2,&local_cc,0,local_c4,0,0,iVar3 + 4);
                if (iVar3 != 0) {
                  if (-1 < (int)(*direct_config << 0x1c)) {
                    uVar5 = dfb_pixelformat_name(piVar12[6]);
                    direct_messages_derror
                              (iVar3,
                               "DGIFF/Font: Could not create preallocated %s %dx%d glyph row surface!\n"
                               ,uVar5,*piVar11,piVar11[1]);
                  }
                  goto LAB_00010d3c;
                }
                uVar14 = uVar14 + 1;
                dfb_surface_write_buffer
                          (*(undefined4 *)(*(int *)(puVar13[2] + iVar6) + 4),1,piVar11 + 4,
                           piVar11[2],0);
                piVar11 = (int *)((int)piVar11 + piVar11[1] * piVar11[2] + 0x10);
                if ((uint)piVar12[8] <= uVar14) goto LAB_00010f7c;
                iVar3 = puVar13[2];
              }
              iVar3 = 0x192fa3b2;
              direct_messages_warn("Construct","idirectfbfont_dgiff.c",0x127,"out of memory");
            }
          }
        }
      }
LAB_00010d3c:
      if (local_12c != 0) {
        iVar9 = puVar13[2];
        if (iVar9 != 0) {
          iVar6 = puVar13[3];
          if (0 < iVar6) {
            iVar10 = 0;
            do {
              iVar4 = *(int *)(iVar9 + iVar10 * 4);
              if (iVar4 != 0) {
                if (*(int *)(iVar4 + 4) != 0) {
                  fusion_ref_down(*(int *)(iVar4 + 4) + 0x20,0);
                  iVar4 = *(int *)(puVar13[2] + iVar10 * 4);
                }
                direct_free(iVar4);
                iVar9 = puVar13[2];
                iVar6 = puVar13[3];
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 < iVar6);
          }
          direct_free(iVar9);
          puVar13[2] = 0;
        }
        dfb_font_destroy(local_12c);
      }
      munmap(__addr,sStack_128.st_size);
      goto LAB_00010d8c;
    }
    piVar12 = __errno_location();
    iVar3 = errno2result(*piVar12);
    if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_perror(*piVar12,"Font/DGIFF: Failure during mmap() of \'%s\'!\n",__file);
    }
  }
  if (local_12c != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x10f32);
    (*pcVar1)();
  }
LAB_00010d8c:
  close(iVar2);
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return iVar3;
}



/* FUNCTION FUN_0001112c @ 0001112c */

undefined4 FUN_0001112c(undefined4 *param_1)

{
  int __fd;
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_28;
  char local_24;
  
  if ((char *)*param_1 == (char *)0x0) {
    return 0x192fa3ad;
  }
  __fd = open((char *)*param_1,0);
  if (__fd < 0) {
    piVar2 = __errno_location();
    uVar3 = errno2result(*piVar2);
    if (-1 < *direct_config << 0x1c) {
      direct_messages_perror(*piVar2,"Font/DGIFF: Failure during open() of \'%s\'!\n",*param_1);
    }
  }
  else {
    sVar1 = read(__fd,&local_28,0x10);
    if (sVar1 == 0x10) {
      if ((local_28 == 0x46494744) && (local_24 == 'F')) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0x192fa3ad;
      }
    }
    else {
      piVar2 = __errno_location();
      uVar3 = errno2result(*piVar2);
      if (-1 < *direct_config << 0x1c) {
        direct_messages_perror
                  (*piVar2,"Font/DGIFF: Failure reading %zu bytes from \'%s\'!\n",0x10,*param_1);
      }
    }
    close(__fd);
  }
  return uVar3;
}



/* FUNCTION _DT_FINI @ 00011234 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION open @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmap @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_surface_write_buffer @ 00023008 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_surface_write_buffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_error @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_error(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_derror @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_derror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectUnregisterInterface @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */

void DirectUnregisterInterface(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION IDirectFBFont_Destruct @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */

void IDirectFBFont_Destruct(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_pixelformat_name @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_pixelformat_name(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fusion_ref_down @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void fusion_ref_down(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_perror @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_perror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_font_destroy @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void dfb_font_destroy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_calloc @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */

void direct_calloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_warn @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_warn(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION errno2result @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */

void errno2result(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION IDirectFBFont_Construct @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */

void IDirectFBFont_Construct(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectRegisterInterface @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */

void DirectRegisterInterface(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_font_create @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */

void dfb_font_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION munmap @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fxstat @ 00023064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_hash_insert @ 00023068 */

/* WARNING: Control flow encountered bad instruction data */

void direct_hash_insert(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CoreDFB_CreateSurface @ 0002306c */

/* WARNING: Control flow encountered bad instruction data */

void CoreDFB_CreateSurface(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00023070 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00023074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00023078 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_free @ 0002307c */

/* WARNING: Control flow encountered bad instruction data */

void direct_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


