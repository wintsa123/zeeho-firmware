// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fopen、coprocessor_movefromRt、fgets_unlocked、fclose、__uflow，使用字符串 "/etc/publickey"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000150a8
// 地址：0x150a8
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000150a8(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  FILE *__stream;
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *pcStack_1ac;
  char acStack_1a8 [382];
  char local_2a;
  char local_29;

  __stream = fopen("/etc/publickey","rce");
  if (__stream == (FILE *)0x0) {
    piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*piVar6 == 0xb) {
      uVar4 = 0xfffffffe;
    }
    else {
      uVar4 = 0xffffffff;
    }
    return uVar4;
  }
  do {
    while( true ) {
      local_29 = -1;
      pcVar1 = fgets_unlocked(acStack_1a8,0x180,__stream);
      if (pcVar1 == (char *)0x0) {
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *param_3 = *puVar5;
        fclose(__stream);
        return 0;
      }
      if (local_29 == -1) break;
      if (local_2a != '\0') {
        do {
          pbVar7 = (byte *)__stream->_IO_read_ptr;
          if (pbVar7 < __stream->_IO_read_end) {
            __stream->_IO_read_ptr = (char *)(pbVar7 + 1);
            uVar2 = (uint)*pbVar7;
          }
          else {
            uVar2 = __uflow(__stream);
          }
        } while (uVar2 != 10);
      }
    }
    pcVar1 = __strtok_r(acStack_1a8,"# \t:\n",&pcStack_1ac);
  } while ((((pcVar1 == (char *)0x0) || (iVar3 = strcmp(pcVar1,param_1), iVar3 != 0)) ||
           (pcVar1 = __strtok_r((char *)0x0,":\n",&pcStack_1ac), pcVar1 == (char *)0x0)) ||
          ((param_4 != 0 &&
           (pcVar1 = __strtok_r((char *)0x0,":\n",&pcStack_1ac), pcVar1 == (char *)0x0))));
  fclose(__stream);
  strcpy(param_2,pcVar1);
  return 1;
}
