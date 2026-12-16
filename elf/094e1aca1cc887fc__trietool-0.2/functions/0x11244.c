// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fwrite、FUN_000111f4、trie_retrieve、fprintf、printf，使用字符串 "query: No key specified. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011244
// 地址：0x11244
// 组件：trietool-0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00011244(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 local_414;
  undefined1 auStack_410 [1024];

  if (param_1 == 0) {
    fwrite("query: No key specified.\n",1,0x19,stderr);
    return 0;
  }
  FUN_000111f4(*(undefined4 *)(param_3 + 8),*param_2,auStack_410);
  iVar1 = trie_retrieve(*(undefined4 *)(param_3 + 0x10),auStack_410,&local_414);
  if (iVar1 == 0) {
    fprintf(stderr,"query: Key \'%s\' not found.\n",(char *)*param_2);
    return 1;
  }
  printf("%d\n",local_414);
  return 1;
}
