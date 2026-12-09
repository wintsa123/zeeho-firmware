/* Ghidra decompilation; not original vendor source. */
/* Program: nf-log | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010a38 */

void _DT_INIT(void)

{
  FUN_00010e78();
  return;
}



/* FUNCTION abort @ 00010a58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION nl_cli_fatal @ 00010a64 */

void nl_cli_fatal(void)

{
  nl_cli_fatal();
  return;
}



/* FUNCTION __libc_start_main @ 00010a70 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION nfnl_log_set_copy_range @ 00010a88 */

void nfnl_log_set_copy_range(void)

{
  nfnl_log_set_copy_range();
  return;
}



/* FUNCTION strcasecmp @ 00010a94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION nl_cli_alloc_socket @ 00010aa0 */

void nl_cli_alloc_socket(void)

{
  nl_cli_alloc_socket();
  return;
}



/* FUNCTION nfnl_log_set_group @ 00010aac */

void nfnl_log_set_group(void)

{
  nfnl_log_set_group();
  return;
}



/* FUNCTION nfnl_log_str2copy_mode @ 00010ab8 */

void nfnl_log_str2copy_mode(void)

{
  nfnl_log_str2copy_mode();
  return;
}



/* FUNCTION nfnl_log_alloc @ 00010ac4 */

void nfnl_log_alloc(void)

{
  nfnl_log_alloc();
  return;
}



/* FUNCTION nl_socket_get_fd @ 00010ad0 */

void nl_socket_get_fd(void)

{
  nl_socket_get_fd();
  return;
}



/* FUNCTION nl_msg_parse @ 00010adc */

void nl_msg_parse(void)

{
  nl_msg_parse();
  return;
}



/* FUNCTION nfnl_log_create @ 00010ae8 */

void nfnl_log_create(void)

{
  nfnl_log_create();
  return;
}



/* FUNCTION nl_socket_modify_cb @ 00010af4 */

void nl_socket_modify_cb(void)

{
  nl_socket_modify_cb();
  return;
}



/* FUNCTION strtol @ 00010b00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION nfnl_log_pf_unbind @ 00010b0c */

void nfnl_log_pf_unbind(void)

{
  nfnl_log_pf_unbind();
  return;
}



/* FUNCTION printf @ 00010b18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION select @ 00010b24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}



/* FUNCTION nl_cli_link_alloc_cache @ 00010b30 */

void nl_cli_link_alloc_cache(void)

{
  nl_cli_link_alloc_cache();
  return;
}



/* FUNCTION fwrite @ 00010b3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION nl_recvmsgs_default @ 00010b48 */

void nl_recvmsgs_default(void)

{
  nl_recvmsgs_default();
  return;
}



/* FUNCTION nl_str2af @ 00010b54 */

void nl_str2af(void)

{
  nl_str2af();
  return;
}



/* FUNCTION nl_object_dump @ 00010b60 */

void nl_object_dump(void)

{
  nl_object_dump();
  return;
}



/* FUNCTION puts @ 00010b6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION nl_geterror @ 00010b78 */

void nl_geterror(void)

{
  nl_geterror();
  return;
}



/* FUNCTION nl_cli_connect @ 00010b84 */

void nl_cli_connect(void)

{
  nl_cli_connect();
  return;
}



/* FUNCTION nfnl_log_pf_bind @ 00010b90 */

void nfnl_log_pf_bind(void)

{
  nfnl_log_pf_bind();
  return;
}



/* FUNCTION nfnl_log_set_copy_mode @ 00010b9c */

void nfnl_log_set_copy_mode(void)

{
  nfnl_log_set_copy_mode();
  return;
}



/* FUNCTION nl_socket_disable_seq_check @ 00010ba8 */

void nl_socket_disable_seq_check(void)

{
  nl_socket_disable_seq_check();
  return;
}



/* FUNCTION FUN_00010bb4 @ 00010bb4 */

