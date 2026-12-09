/* Ghidra decompilation; not original vendor source. */
/* Program: nf-ct-add | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000109c8 */

void _DT_INIT(void)

{
  FUN_00010e04();
  return;
}



/* FUNCTION abort @ 000109e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION nl_cli_ct_parse_status @ 000109f4 */

void nl_cli_ct_parse_status(void)

{
  nl_cli_ct_parse_status();
  return;
}



/* FUNCTION nl_cli_ct_parse_mark @ 00010a00 */

void nl_cli_ct_parse_mark(void)

{
  nl_cli_ct_parse_mark();
  return;
}



/* FUNCTION nl_cli_fatal @ 00010a0c */

void nl_cli_fatal(void)

{
  nl_cli_fatal();
  return;
}



/* FUNCTION __libc_start_main @ 00010a18 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION nl_cli_ct_alloc @ 00010a24 */

void nl_cli_ct_alloc(void)

{
  nl_cli_ct_alloc();
  return;
}



/* FUNCTION nl_cli_ct_parse_src_port @ 00010a3c */

void nl_cli_ct_parse_src_port(void)

{
  nl_cli_ct_parse_src_port();
  return;
}



/* FUNCTION nl_cli_print_version @ 00010a48 */

void nl_cli_print_version(void)

{
  nl_cli_print_version();
  return;
}



/* FUNCTION nl_cli_alloc_socket @ 00010a54 */

void nl_cli_alloc_socket(void)

{
  nl_cli_alloc_socket();
  return;
}



/* FUNCTION nfnl_ct_set_family @ 00010a60 */

void nfnl_ct_set_family(void)

{
  nfnl_ct_set_family();
  return;
}



/* FUNCTION nfnl_ct_add @ 00010a6c */

void nfnl_ct_add(void)

{
  nfnl_ct_add();
  return;
}



/* FUNCTION nl_cli_ct_parse_timeout @ 00010a78 */

void nl_cli_ct_parse_timeout(void)

{
  nl_cli_ct_parse_timeout();
  return;
}



/* FUNCTION nl_cli_ct_parse_protocol @ 00010a84 */

void nl_cli_ct_parse_protocol(void)

{
  nl_cli_ct_parse_protocol();
  return;
}



/* FUNCTION getopt_long @ 00010a90 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION nl_cli_ct_parse_dst @ 00010a9c */

void nl_cli_ct_parse_dst(void)

{
  nl_cli_ct_parse_dst();
  return;
}



/* FUNCTION nl_cli_ct_parse_zone @ 00010aa8 */

void nl_cli_ct_parse_zone(void)

{
  nl_cli_ct_parse_zone();
  return;
}



/* FUNCTION nl_cli_ct_parse_family @ 00010ab4 */

void nl_cli_ct_parse_family(void)

{
  nl_cli_ct_parse_family();
  return;
}



/* FUNCTION printf @ 00010ac0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION nl_object_dump @ 00010acc */

void nl_object_dump(void)

{
  nl_object_dump();
  return;
}



/* FUNCTION puts @ 00010ad8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION nl_geterror @ 00010ae4 */

void nl_geterror(void)

{
  nl_geterror();
  return;
}



/* FUNCTION nl_cli_ct_parse_src @ 00010af0 */

void nl_cli_ct_parse_src(void)

{
  nl_cli_ct_parse_src();
  return;
}



/* FUNCTION nl_cli_ct_parse_dst_port @ 00010afc */

void nl_cli_ct_parse_dst_port(void)

{
  nl_cli_ct_parse_dst_port();
  return;
}



/* FUNCTION nl_cli_connect @ 00010b08 */

void nl_cli_connect(void)

{
  nl_cli_connect();
  return;
}



/* FUNCTION exit @ 00010b14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION entry @ 00010dd4 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&LAB_00010b20_1,in_stack_00000000,&uStack00000004,0x10e95,&DAT_00010ed5,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010e04 @ 00010e04 */

/* WARNING: Removing unreachable block (ram,0x00010e18) */

void FUN_00010e04(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010e28 @ 00010e28 */

/* WARNING: Removing unreachable block (ram,0x00010e3c) */
/* WARNING: Removing unreachable block (ram,0x00010e46) */

void FUN_00010e28(void)

{
  return;
}



/* FUNCTION FUN_00010e4c @ 00010e4c */

/* WARNING: Removing unreachable block (ram,0x00010e68) */
/* WARNING: Removing unreachable block (ram,0x00010e72) */

void FUN_00010e4c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010e78 */

void _FINI_0(void)

{
  if (DAT_000221a8 == '\0') {
    FUN_00010e28();
    DAT_000221a8 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010e90 */

/* WARNING: Removing unreachable block (ram,0x00010e68) */
/* WARNING: Removing unreachable block (ram,0x00010e72) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010e94 @ 00010e94 */

void FUN_00010e94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



/* FUNCTION _DT_FINI @ 00010ed8 */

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



/* FUNCTION nl_cli_ct_parse_family @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_ct_parse_family(void)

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



/* FUNCTION nl_object_dump @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void nl_object_dump(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_alloc_socket @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_alloc_socket(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_ct_parse_protocol @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_ct_parse_protocol(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_connect @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_connect(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nfnl_ct_add @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void nfnl_ct_add(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_ct_parse_dst_port @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_ct_parse_dst_port(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nfnl_ct_set_family @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void nfnl_ct_set_family(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_ct_parse_zone @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_ct_parse_zone(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_ct_parse_mark @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_ct_parse_mark(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_print_version @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_print_version(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_ct_parse_src @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_ct_parse_src(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_ct_alloc @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_ct_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_ct_parse_dst @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_ct_parse_dst(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_ct_parse_status @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_ct_parse_status(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_ct_parse_timeout @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_ct_parse_timeout(void)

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



/* FUNCTION nl_cli_ct_parse_src_port @ 00023068 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_ct_parse_src_port(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 0002306c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


