// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、sprintf、stpcpy、malloc、memcpy，使用字符串 "%02x"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e91c
// 地址：0x1e91c
// 组件：unzip
// 反编译器：Ghidra 12.2

void * FUN_0001e91c(uint param_1)

{
  size_t sVar1;
  char *pcVar2;
  void *__dest;
  int iVar3;
  uint *puVar4;
  bool bVar5;
  char acStack_2c [4];
  uint local_28;
  undefined3 local_24 [3];

  local_28 = 0;
  if (((param_1 == 0) || (local_28 = param_1 & 0xff, param_1 >> 8 == 0)) ||
     (local_28 = param_1 & 0xffff, param_1 >> 0x10 == 0)) {
    local_24[0] = CONCAT12(local_24[0]._2_1_,0x23);
    iVar3 = 1;
    sVar1 = strlen((char *)local_24);
    pcVar2 = (char *)((int)local_24 + sVar1);
    pcVar2[0] = 'U';
    pcVar2[1] = '\0';
  }
  else {
    local_28 = param_1 & 0xffffff;
    if (param_1 >> 0x18 == 0) {
      iVar3 = 2;
    }
    else {
      iVar3 = 3;
      local_28 = param_1;
    }
    local_24[0] = 0x4c23;
  }
  puVar4 = (uint *)((int)&local_28 + iVar3);
  do {
    sprintf(acStack_2c,"%02x",(uint)(byte)*puVar4);
    sVar1 = strlen((char *)local_24);
    pcVar2 = stpcpy((char *)((int)local_24 + sVar1),acStack_2c);
    bVar5 = puVar4 != &local_28;
    puVar4 = (uint *)((int)puVar4 + -1);
  } while (bVar5);
  __dest = malloc((size_t)(pcVar2 + (1 - (int)local_24)));
  if (__dest != (void *)0x0) {
    memcpy(__dest,local_24,(size_t)(pcVar2 + (1 - (int)local_24)));
  }
  return __dest;
}
