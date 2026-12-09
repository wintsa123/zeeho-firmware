/* Ghidra decompilation; not original vendor source. */
/* Program: nf-exp-delete | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000109dc */

void _DT_INIT(void)

{
  FUN_00010e5c();
  return;
}



/* FUNCTION nl_cli_exp_parse_id @ 000109fc */

void nl_cli_exp_parse_id(void)

{
  nl_cli_exp_parse_id();
  return;
}



/* FUNCTION abort @ 00010a08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION nl_cli_fatal @ 00010a14 */

void nl_cli_fatal(void)

{
  nl_cli_fatal();
  return;
}



/* FUNCTION __libc_start_main @ 00010a20 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION nl_cli_exp_parse_family @ 00010a38 */

void nl_cli_exp_parse_family(void)

{
  nl_cli_exp_parse_family();
  return;
}



/* FUNCTION nl_cli_exp_parse_helper_name @ 00010a44 */

void nl_cli_exp_parse_helper_name(void)

{
  nl_cli_exp_parse_helper_name();
  return;
}



/* FUNCTION nl_cli_print_version @ 00010a50 */

void nl_cli_print_version(void)

{
  nl_cli_print_version();
  return;
}



/* FUNCTION nl_cli_alloc_socket @ 00010a5c */

void nl_cli_alloc_socket(void)

{
  nl_cli_alloc_socket();
  return;
}



/* FUNCTION nl_cli_exp_parse_l4protonum @ 00010a68 */

void nl_cli_exp_parse_l4protonum(void)

{
  nl_cli_exp_parse_l4protonum();
  return;
}



/* FUNCTION nfnl_exp_set_family @ 00010a74 */

void nfnl_exp_set_family(void)

{
  nfnl_exp_set_family();
  return;
}



/* FUNCTION nl_cli_exp_alloc @ 00010a80 */

void nl_cli_exp_alloc(void)

{
  nl_cli_exp_alloc();
  return;
}



/* FUNCTION nfnl_exp_del @ 00010a8c */

void nfnl_exp_del(void)

{
  nfnl_exp_del();
  return;
}



/* FUNCTION nl_cli_exp_parse_src @ 00010a98 */

void nl_cli_exp_parse_src(void)

{
  nl_cli_exp_parse_src();
  return;
}



/* FUNCTION getopt_long @ 00010aa4 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION nl_cli_exp_parse_timeout @ 00010ab0 */

void nl_cli_exp_parse_timeout(void)

{
  nl_cli_exp_parse_timeout();
  return;
}



/* FUNCTION nl_cli_exp_parse_src_port @ 00010abc */

void nl_cli_exp_parse_src_port(void)

{
  nl_cli_exp_parse_src_port();
  return;
}



/* FUNCTION printf @ 00010ac8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION nl_cli_exp_parse_dst_port @ 00010ad4 */

void nl_cli_exp_parse_dst_port(void)

{
  nl_cli_exp_parse_dst_port();
  return;
}



/* FUNCTION nl_cli_exp_parse_dst @ 00010ae0 */

void nl_cli_exp_parse_dst(void)

{
  nl_cli_exp_parse_dst();
  return;
}



/* FUNCTION nl_cli_exp_parse_flags @ 00010aec */

void nl_cli_exp_parse_flags(void)

{
  nl_cli_exp_parse_flags();
  return;
}



/* FUNCTION nl_object_dump @ 00010af8 */

void nl_object_dump(void)

{
  nl_object_dump();
  return;
}



/* FUNCTION puts @ 00010b04 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION nl_geterror @ 00010b10 */

void nl_geterror(void)

{
  nl_geterror();
  return;
}



/* FUNCTION nl_cli_connect @ 00010b1c */

void nl_cli_connect(void)

{
  nl_cli_connect();
  return;
}



/* FUNCTION exit @ 00010b28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION entry @ 00010e2c */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&LAB_00010b34_1,in_stack_00000000,&uStack00000004,0x10eed,&DAT_00010f2d,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010e5c @ 00010e5c */

/* WARNING: Removing unreachable block (ram,0x00010e70) */

void FUN_00010e5c(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010e80 @ 00010e80 */

/* WARNING: Removing unreachable block (ram,0x00010e94) */
/* WARNING: Removing unreachable block (ram,0x00010e9e) */

void FUN_00010e80(void)

{
  return;
}



/* FUNCTION FUN_00010ea4 @ 00010ea4 */

/* WARNING: Removing unreachable block (ram,0x00010ec0) */
/* WARNING: Removing unreachable block (ram,0x00010eca) */

void FUN_00010ea4(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010ed0 */

void _FINI_0(void)

{
  if (DAT_00022208 == '\0') {
    FUN_00010e80();
    DAT_00022208 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010ee8 */

/* WARNING: Removing unreachable block (ram,0x00010ec0) */
/* WARNING: Removing unreachable block (ram,0x00010eca) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010eec @ 00010eec */

void FUN_00010eec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



/* FUNCTION _DT_FINI @ 00010f30 */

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



/* FUNCTION nfnl_exp_set_family @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */

void nfnl_exp_set_family(void)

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



/* FUNCTION nl_cli_exp_parse_id @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_id(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_timeout @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_timeout(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_dst_port @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_dst_port(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_helper_name @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_helper_name(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_object_dump @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void nl_object_dump(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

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



/* FUNCTION nl_cli_alloc_socket @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_alloc_socket(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_src_port @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_src_port(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_connect @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_connect(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_alloc @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nfnl_exp_del @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */

void nfnl_exp_del(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_print_version @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_print_version(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_l4protonum @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_l4protonum(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_family @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_family(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_src @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_src(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_dst @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_dst(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_fatal @ 00023064 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_fatal(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00023068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_flags @ 0002306c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_flags(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


