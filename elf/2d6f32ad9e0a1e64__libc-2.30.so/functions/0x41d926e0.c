// 功能：内部函数：中止执行流程或报告断言失败；调用 asprintf、write、FUN_41db7a70、fflush、mmap，使用字符串 "Unexpected error. "，并访问全局量 DAT_41e6467c，根据条件分支处理。
// 名称：FUN_41d926e0
// 地址：0x41d926e0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d926e0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  bool bVar1;
  uint *__addr;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  undefined1 *puVar5;
  size_t __len;
  undefined1 *puVar6;
  char *local_10;
  uint local_c;

  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e64638 ^ __pointer_chk_guard))(1,0);
  }
  if (*program_invocation_short_name == '\0') {
    puVar6 = &DAT_41e45c00;
  }
  else {
    puVar6 = &DAT_41e476f8;
  }
  if (param_5 == (undefined1 *)0x0) {
    param_5 = &DAT_41e45c00;
    puVar5 = &DAT_41e45c00;
  }
  else {
    puVar5 = &DAT_41e476f8;
  }
  iVar3 = asprintf(&local_10,param_1,program_invocation_short_name,puVar6,param_3,param_4,param_5,
                   puVar5,param_2,&local_c);
  if (iVar3 < 0) {
    write(2,"Unexpected error.\n",0x12);
  }
  else {
    FUN_41db7a70(0,"%s",local_10);
    fflush(stderr);
    local_c = local_c + _dl_starting_up & -_dl_starting_up;
    puVar4 = mmap((void *)0x0,local_c,3,0x22,-1,0);
    puVar2 = __abort_msg;
    if (puVar4 != (uint *)0xffffffff) {
      *puVar4 = local_c;
      strcpy((char *)(puVar4 + 1),local_10);
      __addr = __abort_msg;
      do {
        ExclusiveAccess(0x41e62520);
        bVar1 = (bool)hasExclusiveAccess(0x41e62520);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      puVar2 = puVar4;
      if (__abort_msg != (uint *)0x0) {
        __len = *__abort_msg;
        __abort_msg = puVar4;
        munmap(__addr,__len);
        puVar2 = __abort_msg;
      }
    }
    __abort_msg = puVar2;
    free(local_10);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
