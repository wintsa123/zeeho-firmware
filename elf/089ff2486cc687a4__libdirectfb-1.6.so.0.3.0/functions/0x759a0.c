// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、direct_malloc、direct_messages_warn、strchr、strcmp，使用字符串 "parse_args"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000759a0
// 地址：0x759a0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_000759a0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *__s;

  sVar1 = strlen(param_1);
  pcVar2 = (char *)direct_malloc(sVar1 + 1);
  if (pcVar2 == (char *)0x0) {
    direct_messages_warn("parse_args","conf.c",0x113,"out of memory",param_4);
    return 0x192fa3b2;
  }
  (*direct_memcpy)(pcVar2,param_1,sVar1 + 1);
  __s = pcVar2;
  while (*__s != '\0') {
    pcVar3 = strchr(__s,0x2c);
    pcVar6 = pcVar3;
    if (pcVar3 != (char *)0x0) {
      pcVar6 = pcVar3 + 1;
      *pcVar3 = '\0';
    }
    iVar4 = strcmp(__s,"help");
    if (iVar4 == 0) {
      FUN_00072020();
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    iVar4 = strcmp(__s,"memcpy=help");
    if (iVar4 == 0) {
      direct_print_memcpy_routines();
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    pcVar5 = strchr(__s,0x3d);
    pcVar3 = pcVar5;
    if (pcVar5 != (char *)0x0) {
      pcVar3 = pcVar5 + 1;
      *pcVar5 = '\0';
    }
    iVar4 = dfb_config_set(__s,pcVar3);
    if (iVar4 != 0) {
      if (iVar4 != 0x192fa3ad) {
        direct_free(pcVar2);
        return iVar4;
      }
      if (-1 < *direct_config << 0x1c) {
        direct_messages_error("DirectFB/Config: Unknown option \'%s\'!\n",__s);
      }
    }
    if (pcVar6 == (char *)0x0) break;
    __s = pcVar6;
  }
  direct_free(pcVar2);
  return 0;
}