undefined4 FUN_00010bb4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  int unaff_r8;
  uint uVar12;
  char cVar13;
  undefined4 uVar14;
  undefined1 auStack_b4 [4];
  int local_b0;
  undefined4 local_ac;
  fd_set local_a8;
  
  uVar2 = nl_cli_alloc_socket();
  nl_socket_disable_seq_check();
  uVar14 = 0;
  nl_socket_modify_cb(uVar2,0,3,&LAB_00010f48_1);
  if (((param_1 < 2) || (iVar3 = strcasecmp(*(char **)(param_2 + 4),"-h"), iVar3 == 0)) ||
     (param_1 < 3)) {
    puts("Usage: nf-log family group [ copy_mode ] [copy_range] ");
    return 2;
  }
  nl_cli_connect(uVar2,0xc);
  uVar4 = nl_str2af(*(undefined4 *)(param_2 + 4));
  if (uVar4 == 0) {
    iVar3 = *(int *)(param_2 + 4);
    uVar2 = nl_geterror();
    nl_cli_fatal(7,"Unknown family \"%s\": %s",iVar3,uVar2);
LAB_00010dfa:
    uVar2 = nl_geterror();
    nl_cli_fatal(iVar3,"Unable to bind logger: %s",uVar2);
LAB_00010e0e:
    nl_cli_fatal(0xc,"Unable to allocate log object");
  }
  else {
    nfnl_log_pf_unbind(uVar2,uVar4 & 0xff);
    iVar3 = nfnl_log_pf_bind(uVar2,uVar4 & 0xff);
    if (iVar3 < 0) goto LAB_00010dfa;
    iVar3 = nfnl_log_alloc();
    if (iVar3 == 0) goto LAB_00010e0e;
    uVar4 = strtol(*(char **)(param_2 + 8),(char **)0x0,10);
    nfnl_log_set_group(iVar3,uVar4 & 0xffff);
    if (param_1 == 3) {
      nfnl_log_set_copy_mode(iVar3,1);
      lVar8 = 0xffff;
LAB_00010c74:
      nfnl_log_set_copy_range(iVar3,lVar8);
      param_2 = nfnl_log_create(uVar2,iVar3);
      if (-1 < param_2) {
        local_a8.fds_bits[2] = *(__fd_mask *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_a8.fds_bits[4] = *(__fd_mask *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_a8.fds_bits[7] = stdout;
        local_a8.fds_bits[1] = 0;
        local_b0 = 1;
        local_a8.fds_bits[0] = 2;
        local_a8.fds_bits[5] = 0;
        local_a8.fds_bits[3] = 1;
        local_a8.fds_bits[9] = 0;
        local_a8.fds_bits[0xb] = 0;
        local_a8.fds_bits[6] = local_a8.fds_bits[2];
        local_a8.fds_bits[8] = local_a8.fds_bits[2];
        local_a8.fds_bits[10] = local_a8.fds_bits[2];
        local_a8.fds_bits[0xc] = local_a8.fds_bits[2];
        printf("log params: ");
        nl_object_dump(iVar3,&local_a8);
        uVar14 = nl_cli_alloc_socket();
        local_ac = uVar14;
        nl_cli_connect(uVar14,0);
        nl_cli_link_alloc_cache(uVar14);
        do {
          do {
            puVar9 = &local_ac;
            do {
              puVar9 = puVar9 + 1;
              *puVar9 = 0;
              cVar13 = local_a8.fds_bits + 0x1f <= puVar9;
            } while (puVar9 != local_a8.fds_bits + 0x1f);
            uVar5 = nl_socket_get_fd(uVar2);
            uVar4 = uVar5 & 0x1f;
            uVar6 = uVar5 + 0x1f & (int)uVar5 >> 0x20;
            if (cVar13 == '\0') {
              uVar6 = uVar5;
            }
            cVar13 = uVar5 == 0;
            iVar3 = (int)uVar6 >> 5;
            if (-1 < (int)-uVar5) {
              uVar4 = -(-uVar5 & 0x1f);
            }
            uVar12 = local_b0 << (uVar4 & 0xff);
            local_a8.fds_bits[iVar3] = local_a8.fds_bits[iVar3] | uVar12;
            uVar6 = nl_socket_get_fd(local_ac);
            uVar4 = uVar6 & 0x1f;
            uVar11 = uVar6 + 0x1f & (int)uVar6 >> 0x20;
            if (cVar13 == '\0') {
              uVar11 = uVar6;
            }
            iVar1 = (int)uVar11 >> 5;
            if (-1 < (int)-uVar6) {
              uVar4 = -(-uVar6 & 0x1f);
            }
            uVar4 = local_b0 << (uVar4 & 0xff);
            if ((int)uVar6 < (int)uVar5) {
              uVar6 = uVar5;
            }
            local_a8.fds_bits[iVar1] = local_a8.fds_bits[iVar1] | uVar4;
            iVar7 = select(uVar6 + 1,&local_a8,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
          } while (iVar7 == 0);
          if ((uVar12 & local_a8.fds_bits[iVar3]) != 0) {
            nl_recvmsgs_default(uVar2);
          }
          if ((uVar4 & local_a8.fds_bits[iVar1]) != 0) {
            nl_recvmsgs_default(local_ac);
          }
        } while( true );
      }
      goto LAB_00010e34;
    }
    unaff_r8 = nfnl_log_str2copy_mode(*(undefined4 *)(param_2 + 0xc));
    if (-1 < unaff_r8) {
      nfnl_log_set_copy_mode(iVar3,unaff_r8);
      if (param_1 == 4) {
        lVar8 = 0xffff;
      }
      else {
        lVar8 = strtol(*(char **)(param_2 + 0x10),(char **)0x0,10);
      }
      goto LAB_00010c74;
    }
  }
  uVar10 = *(undefined4 *)(param_2 + 0xc);
  uVar2 = nl_geterror();
  nl_cli_fatal(unaff_r8,"Unable to parse copy mode \"%s\": %s",uVar10,uVar2);
LAB_00010e34:
  uVar2 = nl_geterror();
  uVar2 = nl_cli_fatal(param_2,"Unable to bind instance: %s",uVar2);
  __libc_start_main(0x10bb5,uVar14,auStack_b4,0x10f81,&DAT_00010fc1,uVar2,auStack_b4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION entry @ 00010e48 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10bb5,in_stack_00000000,&uStack00000004,0x10f81,&DAT_00010fc1,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010e78 @ 00010e78 */

/* WARNING: Removing unreachable block (ram,0x00010e8c) */

void FUN_00010e78(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010e9c @ 00010e9c */

/* WARNING: Removing unreachable block (ram,0x00010eb0) */
/* WARNING: Removing unreachable block (ram,0x00010eba) */

void FUN_00010e9c(void)

{
  return;
}



/* FUNCTION FUN_00010ec0 @ 00010ec0 */

/* WARNING: Removing unreachable block (ram,0x00010edc) */
/* WARNING: Removing unreachable block (ram,0x00010ee6) */

void FUN_00010ec0(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010eec */

void _FINI_0(void)

{
  if (DAT_0002209c == '\0') {
    FUN_00010e9c();
    DAT_0002209c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010f04 */

/* WARNING: Removing unreachable block (ram,0x00010edc) */
/* WARNING: Removing unreachable block (ram,0x00010ee6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010f80 @ 00010f80 */

void FUN_00010f80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21ebc;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00010fc4 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nfnl_log_set_copy_range @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */

void nfnl_log_set_copy_range(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_geterror @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void nl_geterror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nfnl_log_pf_bind @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void nfnl_log_pf_bind(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_socket_modify_cb @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void nl_socket_modify_cb(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION select @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_recvmsgs_default @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */

void nl_recvmsgs_default(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_socket_disable_seq_check @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void nl_socket_disable_seq_check(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_object_dump @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */

void nl_object_dump(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nfnl_log_set_group @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */

void nfnl_log_set_group(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nfnl_log_alloc @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void nfnl_log_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_socket_get_fd @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void nl_socket_get_fd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nfnl_log_set_copy_mode @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void nfnl_log_set_copy_mode(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_msg_parse @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */

void nl_msg_parse(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_alloc_socket @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_alloc_socket(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_str2af @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */

void nl_str2af(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_link_alloc_cache @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_link_alloc_cache(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_connect @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_connect(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nfnl_log_pf_unbind @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */

void nfnl_log_pf_unbind(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00023064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nfnl_log_create @ 00023068 */

/* WARNING: Control flow encountered bad instruction data */

void nfnl_log_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_fatal @ 0002306c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_fatal(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00023070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nfnl_log_str2copy_mode @ 00023074 */

/* WARNING: Control flow encountered bad instruction data */

void nfnl_log_str2copy_mode(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 00023078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


