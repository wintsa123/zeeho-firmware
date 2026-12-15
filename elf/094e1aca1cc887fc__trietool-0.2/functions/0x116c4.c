// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strtol、FUN_000111f4、trie_store、fprintf，使用字符串 "Failed to add entry \'%s\' with data %d "，并访问全局量 LAB_00011704，根据条件分支处理。
// 名称：FUN_000116c4
// 地址：0x116c4
// 组件：trietool-0.2
// 反编译器：Ghidra 12.2

int FUN_000116c4(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *param2;
  long param3;
  int iVar2;
  undefined1 auStack_428 [1028];

  if (param_1 < 1) {
    return 0;
  }
  iVar1 = 0;
  do {
    param2 = *(char **)(param_2 + iVar1 * 4);
    iVar2 = iVar1 + 1;
    param3 = -1;
    if (iVar2 < param_1) {
      iVar2 = iVar1 + 2;
      param3 = strtol(*(char **)(iVar1 * 4 + param_2 + 4),(char **)0x0,10);
      FUN_000111f4(*(undefined4 *)(param_3 + 8),param2,auStack_428);
      iVar1 = trie_store(*(undefined4 *)(param_3 + 0x10),auStack_428,param3);
      if (iVar1 == 0) goto LAB_00011704;
    }
    else {
      FUN_000111f4(*(undefined4 *)(param_3 + 8),param2,auStack_428);
      iVar1 = trie_store(*(undefined4 *)(param_3 + 0x10),auStack_428,0xffffffff);
      if (iVar1 != 0) {
        return iVar2;
      }
LAB_00011704:
      fprintf(stderr,"Failed to add entry \'%s\' with data %d\n",param2,param3);
    }
    iVar1 = iVar2;
    if (param_1 <= iVar2) {
      return iVar2;
    }
  } while( true );
}
