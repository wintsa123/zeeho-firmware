// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __lxstat、__asan_backtrace_alloc、readlink、__asan_backtrace_free、strrchr，使用字符串 ".debug/"，并访问全局量 LAB_000fc3f4，根据条件分支处理。
// 名称：FUN_000fc378
// 地址：0xfc378
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_000fc378(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  char *__buf;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  stat sStack_80;

  pcVar8 = (char *)0x0;
  pcVar9 = (char *)0x0;
  while ((iVar1 = __lxstat(3,param_2,&sStack_80), -1 < iVar1 &&
         ((sStack_80.st_mode & 0xf000) == 0xa000))) {
    pcVar3 = (char *)0x80;
    while( true ) {
      __buf = (char *)__asan_backtrace_alloc(param_1,pcVar3,param_4,param_5);
      if (__buf == (char *)0x0) goto LAB_000fc3f4;
      pcVar2 = (char *)readlink(param_2,__buf,(size_t)pcVar3);
      if ((int)pcVar2 < 0) {
        __asan_backtrace_free(param_1,__buf,pcVar3,param_4,param_5);
        goto LAB_000fc3f4;
      }
      if (pcVar2 < pcVar3 + -1) break;
      __asan_backtrace_free(param_1,__buf,pcVar3,param_4,param_5);
      pcVar3 = (char *)((int)pcVar3 << 1);
    }
    __buf[(int)pcVar2] = '\0';
    pcVar2 = __buf;
    pcVar7 = pcVar3;
    if ((*__buf != '/') && (pcVar5 = strrchr(param_2,0x2f), pcVar5 != (char *)0x0)) {
      pcVar5 = pcVar5 + (1 - (int)param_2);
      iVar1 = __asan_internal_strlen(__buf);
      pcVar7 = pcVar5 + iVar1 + 1;
      pcVar2 = (char *)__asan_backtrace_alloc(param_1,pcVar7,param_4,param_5);
      if (pcVar2 == (char *)0x0) {
        uVar4 = 0xffffffff;
        goto LAB_000fc428;
      }
      __asan_internal_memcpy(pcVar2,param_2,pcVar5);
      uVar6 = __asan_internal_strlen(__buf);
      __asan_internal_memcpy(pcVar2 + (int)pcVar5,__buf,uVar6);
      iVar1 = __asan_internal_strlen(__buf);
      (pcVar2 + (int)pcVar5)[iVar1] = '\0';
      __asan_backtrace_free(param_1,__buf,pcVar3,param_4,param_5);
    }
    if (pcVar8 != (char *)0x0) {
      __asan_backtrace_free(param_1,pcVar8,pcVar9,param_4,param_5);
    }
    param_2 = pcVar2;
    pcVar8 = pcVar2;
    pcVar9 = pcVar7;
  }
LAB_000fc3f4:
  pcVar3 = strrchr(param_2,0x2f);
  if (pcVar3 == (char *)0x0) {
    param_2 = "";
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = pcVar3 + (1 - (int)param_2);
  }
  uVar4 = FUN_000fc2f0(param_1,param_2,pcVar3,&DAT_00115a58,0,param_3,param_4,param_5);
  if ((int)uVar4 < 0) {
    uVar6 = __asan_internal_strlen(".debug/");
    uVar4 = FUN_000fc2f0(param_1,param_2,pcVar3,".debug/",uVar6,param_3,param_4,param_5);
    if ((int)uVar4 < 0) {
      uVar6 = __asan_internal_strlen("/usr/lib/debug/");
      uVar4 = FUN_000fc2f0(param_1,"/usr/lib/debug/",uVar6,param_2,pcVar3,param_3,param_4,param_5);
      uVar4 = uVar4 | (int)uVar4 >> 0x1f;
      if (pcVar8 == (char *)0x0 || pcVar9 == (char *)0x0) {
        return uVar4;
      }
      goto LAB_000fc53a;
    }
  }
LAB_000fc428:
  if (pcVar8 == (char *)0x0 || pcVar9 == (char *)0x0) {
    return uVar4;
  }
LAB_000fc53a:
  __asan_backtrace_free(param_1,pcVar8,pcVar9,param_4,param_5);
  return uVar4;
}
